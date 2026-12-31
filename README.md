# Sea++: catch checker in C++

A console app that helps an angler decide whether to keep a catch or return it to the sea.

## Rules
| Type | Keep if size is at least | Carrying eggs |
|---|---|---|
| Vertebrate | 40 | return it |
| Invertebrate | 15 | return it |

## Features
- Add creatures to a bag, view and validate it
- Save the bag to a file and load it again

## Design
- **Mediator pattern:** `SeaPlusPlusEngine` connects the app and the two checkers
- **Factory:** `SeaCreatureFactory` rebuilds creatures when loading
- **Inheritance:** vertebrates and invertebrates share a `SeaCreature` base class

## Run it
    g++ -std=c++17 *.cpp -o sea
    ./sea

Use single-word names for the angler and creatures.
