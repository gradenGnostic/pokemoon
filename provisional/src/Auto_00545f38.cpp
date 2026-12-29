// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern unsigned int *g_FUN_00545f38_countPtr;
void FUN_00190d74(void *);
extern "C" void Auto_00545f38(void* arg0) __asm__("Auto_00545f38");
extern "C" void Auto_00545f38(void* arg0) {
unsigned char *l_obj;
unsigned char *l_arr;
unsigned int l_i;
unsigned int l_count;

l_obj = (unsigned char *)arg0;
l_arr = *(unsigned char **)(l_obj + 8);
if (l_arr != 0) {
    l_count = *g_FUN_00545f38_countPtr;
    l_i = 0;
    if (l_count != 0) {
        do {
            unsigned char *l_elem;
            uintptr_t l_vptr;

            l_elem = l_arr + l_i * 0x14;
            l_vptr = *(uintptr_t *)l_elem;
            (*(void (**)(unsigned char *))l_vptr)(l_elem);
            l_i = l_i + 1;
        } while (*g_FUN_00545f38_countPtr > l_i);
    }
    FUN_00190d74((void *)l_arr);
    *(unsigned char **)(l_obj + 8) = 0;
}
}
