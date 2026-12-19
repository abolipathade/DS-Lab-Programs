# DS Lab Programs (C)

This repository contains C implementations for the DS lab syllabus (Programs 1–10).

## Folder structure

- `Lab-01-Stack/` — Stack using an array: Push, Pop, Display, overflow and underflow.
- `Lab-02-Infix-to-Postfix/` — Infix-to-postfix conversion for single-character operands and `+ - * /`.
- `Lab-03-Queue/` — Linear queue and circular queue using arrays.
- `Lab-04-Singly-Linked-List-Insertion/` — SLL creation and insertion at beginning, a 1-based position, and end.
- `Lab-05-Singly-Linked-List-Deletion/` — SLL deletion at beginning, by value, and at end.
- `Lab-06-Linked-List-Operations/` — SLL sort, reverse, concatenate; stack and queue using SLL.
- `Lab-07-Doubly-Linked-List/` — DLL insertion to the left of a given value and deletion by value.
- `Lab-08-Binary-Search-Tree/` — BST construction and inorder, preorder, postorder traversals.
- `Lab-09-Graph-Traversal/` — BFS and DFS-based connectivity check using an adjacency matrix.
- `Lab-10-Hashing/` — Remainder hash function and linear probing for 4-digit keys.
- Each lab has an `Output-Screenshots/` folder. Add your own screenshots of actual program runs there.
- `Reports/` is reserved for lab records/reports.

## Compile and run (Windows with GCC)

Open the terminal in the folder containing the `.c` file.

```powershell
gcc stack.c -o stack
.\stack.exe
```

Use the matching source filename and output name for each program. Example:

```powershell
gcc circular_queue.c -o circular_queue
.\circular_queue.exe
```

## Notes

1. The syllabus mentions an additional stack-based program to be provided during the Lab-02 session. Its exact problem statement was not included in the supplied syllabus images, so it is intentionally not invented here. Add it when your instructor shares it.
2. Lab-03 contains both linear and circular queue programs because both are shown in the supplied syllabus.
3. Lab-06 includes the listed linked-list operations and a separate program to simulate stack and queue using a singly linked list.
4. In the SLL insertion program, positions are **1-based** (position 1 inserts at the beginning).
5. Graph vertices are numbered from `0` to `n-1`.
6. `Output-Screenshots` folders are placeholders; capture genuine outputs after compiling and running the programs in your own VS Code setup.
7. Check your instructor's preferred input/output format before final submission.

## Suggested Git commands

Run these commands from the project root:

```bash
git status
git add .
git commit -m "Add DS lab programs 1 to 10"
git push
```
