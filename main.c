 #include <stdio.h>
   
   void remove_comments();
   void include_header();
   void macro_substitution();
 
   int main()
   {
       remove_comments();
  
      include_header();
  
      macro_substitution();
  
      printf("Preprocessing completed.\n");
      printf("Output file: output.i\n");
  
      return 0;
  }
