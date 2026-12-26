# University Library Inventory System 

A beginner-friendly **C** console application to manage university library book records using `struct`, arrays, functions, a menu-driven `do-while` loop, and ANSI terminal colors with clean spacing.

## Features

- **Add New Book** (`addBook`) — Stores Book ID, Title (supports spaces), Author (supports spaces), and Quantity.
- **Update Book Quantity** (`updateQuantity`) — Finds a book by Book ID and updates its available quantity.
- **Search Book by ID** (`searchBook`) — Displays full details of a matching book record.
- **Delete Book Record** (`deleteBook`) — Removes a book by Book ID and shifts remaining records left.
- **Display All Books** (`displayBooks`) — Prints all records in an aligned table format.
- **Colored CLI UI** — Uses ANSI escape codes (`RED`, `GREEN`, `YELLOW`, `BLUE`, `CYAN`) for headers, prompts, and status messages.

## Data Structure

```c
struct Book {
    int id;
    char title[100];
    char author[100];
    int quantity;
};
