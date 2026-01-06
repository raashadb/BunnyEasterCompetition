# Bunny Easter Competition

A C program for managing an Easter bunny poem competition.

## Description

A systems programming project that simulates an Easter bunny competition. Bunnies register with poems, collect eggs from bunny girls based on poem quality, and the one with the most eggs becomes the Easter Bunny King. Demonstrates file I/O and C data structures.

## Features

- Add new bunny contestants
- List all registered bunnies
- Delete bunnies from competition
- Modify bunny information
- Persistent file storage
- Menu-driven interface

## Data Structure

Each bunny has:
- Name (up to 100 characters)
- Poem (up to 100 characters)
- Egg count (starts at 0)

## Menu Options

1. **Add** - Register a new bunny with poem
2. **List** - Show all registered bunnies
3. **Delete** - Remove a bunny by name
4. **Modify** - Update bunny details
5. **Exit** - Quit program

## Usage

```bash
# Compile
gcc bunny.c -o bunny

# Run
./bunny
```

## Example

```
1. Add 2. List 3. Delete 4. Modify 5. Exit
Choice: 1
Enter name: Bunny LongEar
Enter poem: Red eggs, white bunny, a kiss for watering!
Added!
```

## Files

- `bunny.c` - Complete C program source
- `bunnies.txt` - Data file (created at runtime)
