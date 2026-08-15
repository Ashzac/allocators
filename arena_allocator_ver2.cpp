#include<iostream>
#include<cstdint>
#define capacity 1024*1024

template <typename T>
T type_deduction(T user_val){
    return typeid(T).name();
}
struct node_architecture{
    //int rem_capacity = capacity;
    size_t offset = 0;
    size_t* offset_pointer;
    node_architecture(){
        this->offset_pointer = offset;
    }
};  
class mem_manager{
    size_t* head;
    node_architecture* off_pointer;
    mem_manager(auto user_val){
        this->head = new size_t[capacity];
        this->off_pointer = nullptr;
    }
    mem_manager& intialial_allocator(auto user_val){
        node_architecture* new_off_pointer = off_pointer->offset_pointer + sizeof(type_deduction(user_val));

    }
    
};
