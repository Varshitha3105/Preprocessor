Project Overview
The Mini C Preprocessor is a C-based project that demonstrates the basic working of a C preprocessor. It processes a C source file and generates a preprocessed output by performing operations such as comment removal, header file inclusion, and macro substitution.

Features

* Comment Removal: Removes single-line and multi-line comments from the source code.
* Header File Inclusion: Reads and includes the contents of header files.
* Macro Substitution: Replaces macro names with their corresponding values or definitions.
* Modular Programming: Uses separate C files for different preprocessing operations.

Project Structure

Mini-C-Preprocessor/
│
├── main.c
├── comment.c
├── header.c
├── macro.c
├── myheader.h
├── input.c
├── Makefile

Working Principle

1. The program accepts a C source file as input.
2. The comment removal module removes unnecessary comments.
3. The header inclusion module processes header file directives and includes their contents.
4. The macro substitution module replaces defined macro names with their corresponding values.
5. The final preprocessed code is generated in output.i.

Compilation and Execution

Compile the project using:

make

Run the executable:
./my_Preprocessornew

The program processes the input file and generates the preprocessed output.

For output of the input file:
gcc -x c output.i -o final
./final

Learning Outcomes

* Understanding the working principle of a C preprocessor.
* Practical knowledge of file handling in C.
* Working with string manipulation functions.
* Understanding macros and header file inclusion.
* Learning modular programming and Makefile-based compilation.
* Improving debugging and problem-solving skills.

Future Enhancements

* Support for function-like macros.
* Improved handling of nested header files.
* Better error handling for invalid preprocessor directives.
* Support for additional preprocessing directives.

Conclusion

This project provides a practical understanding of how a C preprocessor works internally. It helped develop knowledge of file handling, string operations, macros, modular programming, and compilation using GCC
