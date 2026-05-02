# cpp-timespan

A C++ class that represents a span of time (hours, minutes, seconds) with full operator overloading support.

## Features

- Multiple constructors — accepts seconds only, minutes + seconds, or hours + minutes + seconds (all as `double`, handles fractions and negatives)
- Full arithmetic operators: `+`, `-`, `+=`, `-=`, unary `-`
- Full comparison operators: `==`, `!=`, `<`, `<=`, `>`, `>=`
- Stream I/O: `<<` and `>>`
- Internally stores everything as a single `total_seconds_` integer

## Files

| File | Description |
|---|---|
| `time_span.h` | Class declaration |
| `time_span.cpp` | Class implementation |
| `time_span_tests.cpp` | Unit tests |

## Compile & Run

```bash
g++ -std=c++17 -Wall -o time_span_tests time_span.cpp time_span_tests.cpp
./time_span_tests
```

## Concepts Covered

- Class design and encapsulation
- Operator overloading
- Friend functions (`<<`, `>>`)
- Constructors with default arguments and type coercion
