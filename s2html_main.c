#include <stdio.h>
#include <stdlib.h>

#include "s2html_conv.h"
#include "s2html_event.h"

int main(int argc, char *argv[])
{
    FILE *src;
    FILE *dest;

    if(argc != 2)
    {
        printf("Usage: %s <source.c>\n", argv[0]);
        return 1;
    }

    src = fopen(argv[1], "r");

    if(src == NULL)
    {
        printf("Unable to open source file\n");
        return 1;
    }

    char out_file[100];
    sprintf(out_file,"%s.html",argv[1]);

    dest = fopen(out_file,"w");

    if(dest == NULL)
    {
        printf("Unable to create html file\n");
        fclose(src);
        return 1;
    }

    print_html_header(dest);

    convert_to_html(src,dest);

    print_html_footer(dest);

    fclose(src);
    fclose(dest);

    printf("HTML Generated : %s\n", out_file);

    return 0;
}