#include "get_next_line.h"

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
