#include <iostream>
#include "heapallocator.h"
 
//test method
//forward declaration tells compiler that it exist in anotehr 
bool test_initial_allocation();
bool test_gross_out_of_bounds_allocation();
bool test_sequential_allocation(); 
bool test_right_on_edge_allocation();

int main() {
    //initialize heap allocator

    // TEST 1
    std::cout << "\n\n\n\n====================RUNNING test_initial_allocation...====================\n";
    if(test_initial_allocation()){
        std::cout << "test_initial_allocation successful.\n";
    } else {
        std::cout << "test_initial_allocation failed.\n";
    }

    std::cout << "\n=======================END test_initial_allocation.=======================\n\n\n\n";

    
    // TEST 2
    std::cout << "\n\n\n\n====================RUNNING test_gross_out_of_bounds_allocation...====================\n";
    if(test_gross_out_of_bounds_allocation()){
        std::cout << "test_gross_out_of_bounds_allocation successful.\n";
    } else {
        std::cout << "test_gross_out_of_bounds_allocation failed.\n";
    }
    std::cout << "\n=======================END test_gross_out_of_bounds_allocation.=======================\n\n\n\n";


    // TEST 3
    std::cout << "\n\n\n\n====================RUNNING test_sequential_allocation...====================\n";
    if(test_sequential_allocation()){
        std::cout << "test_sequential_allocation successful.\n";
    } else {
        std::cout << "test_sequential_allocation failed.\n";
    }
    std::cout << "\n=======================END test_sequential_allocation.=======================\n\n\n\n";

    // TEST 4
    std::cout << "\n\n\n\n====================RUNNING test_right_on_edge_allocation...====================\n";
    if(test_right_on_edge_allocation()){
        std::cout << "test_right_on_edge_allocation successful.\n";
    } else {
        std::cout << "test_right_on_edge_allocation failed.\n";
    }
    std::cout << "\n=======================END test_right_on_edge_allocation.=======================\n\n\n\n";
    


}