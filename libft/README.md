*This project has been created as part of the 42 curriculum by aymidris.*


Libft

	Description
Libft is my first C library at 42. The idea is to rewrite functions I will need in later projects instead of relying on the standard library every time.

The project has three parts:
	- Libc functions: functions for characters, strings, memory, and numbers, such as ft_strlen, ft_memcpy, and ft_atoi.
	- Additional functions: functions such as ft_split, ft_strjoin, and ft_itoa, plus functions that write to a file descriptor.
	- Linked lists: functions to create, add, count, iterate over, and free list nodes.

Working on Libft helped me practise pointers, memory allocation, strings, and linked lists. All the function declarations are in libft.h, and the compiled library is called libft.a.
	Library Details
The library contains 43 functions, divided into three parts:

	Part 1: Libc functions
These functions work like common C library functions. They check characters (ft_isalpha, ft_isdigit), work with strings (ft_strlen, ft_strncmp, ft_strchr), handle memory (ft_memset, ft_memcpy, ft_memmove), and convert or allocate data (ft_atoi, ft_calloc, ft_strdup).

	Part 2: Additional functions
These functions make common tasks easier. For example, ft_substr takes part of a string, ft_strjoin joins two strings, ft_strtrim removes characters from the ends, and ft_split separates a string into words. ft_itoa converts an integer to a string. There are also functions to modify characters and print to a file descriptor.

	Part 3: Linked lists
The library also has functions for working with t_list nodes. I can create a node with ft_lstnew, add it to a list with ft_lstadd_front or ft_lstadd_back, count nodes with ft_lstsize, and free them with ft_lstdelone or ft_lstclear. ft_lstiter and ft_lstmap apply functions to list contents.

All these functions are compiled into libft.a so I can reuse them in other C projects.
Instructions

Run these commands from the project folder:
		make         # Build libft.a
		make clean   # Remove .o files
		make fclean  # Remove .o files and libft.a
		make re      # Rebuild everything
To use Libft in another C file, include libft.h and link the library:
	cc -Wall -Wextra -Werror main.c libft.a -o program
	./program
Resources
	- The Libft subject, version 19.2.
	- C manual pages (man 3 strlen, man 3 memcpy, man 3 malloc, etc.).
	- Linux man-pages.
	- GOOGLE

I used AI to understand some C concepts, ask questions about function behavior, and review possible errors in my code.