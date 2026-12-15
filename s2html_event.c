#include <stdio.h>
#include <string.h>
#include "s2html_event.h"

char *keywords[] =
{
    "int","char","float","double","void",
    "if","else","for","while","do",
    "switch","case","break","continue",
    "return","struct","typedef","enum",
    "const","static",NULL
};

int is_keyword(char *word)
{
    int i = 0;

    while(keywords[i] != NULL)
    {
        if(strcmp(word, keywords[i]) == 0)
            return 1;

        i++;
    }
    return 0;
}

void print_html_header(FILE *fp)
{
    fprintf(fp,
        "<html>\n"
        "<head>\n"
        "<link rel=\"stylesheet\" href=\"styles.css\">\n"
        "</head>\n"
        "<body>\n"
        "<pre>\n");
}

void print_html_footer(FILE *fp)
{
    fprintf(fp,
        "</pre>\n"
        "</body>\n"
        "</html>\n");
}