// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1074bc(uint32_t, uint32_t, uint32_t);
uint32_t fn_0x35f264(void*);
extern "C" uint32_t Auto_0043fd64(void* arg0, uint32_t arg1) __asm__("Auto_0043fd64");
extern "C" uint32_t Auto_0043fd64(void* arg0, uint32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
if ((uint32_t)o[0x15] != arg1) {
    fn_0x1074bc(0, 0, 0);
}
void* ptr = *(void**)(o + 0x18);
if (!ptr) {
    return 1;
}
uint32_t rc = fn_0x35f264(*(void**)((uint8_t*)ptr + 0x10));
if (rc != 0) {
    return 0;
}
ptr = *(void**)(o + 0x18);
if (ptr) {
    typedef void (*Fn)(void*);
    ((Fn)((void**)ptr)[1])(ptr);
}
*(void**)(o + 0x18) = 0;
o[0x15] = 0;
return 1;
}
