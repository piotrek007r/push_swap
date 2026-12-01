# push_swap

42 Warsaw project about sorting. You get a list of numbers on stack A, an empty stack B
and only a few moves: swap, push, rotate and reverse rotate. The goal is to sort
everything with as few moves as possible.

## How it works

- both stacks are linked lists
- small cases (3 numbers) have their own short solution
- for bigger input, before every push I count the cost of moving each number to its
  right place, and pick the cheapest one. Moves that can be done on both stacks at
  once (`rr`, `rrr`) are joined to save steps
- input is checked for wrong characters, duplicates and int overflow

## Build and run

```
make
./push_swap 3 2 5 1 4
```

The program prints the list of moves.
