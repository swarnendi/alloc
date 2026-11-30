#include <iostream>
#include "alloc/allocator.hpp"

int main()
{
    mem_pool pool(1024);

    int* numbers = static_cast<int*>(
        pool.allocate(sizeof(int) * 5)
    );

    if (numbers == nullptr)
    {
        std::cout << "Allocation failed\n";
        return 1;
    }

    for (int i = 0; i < 5; i++)
    {
        numbers[i] = i * 10;
    }

    for (int i = 0; i < 5; i++)
    {
        std::cout << numbers[i] << '\n';
    }
}
