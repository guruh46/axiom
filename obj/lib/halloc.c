
/* memory allocation used by HyperDoc and addfile */

#include <stdlib.h>
#include <stdio.h>

/* from bookvol8 chunk include/halloc.h1 */
extern char * halloc(int bytes , char * msg);


/* allocate memory and bomb if none left (hyperTeX alloc) */
char *
halloc(int bytes,char * msg)
{
    static char buf[200];
    char *result;

    result = (char *) malloc(bytes);
    if (result == NULL) {
        sprintf(buf, "Ran out of memory allocating %s.\b", msg);
        exit(-1);
    }
    return result;
}
