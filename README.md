# MARS Library

A library management system for a Mars base, written in C++ to practice object-oriented design. Project 2 for COSC 1437, University of Houston, Spring 2024.

## What was done

- **`Library`** owns the books and users, blocks duplicate IDs, and searches by title or author, ignoring case.
- **`Reward`** is an abstract class. `UserReward` and `AdminReward` override `giveReward`, which is the polymorphism part of the assignment.
- **`Transaction`** uses a `static` counter so every loan gets its own number.
- **`main.cpp`** has the menu, plus saving to and loading from a text file.

```mermaid
classDiagram
  Library o-- Book
  Library o-- User
  TransactionReport o-- Transaction
  Transaction --> User
  Transaction --> Book
  Reward <|-- UserReward
  Reward <|-- AdminReward
```

## Status

This is the original coursework, kept as it was. **This copy doesn't compile yet.** `Library` and `main.cpp` call `getId()` on `User` and `getUsers()` / `getBooks()` on `Library`, and those methods don't exist in the headers. The transaction report and user rewards are menu placeholders.

## To finish it

- [ ] Add an ID to `User`. The constructor is `User(name, age)`, but `main.cpp` passes an ID.
- [ ] Add `getUsers()` and `getBooks()` to `Library`.
- [ ] Give `User` and `Admin` a shared `Person` base class.
- [ ] Replace raw `new` and `delete` with `std::unique_ptr`.
- [ ] Connect the transaction report and rewards to the menu.
