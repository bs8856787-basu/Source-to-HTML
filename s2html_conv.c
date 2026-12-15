#include <stdio.h>
#include <ctype.h>
#include <string.h>

#include "s2html_conv.h"
#include "s2html_event.h"

void convert_to_html(FILE *src, FILE *dest)
{
    char word[100];
    int i = 0;
    char ch;

    while((ch = fgetc(src)) != EOF)
    {
        if(isalpha(ch) || ch == '_')
        {
            i = 0;
            word[i++] = ch;

            while((ch = fgetc(src)) != EOF &&
                    (isalnum(ch) || ch == '_'))
            {
                word[i++] = ch;
            }

            word[i] = '\0';

            if(is_keyword(word))
            {
                fprintf(dest,
                        "<span class=\"reserved_key1\">%s</span>",
                        word);
            }
            else
            {
                fprintf(dest,"%s",word);
            }

            if(ch != EOF)
                fputc(ch,dest);
        }
        else
        {
            fputc(ch,dest);
        }
    }
}