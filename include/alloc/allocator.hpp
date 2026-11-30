#ifndef ALLOCATOR_HPP
#define ALLOCATOR_HPP

#include <cstddef>

class mem_pool
{
private:
    size_t capacity;
    size_t used;
    char* pool;

public:
    mem_pool(size_t c);
    void* allocate(size_t b);
    ~mem_pool();
};

#endif
