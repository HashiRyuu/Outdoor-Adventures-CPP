# Outdoor Adventures — C++ Hiking Reservation System

Collaborative CS A250 (C++ 2), Fall 2024 final project by Stack Overflow Squad. Original attribution is retained in source headers.

A console application for browsing hikes and managing reservations using object-oriented C++, STL containers, custom linked data structures, dynamic memory and file I/O.

## Structure

- `src/`: C++ implementation
- `include/`: class and reader headers
- `data/`: hike catalog and synthetic membership/reservation records
- `visual-studio/`: adapted original solution and project files (not tested)
- `CMakeLists.txt`: portable C++17 build configuration

## Build and run

```sh
cmake -S . -B build
cmake --build build
cd build
./outdoor_adventures
```

On Windows, run the generated executable from the build directory containing the database files (with multi-config generators the executable may be under Debug or Release). The application expects its input files in its working directory. The original `system("Pause")` is Windows-specific. The project is educational; full reservation workflows and memory correctness are not verified.

The original hike catalog and C++ sources are preserved. Member and reservation data are synthetic examples to avoid publishing private records. Obtain permission before redistributing collaborative coursework.
