 #include <stdio.h>
   #include <string.h>
   
 void include_header()
   {
       FILE *in, *out, *head;
       char line[200];
       char file[50];
       char ch;
  
      in = fopen("temp1.c", "r");
     out = fopen("temp2.c", "w");
 
     while (fgets(line, 200, in))
      {
          if (sscanf(line, "#include \"%[^\"]\"", file) == 1)
          {
              head = fopen(file, "r");
  
              if (head != NULL)
              {
                  while ((ch = fgetc(head)) != EOF)
                      fputc(ch, out);
  
                  fclose(head);
              }
         }
          else
          {
              fputs(line, out);
          }
      }
  
     fclose(in);
     fclose(out);
  }
