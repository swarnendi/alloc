# Contributing to alloc

Thank you for your interest in contributing to alloc!

## Getting Started

1. Fork the repository.
2. Clone your fork.
3. Create a new branch for your changes.
4. Make your changes.
5. Build and test the project before submitting.

## Development Requirements

- C++17 or newer
- CMake 3.20 or newer
- A compatible C++ compiler

## Code Conventions

- Use `snake_case` for naming.
- Use `.hpp` for header files.
- Use `.cpp` for source files.
- Keep implementations separate from declarations.
- Prefer simple, readable code.
- Avoid unnecessary dependencies.

## Testing

Build the project:

```bash
cmake -S . -B build
cmake --build build
```

Run the tests:

```bash
ctest --test-dir build --output-on-failure
```

All existing tests should pass before submitting changes.

## Pull Requests

- Keep changes focused.
- Explain what your changes accomplish.
- Include tests for new functionality where appropriate.
- Document significant changes.

## Issues

Bug reports and feature suggestions are welcome. Please provide enough information to reproduce reported problems.

Thank you for helping improve alloc.
