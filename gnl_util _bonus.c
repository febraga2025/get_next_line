#include "get_next_line.h"


#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

size_t ft_strlen(const  char *s)
{
    size_t  i;
    
    i = 0;
    while(s[i])
        i++;
    return(i);
}

char *ft_strdup(const char *s)
{
    size_t  len;
    size_t  i;
    char    *dup;

    if (!s)
        return (NULL);
    len = 0;
    while (s[len])
        len++;
    dup = malloc(len +1);
    if (!dup)
        return(NULL);
    i = 0;
    while (i < len)
    {
        dup[i]= s[i];
        i++;
    }
    dup[i]= '\0';
    return (dup);
    
}

char *ft_strchr(const char *s, int c)
{
    int i;

    if (!s)
        return(NULL);
    i = 0;
    while (s[i])
    {
        if (s[i] == (char)c)
        return ((char *)&s[i]);
        i++;
    }
    if (s[i] == (char)c)
        return((char *)&s[i]);
    return (NULL);
}

char *ft_strjoin_free(char *s1, char *s2)
{
    char *new_str;
    size_t  i;
    size_t  j;

    if (!s1 && !s2)
        return(NULL);
    if (!s1)
    {
        s1 = malloc(1);
        if (!s1)
            return (NULL);
        s1[0] = '\0';
    }
    new_str = malloc(ft_strlen(s1)+ ft_strlen(s2) +1);
    if (!new_str)
        return (NULL);
    i = 0;
    while (s1[i])
    {
        new_str[i] =s1[i];
        i++;
    }
    j = 0;
    while(s2[j])
        new_str[i++] = s2[j++];
    new_str[i] = '\0';
    free(s1);
    return (new_str);
}

char *extract_line(char *rest)
{
    size_t i;
    size_t j;
    
    i = 0; 
    char *line;
    
    if (!rest || !rest[0])
        return(ft_strdup(""));
    while (rest[i] && rest[i] != '\n')
        i++;
    line = malloc (i + 1);
    if (!line)
    return (NULL);
    j = 0;
    while (j < i)
    {
        line[j] = rest[j];
        j++;
    }
    line[i] = '\0';
    return (line);
}

char *update_rest(char *rest)
{
    size_t  i;
    size_t len;
    size_t  j;
    char *new_rest;
    
    i = 0;
    j = 0;
    if (!rest)
        return (NULL); 
    while (rest[i] && rest[i] != '\n')
        i++;
    if (!rest[i] || rest[i + 1])
    {
        free (rest);
        return (NULL);
    }
    len = 0;
    while (rest[i + 1 + len])
        len++;
    new_rest = malloc(len + 1);
    if (!new_rest)
        return (NULL);
    while (j < len)
    { 
        new_rest[j] = rest[i + 1 + j];
        j++;
    }    
    new_rest[len] = '\0';
    free(rest);
    return (new_rest);
}

/* int main(void)
{
    char *rest = ft_strdup("linha1\nlinha2\nlinha3");
    char *line;

    line = extract_line(rest);
    printf("Linha extraída: %s\n", line);
    free(line);

    rest = update_rest(rest);
    printf("Resto atualizado: %s\n", rest);
    free(rest);

    return 0;
}
 */