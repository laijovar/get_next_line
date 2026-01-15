_This project has been created as part of the 42 curriculum by lvarghes._

# Description
This project aims to have a custom function get_next_line that would read an opened text file or text input from the keyboard. It will return a string of text until it reaches a new line(\n) character or it reaches the end of file (\0) character.

The read operation will only read characters from the text based on the buffer size provided. If a buffer size is not provided, the default buffer size predefined in the headerfile will be used.

If the string read from the text doesnot contain a new line or end of file character, the function will continue reading the text until it finds one and then return the string until the new line character(Including the new line character itself).

The remaining characters should be kept until so that get_next_line can return the next line correctly if invoked again during the same runtime. For this reason a static variable is used inside the function.

The bonus program can handle the same task with multiple files at the same time.

# Instructions

## To use get_next_line() in your project
Copy the files get_next_line.c, get_next_line.h, get_next_line_utils.c to the respective project file and include the headerfile get_next_line.h. If you wish to handle multiple text files together, you can use the bonus files instead.

## To test get_next_line.c
1. Comment the main function at the end of get_next_line.c
2. Include the text file path\name in the main function
3. Run the following on Terminal
> cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 ./get_next_line.c ./get_next_line.h ./get_next_line_utils.c

The BUFFER_SIZE value can be of your choice. The above will compile the code and generate the a.out/ a.exe output file.

4. Run the following to execute the output file.
> ./a.out

## To test get_next_line_bonus.c
1. Comment the main function at the end of get_next_line.c
2. Include the text file path\name in the main function
3. Run the following on Terminal
> cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 ./get_next_line_bonus.c ./get_next_line_bonus.h ./get_next_line_utils_bonus.c

The BUFFER_SIZE value can be of your choice. The above will compile the code and generate the a.out/ a.exe output file.

4. Run the following to execute the output file.
> ./a.out

# Resources

[Beej's Guide to C](https://beej.us/guide/bgc/html/split/)

[Unstop.com - Static Variable](unstop.com/blog/static-variable-in-c)

[Medium.com](https://medium.com/@dhzdynamic/file-handling-in-c-exploring-i-o-system-calls-and-file-descriptors-b581b42616f8)

[Geeksforgeeks](https://www.geeksforgeeks.org/c/static-variables-in-c/)

# Algorithm details

1. The function reads from fd using given BUFFER_SIZE
2. Stores leftover data in a static buffer
3. Returns one line per call (including '\n')
4. Keeps remaining data for the next call
5. Returns NULL on EOF or Error
