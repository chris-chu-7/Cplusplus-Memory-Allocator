#include "blocklinkedlist.h"
#include "heapallocator.h"
#include <iostream>
#include <cstdint>




//constructor that initializes the block 
HA::heapallocator::heapallocator(){
    Header *front  = new Header();
    size_t front_size = 4096; 
    uint16_t front_start_address = 0x00; 
    bool front_list_is_free = 1; 
    buffer_list = new ::LinkedList(front, front_size, front_start_address,  front_list_is_free);

    std::cout << "Heap Initialized."  << "\n---------------------\n\n";
    buffer_list -> printList();

}



bool HA::heapallocator::my_malloc(size_t size) {

    std::cout << "Allocating " << std::dec << size << " bytes from buffer array... \n";
    unsigned long header_size = sizeof(Header);

    std::cout << "[TRACKING] my_malloc is running using buffer_list address: " << buffer_list << "\n";

    //allocation logic
    //Implement first fit allocation -> find the first node in the linked list with a free size
    uint16_t first_fit_index = buffer_list -> findFirstFit(size);

    if(static_cast<std::int16_t>(first_fit_index)== -1) {
        std::cout << "Not able to malloc() memory. Exiting method now.  \n\n\n\n";
        return false;
    }

    std :: cout << "First fit index " << static_cast<std::int16_t>(first_fit_index) << "\n";
    //element to insert

    Header *node = new Header(); 
    node -> is_free = false;
    node -> size = size + sizeof(Header);
    node -> start_address = first_fit_index;


    buffer_list -> insert(node);

    if (node -> next != nullptr) {
        node -> next -> size -= node -> size;
    }
    
    
    std :: cout << "Start Address " << static_cast<std::int16_t>(node -> start_address) << "\n";
    std::cout << "Block of size " << size << " successfully allocated. \n";


    buffer_list -> printList();
    return true;

}

bool HA::heapallocator::my_free(uint16_t ptr) {
    std::cout << "Attempting to Free memory block ... \n";
    //free logic 

    if(buffer_list -> doesBlockExist(ptr)) {

        Header *node = buffer_list -> head;
        while(node -> start_address < ptr) {
            node = node -> next;
        }
        //no extra check needed since the block existed already
        node -> is_free = true;

        //merge the free blocks together/coalescing 
        buffer_list -> mergeBlocks();
        std::cout << "Memory block with address 0x" <<std::hex << static_cast<int> (ptr) << " successfully freed. \n";

    } else {
        std::cout << "Not able to free memory. Exiting method now.  \n";
        return false;
    }
    

    buffer_list -> printList();
    return true;


}