#include <iostream>
#include "heapallocator.h"
 

bool test_initial_allocation() {
    HA::heapallocator heap;
    if (heap.my_malloc(200) == false) return false;
    return true;
    //DO NOT call delete here the memory is deleted due to RAII and we do not explicitly create it with new. 
}



bool test_gross_out_of_bounds_allocation() {
    HA::heapallocator heap;
    if (heap.my_malloc(5000) == true) return false;
    return true;
}



bool test_sequential_allocation() {
    HA::heapallocator heap;
    if (heap.my_malloc(1500) == false) return false;
    if (heap.my_malloc(100) == false) return false;
    if (heap.my_malloc(1000) == false) return false;
    return true;
}


bool test_right_on_edge_allocation() {
    HA::heapallocator heap;
    if (heap.my_malloc(1500) == false) return false;
    if (heap.my_malloc(1500) == false) return false;
    if (heap.my_malloc(1000) == false) return false;
    return true;
}
