#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>   // NULL
# include <fcntl.h>    // open, O_RDONLY

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char *get_next_line(int fd);

// Protótipos das funções auxiliares
char    *get_next_line(int fd);
size_t  ft_strlen(const char *s);
char    *ft_strdup(const char *s);
char    *ft_strchr(const char *s, int c);
char    *ft_strjoin_free(char *s1, char *s2);

#endif
