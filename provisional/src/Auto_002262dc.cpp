// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t fn_00232050(uint32_t arg0);
extern void fn_00567aa8(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3);
extern "C" uint32_t Auto_002262dc(uint32_t arg0, uint32_t arg1) __asm__("Auto_002262dc");
extern "C" uint32_t Auto_002262dc(uint32_t arg0, uint32_t arg1) {
uint32_t l_ctx;
uint32_t l_lock;
uint32_t l_root;
uint32_t l_node;
uint32_t l_it;
uint32_t l_iter;
uint32_t l_out;
uint32_t l_vtbl;
l_ctx = fn_00232050(arg0);
if (l_ctx != 0) {
    l_ctx = *(uint32_t*)(l_ctx + 0xc);
}
l_lock = l_ctx + 0x50;
l_vtbl = *(uint32_t*)l_lock;
((void (*)(uint32_t))(*(uint32_t*)(l_vtbl + 8)))(l_lock);
l_root = *(uint32_t*)(arg0 + 0x94);
l_node = l_root;
l_it = *(uint32_t*)(l_node + 4);
while (l_it != 0) {
    if (*(uint32_t*)(l_it + 0x10) >= arg1) {
        l_node = l_it;
        l_it = *(uint32_t*)(l_it + 8);
    } else {
        l_it = *(uint32_t*)(l_it + 0xc);
    }
}
if (l_node == l_root) {
    l_it = l_root;
} else if (*(uint32_t*)(l_node + 0x10) <= arg1) {
    l_it = l_node;
} else {
    l_it = l_root;
}
if (l_it != l_root) {
    l_iter = l_it;
    fn_00567aa8(&l_out, arg0 + 0x84, &l_iter, l_it);
    l_vtbl = *(uint32_t*)l_lock;
    ((void (*)(uint32_t))(*(uint32_t*)(l_vtbl + 0xc)))(l_lock);
    return 1;
}
l_vtbl = *(uint32_t*)l_lock;
((void (*)(uint32_t))(*(uint32_t*)(l_vtbl + 0xc)))(l_lock);
return 0;
}
