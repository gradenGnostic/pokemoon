// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0056aa5c(void* arg0, void* arg1);
void FUN_0056a2c0(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_0056a91c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0056a91c");
extern "C" void Auto_0056a91c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* l_container = (uint8_t*)arg1;
uint8_t* l_header = (uint8_t*)*(void**)(l_container + 0x10);
*(void**)arg0 = (void*)l_header;
if ((*(void**)arg2 == *(void**)(l_header + 0x8)) && (*(void**)arg3 == (void*)l_header)) {
    if (*(uint32_t*)(l_container + 0x14) != 0) {
        uint8_t* l_node = (uint8_t*)*(void**)(l_header + 0x4);
        while (l_node != (uint8_t*)0) {
            void* l_right = *(void**)(l_node + 0xC);
            FUN_0056aa5c(arg1, l_right);
            void* l_old_free = *(void**)(l_container + 0x4);
            uint8_t* l_left = (uint8_t*)*(void**)(l_node + 0x8);
            *(void**)(l_node + 0xC) = l_old_free;
            *(void**)(l_container + 0x4) = (void*)l_node;
            l_node = l_left;
        }
        uint8_t* l_hdr = (uint8_t*)*(void**)(l_container + 0x10);
        *(void**)(l_hdr + 0x8) = (void*)l_hdr;
        l_hdr = (uint8_t*)*(void**)(l_container + 0x10);
        *(void**)(l_hdr + 0x4) = (void*)0;
        l_hdr = (uint8_t*)*(void**)(l_container + 0x10);
        *(void**)(l_hdr + 0xC) = (void*)l_hdr;
        *(uint32_t*)(l_container + 0x14) = 0;
        *(void**)arg0 = *(void**)(l_container + 0x10);
        return;
    }
}
while (*(void**)arg2 != *(void**)arg3) {
    uint8_t* l_cur = (uint8_t*)*(void**)arg2;
    uint8_t* l_right = (uint8_t*)*(void**)(l_cur + 0xC);
    if (l_right != (uint8_t*)0) {
        uint8_t* l_tmp = l_right;
        *(void**)arg2 = (void*)l_tmp;
        void* l_left = *(void**)(l_tmp + 0x8);
        while (l_left != (void*)0) {
            *(void**)arg2 = l_left;
            l_left = *(void**)((uint8_t*)l_left + 0x8);
        }
    } else {
        uint8_t* l_tmp2 = l_cur;
        uint8_t* l_parent = (uint8_t*)*(void**)(l_cur + 0x4);
        while (l_tmp2 == (uint8_t*)*(void**)(l_parent + 0xC)) {
            l_tmp2 = l_parent;
            *(void**)arg2 = (void*)l_parent;
            l_parent = (uint8_t*)*(void**)(l_parent + 0x4);
        }
        uint8_t* l_cur_it = (uint8_t*)*(void**)arg2;
        if (*(void**)(l_cur_it + 0xC) != (void*)l_parent) {
            *(void**)arg2 = (void*)l_parent;
        }
    }
    void* l_old = (void*)l_cur;
    void* l_out = (void*)0;
    FUN_0056a2c0(&l_out, arg1, &l_old);
    *(void**)arg0 = l_out;
}
}
