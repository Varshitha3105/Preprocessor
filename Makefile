all:
      gcc main.c comment.c header.c macro.c -o my_Preprocessornew
clean:
      rm -f my_Preprocessornew temp1.c temp2.c output.i
