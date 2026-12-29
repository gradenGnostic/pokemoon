// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287ec0(void* arg0, void* arg1);
void FUN_002a5b6c(void* arg0);
extern "C" void* Auto_0029e698(void* arg0) __asm__("Auto_0029e698");
extern "C" void* Auto_0029e698(void* arg0) {
void* cur;
void* next;
void* node;
cur = *(void**)((uint8_t*)arg0 + 4);
while (cur != (void*)((uint8_t*)arg0 + 4)) {
    next = *(void**)cur;
    FUN_00287ec0(arg0, cur);
    if (*((uint8_t*)cur + 24) == 0) {
        node = (void*)((uint8_t*)cur - 4);
        if (node != 0) {
            (*(void (**)(void*))(*(void**)node))(node);
            FUN_002a5b6c(node);
        }
    }
    cur = next;
}
return arg0;
}
