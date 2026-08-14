# Mini-Unix-Shell
A simple Unix-like command-line shell written in C++ for Linux. The project demonstrates basic operating system concepts such as process creation, program execution, process synchronization, command parsing, and built-in shell commands.

Features
* Execute external Linux commands such as ls, pwd, nano, g++, etc.
* Parse user input into commands and arguments.
* Create child processes using fork().
* Execute programs using execvp().
* Wait for child processes using waitpid().
* Built-in cd command for changing directories.
* Built-in exit command for terminating the shell.
* Display the current working directory in the shell prompt.
* Basic error handling for invalid commands.
