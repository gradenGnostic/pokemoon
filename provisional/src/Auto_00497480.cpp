// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1076a8(void* arg0);
void sub_107730(void* arg0);
int32_t sub_3418ec(const void* arg0, const void* arg1);
extern "C" uint32_t Auto_00497480(void* arg0, void* arg1) __asm__("Auto_00497480");
extern "C" uint32_t Auto_00497480(void* arg0, void* arg1) {
void* l_lock = *(void**)((uint8_t*)arg0 + 0x34);
sub_1076a8(l_lock);
uint8_t* l_node = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 0x1C) + 4);
if (l_node == 0) {
    sub_107730(l_lock);
    return 1;
}
for (;;) {
    uint8_t* l_vtbl = *(uint8_t**)l_node;
    uint32_t (*l_getType)(void*) = (uint32_t (*)(void*))(*(void**)(l_vtbl + 8));
    uint32_t l_type = l_getType((void*)l_node);
    if (l_type == 2) {
        void* l_name = *(void**)(l_node + 0x10);
        if (sub_3418ec(l_name, arg1) != 0) {
            sub_107730(l_lock);
            return 0;
        }
    }
    l_node = *(uint8_t**)(l_node + 8);
    if (l_node == 0) {
        sub_107730(l_lock);
        return 1;
    }
}
}
