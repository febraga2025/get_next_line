#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>  // para open
#include <stdlib.h> // para free

int main(void)
{
    int fd;
    char *line;

    // Abrindo arquivo de teste
    fd = open("teste.txt", O_RDONLY);
    if (fd < 0)
    {
        perror("Erro ao abrir arquivo");
        return 1;
    }

    // Ler até o final do arquivo
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line); // já inclui '\n' se houver no arquivo
        free(line);
    }

    close(fd);
    return 0;
}