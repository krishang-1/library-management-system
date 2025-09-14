# Library Management System (C Project)

A simple Library Management System written in C.  
This project demonstrates the use of file handling, modular programming, and a menu-driven interface.  
It is suitable for a **first-year Computer Science project**.

---

## Features
- Add new books with ID, Title, and Author
- Display all available books
- Search books by:
  - ID
  - Title
  - Author
- Issue and return books
- Delete books by ID
- Data persistence using a text file (`data.txt`)
- Modular design with multiple `.c` and `.h` files
- Simple text-based interactive interface

---

## Project Structure
```
LibrarySystem/
├── main.c        # Entry point with menu-driven interface
├── books.c       # Book-related functions (add, search, issue, return, delete, display)
├── books.h       # Header file for book structure & function prototypes
├── utils.c       # Utility functions (screen clear, headers, etc.)
├── utils.h       # Header file for utility functions
├── README.md     # Project documentation
├── Makefile      # Build automation (optional)
└── data.txt      # Book data file (auto-created after first run)
```

---

## Compilation & Running

### Using GCC directly
Run this command inside the `LibrarySystem` directory:
```bash
gcc main.c books.c utils.c -o library
./library        # Linux / Mac
library.exe      # Windows
```

### Using Makefile
If you have `make` installed, simply run:
```bash
make
./library
```

To clean up compiled files:
```bash
make clean
```

---

## Example Usage
```
========================
  LIBRARY MANAGEMENT
========================
1. Add Book
2. Display Books
3. Search by ID
4. Search by Title
5. Search by Author
6. Issue Book
7. Return Book
8. Delete Book
9. Exit
Enter choice: 
```

---

## Future Improvements
- Add user authentication (Admin vs. Student roles)
- Borrow/return system with due dates
- Fine calculation for late returns
- Export data to CSV or JSON
- Graphical user interface (GUI) version in the future

---

## Author
Developed by **Krishang Raju**  
GitHub: [krishang-1](https://github.com/krishang-1)
