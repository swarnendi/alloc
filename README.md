# alloc

A lightweight C++ memory pool allocator.

`alloc` is a simple, byte-oriented bump allocator that manages a preallocated block of contiguous memory.

## Features

- Contiguous memory pool
- Bump allocation strategy
- Allocation bounds checking
- Automatic memory cleanup
- Lightweight C++ implementation

## Project Structure

```text
alloc/
├── include/
│   └── alloc/
│       └── allocator.hpp
├── src/
│   └── allocator.cpp
├── examples/
│   └── basic.cpp
├── tests/
│   └── allocator_test.cpp
├── CMakeLists.txt
└── README.md
```

## Requirements

- C++17 compatible compiler
- CMake 3.20 or newer

## Building

```bash
git clone YOUR_REPOSITORY_URL
cd alloc

cmake -S . -B build
cmake --build build
```

## Usage

```cpp
#include <iostream>
#include "alloc/allocator.hpp"

int main()
{
    mem_pool pool(1024);

    void* memory = pool.allocate(64);

    if (memory == nullptr)
    {
        std::cout << "Allocation failed\n";
        return 1;
    }

    std::cout << "Allocation successful\n";
}
```

## How It Works

`alloc` uses a bump allocation strategy.

A fixed block of memory is allocated when a `mem_pool` object is constructed. Subsequent allocation requests receive portions of that block.

The allocator tracks used capacity and rejects requests that exceed the remaining space.

Memory is released when the pool is destroyed.

## Limitations

- No individual deallocation.
- No automatic memory resizing.
- No general-purpose alignment guarantee for arbitrary allocation offsets.
- The allocator is not thread-safe.

## License

This project is licensed under the MIT License.
See [LICENSE](LICENSE) for details.
