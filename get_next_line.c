
#include "get_next_line.h"

char *get_next_line(int fd)
{
    char *buf;
    char *line;
    int bytes_read;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    buf = malloc(BUFFER_SIZE + 1);
    if (!buf)
        return (NULL);
    line = ft_strdup("");
    bytes_read = 1;
    while( bytes_read > 0)
    {
        bytes_read = read(fd, buf, BUFFER_SIZE);
        if (bytes_read <= 0)
            {
                free(buf);
                free(line);
                return (NULL);
            }
        buf[bytes_read] = '\0';
        line = ft_strjoin_free(line,buf);
        if (ft_strchr(buf, '\n'))
        break;
    }
    free(buf);
    return (line);
}

