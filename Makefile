# Derleyici ve seçenekler
CC = gcc
CFLAGS = -Wall -Wextra -Werror

# Programın ismi
NAME = libft.a

# Kaynak dosyalar (tüm .c dosyaları)
SRCS = $(wildcard *.c)

# Obje dosyaları
OBJS = $(SRCS:.c=.o)

# Varsayılan hedef
all: $(NAME)

# Programı derle
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

# Statik kütüphane oluştur
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# .o dosyalarını derle
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

# Sadece obje dosyalarını sil
clean:
	rm -f $(OBJS)

# Obje dosyaları ve programı sil
fclean: clean
	rm -f $(NAME)

# Temizleyip yeniden derle
re: fclean all