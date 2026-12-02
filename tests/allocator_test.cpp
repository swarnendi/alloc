#include <cassert>
#include "alloc/allocator.hpp"

int main()
{
    // Test 1: Basic allocation
    mem_pool pool(100);

    void* first = pool.allocate(20);
    assert(first != nullptr);

    // Test 2: Consecutive allocations
    void* second = pool.allocate(30);
    assert(second != nullptr);
    assert(first != second);

    // Test 3: Exceeding capacity
    void* third = pool.allocate(60);
    assert(third == nullptr);
<<<<<<< HEAD
=======

    // Test 4: Resetting usage
    pool.reset();

    void* fourth = pool.allocate(100);
    assert(fourth != nullptr);
    assert(fourth == first);

    return 0;
>>>>>>> 4d442c4 (feat: add memory pool reset method)
}
