<<<<<<< HEAD
#include "library.h"

size_t ftstrlcpy(char *dst, const char *src, size_t size)
{
    size_t a;
    a = 0;
    if (size == 0)
        return (ftstrlen(src));
    while ((a < size - 1) && src[a])
    {
        dst[a] = src[a];
        a++;
    }
    dst[a] = '\0';
    return (ftstrlen(src));
=======
#include "library.h"

size_t ftstrlcpy (char *dest, const char *src, size_t size)
{
    size_t a;
    a = 0;
    if (size == 0)
    return(ftstrlen(src));
    while(src[a] && (a < size - 1))
    {
        dest[a] = src[a];
        a++;
    }
    dest[a] = '\0';
    return(ftstrlen(src));
>>>>>>> refs/remotes/origin/main
}