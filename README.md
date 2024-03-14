# NanoTekSpice

A digital logic circuit simulator in C++. It reads a circuit description, then lets you set the
inputs and step the simulation from an interactive shell.

The goal of the project was to model electronic components with a clean object oriented design:
a common component interface, a factory, and real chips from the 4000 CMOS series built from
elementary gates.

## Features

- Special components: `input`, `clock`, `true`, `false`, `output`, `logger`.
- Elementary gates: `and`, `or`, `xor`, `not`.
- 4000 series chips: `4001` (NOR), `4011` (NAND), `4030` (XOR), `4069` (inverter),
  `4071` (OR), `4081` (AND).
- Tristate logic (`0`, `1`, `U` for undefined) and error messages for invalid circuit files.

## Build

Requirements: a C++20 compiler and `make`.

```bash
make            # builds ./nanotekspice
```

## Usage

Describe a circuit in a `.nts` file, for example an AND gate:

```
.chipsets:
input a
input b
4081 gate
output s

.links:
a:1 gate:1
b:1 gate:2
gate:3 s:1
```

Then run it and drive it from the shell:

```
./nanotekspice and.nts
> a=1
> b=1
> simulate
> display
> exit
```

Shell commands: `name=value` to set an input, `simulate`, `display`, `loop` (until Ctrl+C) and
`exit`.

## Tests

```bash
make tests_run  # unit tests with Criterion
```

## About

Epitech project (object oriented programming module, 2024), team of two. I wrote 105 of the 143
commits, including most of the simulator core and the components.
