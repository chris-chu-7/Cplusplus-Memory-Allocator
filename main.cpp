#include <iostream>
#include "heapallocator.h"
#include "blocklinkedlist.h"
 


int main() {
    //initialize heap allocator
    HA::heapallocator heap;

    //initial mallocs
    heap.my_malloc(200);

    //test out of bounds 1
    heap.my_malloc(5000);

    //heap.my_malloc(100);
    heap.my_malloc(1000);
    //heap.my_malloc(2000);

    
    //std::cout<< "\n\n\n\n" << "DOING FREE EXPERIMENTS" << "\n\n\n\n";
    //initial frees
    //heap.my_free(1032);
    //heap.my_free(232);  
    //heap.my_free(1396);  

    //std::cout<< "\n\n\n\n" << "Trying to malloc in between the free blocks" << "\n\n\n\n";


    //malloc tests
    //heap.my_malloc(50);

}