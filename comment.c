#include <stdio.h>
 #include <string.h>
 
 void remove_comments()
 {
       FILE *in, *out;
       char line[200];
       int comment = 0;
   
      in = fopen("input.c", "r");
      out = fopen("temp1.c", "w");
  
     while (fgets(line, 200, in))
      {
          if (comment == 1)
          {
              if (strstr(line, "*/"))
                  comment = 0;
  
              continue;
          }
          if (strstr(line, "/*"))
          {
              comment = 1;
              *strstr(line, "/*") = '\0';
          }
 
          if (strstr(line, "//"))
             *strstr(line, "//") = '\0';
  
          fputs(line, out);
      }
  
      fclose(in);
      fclose(out);
  } 
