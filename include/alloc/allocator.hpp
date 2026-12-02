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
<<<<<<< HEAD
=======
    void* reset();
>>>>>>> 4d442c4 (feat: add memory pool reset method)
    ~mem_pool();
};

#endif
