#include <iostream>
#include "heapallocator.h"
#include "blocklinkedlist.h"
 


int main() {
    //initialize heap allocator
    HA::heapallocator heap;

    //initial mallocs
    heap.my_malloc(200);
    heap.my_malloc(100);
    heap.my_malloc(1000);
    heap.my_malloc(2000);

    //initial frees
    heap.my_free(1032);
    heap.my_free(232);  
    heap.my_free(1396);  

    //malloc tests
    heap.my_malloc(50);

}