#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void usage()
{
    printf("Usage: fixname FILE\n");
    exit(0);
}

int main(int argc, char** argv)
{
    if (argc != 2) usage();

    if (argv == NULL || argv[1] == NULL) exit(1);

    char* filename = strdup(argv[1]);
    if (filename == NULL)
    {
        fprintf(stderr, "Failed to strdup(argv[1])\n");
        exit(1);
    }

    char* ptr = strchr(filename, '?');
    if (ptr == NULL)
    {
        fprintf(stderr, "File does not contain '?'\n");
        free(filename);
        exit(1);
    }

    *ptr = '\0';
    
    if (rename(argv[1], filename) == -1)
    {
        fprintf(stderr, "Failed to rename file\n");
        free(filename);
        exit(1);
    }

    free(filename);
    return 0;
}
