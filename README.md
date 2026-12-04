# Institut Assignment

A collection of C and C++ programming assignments, practice exercises, and supporting problem documents. Files are grouped by subject and topic, with descriptive names where the original source used letters or unclear labels.

## Repository structure

```text
Pemrograman_Dasar/
  Praktikum_01_Kondisional/
  Praktikum_02_Perulangan/
  Praktikum_03_Rekursi/
  Praktikum_04_Struct/

Struktur_Data/
  Praktikum/
    Latihan_Graph/
    Tugas_Final/
    AVL_Tree.cpp
    BST_Integer.cpp
    BST_Character.cpp
    Template_Tree.cpp

Latihan_Pemrograman/
  README.md
  Romannum.py
  calculator.c
  prime.py
```

### Subjects

- [Pemrograman_Dasar](./Pemrograman_Dasar) - C exercises covering conditional statements, loops, recursion, and structs.
- [Struktur_Data](./Struktur_Data) - C++ exercises covering trees, graphs, linked lists, stacks, queues, divide-and-conquer, and connected components.
- [Latihan_Pemrograman](./Latihan_Pemrograman) - Additional small exercises in C and Python.

## Pemrograman Dasar

| Topic | Contents |
| --- | --- |
| [Praktikum 1 - Kondisional](./Pemrograman_Dasar/Praktikum_01_Kondisional) | Conditional statements and decision-making exercises |
| [Praktikum 2 - Perulangan](./Pemrograman_Dasar/Praktikum_02_Perulangan) | Matrix rotation, Caesar cipher, and loop exercises; includes PDF problem statements |
| [Praktikum 3 - Rekursi](./Pemrograman_Dasar/Praktikum_03_Rekursi) | Recursion exercises; includes PDF problem statements |
| [Praktikum 4 - Struct](./Pemrograman_Dasar/Praktikum_04_Struct) | Struct-based robot, shop, and value-management exercises |

## Struktur Data

- [Graph exercises](./Struktur_Data/Praktikum/Latihan_Graph) contain implementations of BFS, DFS, Dijkstra, Kruskal, topological sorting, and graph representations.
- [Final project solutions](./Struktur_Data/Praktikum/Tugas_Final) contain problem-labeled solutions grouped by data structure or algorithm. Problem names are documented in [Tugas_Final/README.md](./Struktur_Data/Praktikum/Tugas_Final/README.md).
- `BST_Integer.cpp`, `BST_Character.cpp`, and `AVL_Tree.cpp` demonstrate binary search tree and AVL tree implementations.

## Additional practice

[Latihan_Pemrograman](./Latihan_Pemrograman) contains a calculator, Roman numeral converter, and prime-number exercise.

## Build and run

Use a C or C++ compiler installed on your system.

Compile a C program:

```powershell
gcc "Pemrograman_Dasar\Praktikum_02_Perulangan\Berputar_Putar.c" -o Berputar_Putar.exe
.\Berputar_Putar.exe
```

Compile a C++ program:

```powershell
g++ "Struktur_Data\Praktikum\BST_Integer.cpp" -o BST_Integer.exe
.\BST_Integer.exe
```

Run a Python exercise:

```powershell
python "Latihan_Pemrograman\prime.py"
```

## Naming conventions

- Practicum folders use `Praktikum_XX_Topic` format.
- Source files use descriptive names derived from their problem or implementation.
- Older graph and final-project files are grouped instead of relying on cryptic names such as `A_v1`, `B2`, or `New folder`.
- Multiple solution files for the same problem represent different attempts or versions.

## Generated files

Compiled binaries, object files, `.bin` files, VS Code settings, and temporary runner files are not source files and should not be committed. [.gitignore](./.gitignore) excludes the common generated-file patterns used by this repository.
