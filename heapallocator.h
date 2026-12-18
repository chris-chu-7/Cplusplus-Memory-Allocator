#pragma once
#include <cstdint>
#include <vector>
#include "blocklinkedlist.h"

namespace HA
{
    class heapallocator {
        public:

            ::LinkedList *buffer_list;

            heapallocator();
            bool my_malloc(size_t size); 
            bool my_free(uint16_t ptr);
    };



}