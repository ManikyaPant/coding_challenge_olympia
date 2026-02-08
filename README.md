# Shapes Program

A small, extensible C++ shapes program using interfaces, a registry,
and self registering shape classes.

------------------------------------------------------------

## File Structure

### Core Framework

These files define the extensible framework.
The main program only depends on these abstractions.

Shape.h
- Abstract interface for all shapes
- Defines 4 pure virtual methods every shape must implement

Registry.h
- Registry pattern implementation
- Maps shape names to factory functions
- Includes AutoReg<T> for self-registration
- Singleton for global access

------------------------------------------------------------

### Shape Implementations

Each shape is fully self contained in its own header file.

Round.h
- Circle implementation
- Self-registers with: AutoReg<Round>("round")

Box.h
- Square implementation
- Self-registers with: AutoReg<Box>("box")

Rect.h
- Rectangle implementation
- Self-registers with: AutoReg<Rect>("rect")

Tri.h
- Triangle implementation (bonus example)
- Self-registers with: AutoReg<Tri>("tri")

Each shape:
- Implements all 4 Shape interface methods
- Registers itself automatically

------------------------------------------------------------

### Main Program

app.cpp
- Program entry point
- Has zero knowledge of concrete shape classes
- Uses only Shape and Registry
- Includes shape headers only to trigger registration

------------------------------------------------------------

## Build & Run

Build:
    make

Run tests:
    make test

Clean:
    make clean

------------------------------------------------------------

## Dependencies

app.cpp
 ├── Registry.h
 │     └── Shape.h
 ├── Round.h
 ├── Box.h
 ├── Rect.h
 └── Tri.h

(All shape headers depend only on Shape.h and Registry.h)

------------------------------------------------------------

## Adding a New Shape

1. Create a new header (e.g. Hex.h)
2. Implement the Shape interface
3. Add a static AutoReg line
4. Include the header in app.cpp
5. Rebuild

Example:
    static AutoReg<Hex> regHex("hex");

No other changes required.

------------------------------------------------------------

## Design Principles

- Separation of Concerns
- Encapsulation
- Open / Closed Principle
- Dependency Inversion
- Single Responsibility

------------------------------------------------------------

## Conventions

Classes:
    Shape, Round, Box, Rect, Tri

Files:
    Match class names (Shape.h, Round.h, etc.)

Functions:
    getInfo, getHelp, getCount, calc

Variables:
    Short and readable (prog, vals, area, perim)


