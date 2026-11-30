#include <stdio.h>
#include <string.h>

void replace(char line[], char old[], char new[])
{
    char temp[200];
    char *p;

    p = strstr(line, old);

    if (p != NULL)
    {
        strcpy(temp, p + strlen(old));

        strcpy(p, new);

        strcat(p, temp);
    }
}

void macro_substitution()
{
    FILE *in, *out;
    char line[200];

    in = fopen("temp2.c", "r");
    out = fopen("output.i", "w");

    while (fgets(line, 200, in))
    {
        if (strstr(line, "#define"))
            continue;

        replace(line, "abc", "3456");

        replace(line, "coding", "65");

        replace(line, "pf", "printf");

        fputs(line, out);
    }

    fclose(in);
    fclose(out);
}
