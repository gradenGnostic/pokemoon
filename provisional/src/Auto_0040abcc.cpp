// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0040AC60;
extern void FUN_0026379c(void* arg0, uint32_t arg1);
extern void FUN_00357cd8(void* arg0);
extern void* FUN_0026446c(void* arg0);
extern void* FUN_00263a34(void* arg0);
extern "C" void* Auto_0040abcc(void* arg0) __asm__("Auto_0040abcc");
extern "C" void* Auto_0040abcc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_0040AC60;
if (*(uint32_t*)(p + 0x828) == 0) {
    FUN_0026379c((void*)(p + 0x7FC), 0);
}
if (*(void**)(p + 4) != (void*)0) {
    FUN_00357cd8(*(void**)(p + 4));
    *(void**)(p + 4) = (void*)0;
}
if (*(void**)(p + 0x840) != (void*)0) {
    void* obj = *(void**)(p + 0x840);
    (*(void (**)(void*))(*(uint32_t*)((uint8_t*)(*(void**)obj) + 4)))(obj);
    *(void**)(p + 0x840) = (void*)0;
}
{
    uint8_t* r = (uint8_t*)FUN_0026446c((void*)(p + 0x7FC));
    r = (uint8_t*)FUN_00263a34((void*)(r - 0x7D8));
    return (void*)(r - 0x24);
}
}
