#include "alloc/allocator.hpp"

mem_pool::mem_pool(size_t c)
{
    capacity = c;
    used = 0;
    pool = new char[c];
}

void* mem_pool::allocate(size_t b)
{
    if (b > capacity - used)
        return nullptr;

    void* ptr = pool + used;
    used += b;

    return ptr;
}

<<<<<<< HEAD
=======
void* mem_pool::reset() 
{
    used = 0;
    return pool;
}

>>>>>>> 4d442c4 (feat: add memory pool reset method)
mem_pool::~mem_pool()
{
    delete[] pool;
}
