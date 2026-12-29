// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003eb568(void* arg0) __asm__("Auto_003eb568");
extern "C" void Auto_003eb568(void* arg0) {
void* l_obj = *(void**)(*(void**)((uint8_t*)arg0 + 0x18));
{
    void* l_vt = *(void**)l_obj;
    ((void (*)(void*))(*(void**)((uint8_t*)l_vt + 8)))(l_obj);
}
{
    void** l_slot = *(void***)((uint8_t*)arg0 + 0x18);
    void* l_cur = *l_slot;
    if (l_cur != 0) {
        void* l_vt = *(void**)l_cur;
        ((void (*)(void*))(*(void**)((uint8_t*)l_vt + 4)))(l_cur);
        l_slot = *(void***)((uint8_t*)arg0 + 0x18);
        *l_slot = 0;
    }
}
{
    void** l_slot = *(void***)((uint8_t*)arg0 + 0x1C);
    void* l_cur = *l_slot;
    if (l_cur != 0) {
        void* l_vt = *(void**)l_cur;
        ((void (*)(void*))(*(void**)((uint8_t*)l_vt + 4)))(l_cur);
        l_slot = *(void***)((uint8_t*)arg0 + 0x1C);
        *l_slot = 0;
    }
}
{
    uint32_t l_i = 0;
    while (l_i < 2) {
        void** l_arr = *(void***)((uint8_t*)arg0 + 0x20);
        void* l_cur = l_arr[l_i];
        if (l_cur != 0) {
            void* l_vt = *(void**)l_cur;
            ((void (*)(void*))(*(void**)((uint8_t*)l_vt + 4)))(l_cur);
            l_arr = *(void***)((uint8_t*)arg0 + 0x20);
            l_arr[l_i] = 0;
        }
        l_i = l_i + 1;
    }
}
}
