#include "library.h"

static int hexadigitscounter(int a)
{
    size_t i;
    i = 1;
    size_t b;
    b = a;
    while (b > 16)
    {
        b / 16;
        i++;
    }
    return (i);
}

char *ftputhxd(int a)
{
    char values[16] = "0123456789abcdef";
    char *result;
    size_t i;
    int b;
    b = a;
    i = 0;
    int digitcounter;
    digitcounter = hexadigitscounter(a);
    result = malloc(sizeof(char) * digitcounter + 1);
    if (malloc == NULL)
        return (NULL);
    result[digitcounter] = '\0';
    result[digitcounter - 1] = values[b % 16];
    while (i < digitcounter - 1)
    {
        result[i] = values[b / 16];
        b = b / 16;
        i++;
    }
    return (result);
}

int main(int argc, int **argv)
{
    if (argc < 3)
    {
        printf("texto %s", ftputhxd((*argv[2])));
    }
    else
    {
        printf("doesnt work");
    }
    return (0);
}