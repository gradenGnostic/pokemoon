// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057db24(void* arg0);
void FUN_0057d698(void* arg0, void* arg1);
void FUN_0057b4c0(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032a534(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032a608(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032a23c(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032a6dc(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032a4bc(void* arg0, uint32_t arg1);
void FUN_0032a868(void* arg0);
extern uint32_t* PTR_003283f0;
extern "C" void* Auto_003282b4(void* arg0, void* arg1) __asm__("Auto_003282b4");
extern "C" void* Auto_003282b4(void* arg0, void* arg1) {
uint8_t buf[0x1040];
void* r5 = arg1;
FUN_0057db24(buf);
/* assembly compares arg1 to null and clears r0-r3 on the null path, then falls through; no guard around dereference */
{
    void** obj = (void**)((uint8_t*)r5 + 8);
    void** vt = (void**)*obj;
    void* node = ((void* (*)(void*))vt[2])((void*)obj);
    uint32_t expected = *PTR_003283f0;
    void* cur = node;
    int found = 0;
    while (cur != 0) {
        if (*(uint32_t*)cur == expected) {
            found = 1;
            break;
        }
        cur = *(void**)((uint8_t*)cur + 4);
        if (cur == 0) {
            break;
        }
    }
    if (found != 0) {
        FUN_0057d698(buf, r5);
    }
}
{
    void* field10 = *(void**)((uint8_t*)r5 + 0x10);
    if (field10 != 0) {
        FUN_0057b4c0(field10, buf, 0xFFFFFFFEu);
    }
}
{
    uint32_t v;
    v = *(uint32_t*)(buf + 0x14);
    if (v != 0) {
        FUN_0032a534(arg0, buf + 0x81c, v);
    }
    v = *(uint32_t*)(buf + 0x0c);
    if (v != 0) {
        FUN_0032a608(arg0, buf + 0x41c, v);
    }
    v = *(uint32_t*)(buf + 0x10);
    if (v != 0) {
        FUN_0032a23c(arg0, buf + 0xc1c, v);
    }
    v = *(uint32_t*)(buf + 0x08);
    if (v != 0) {
        FUN_0032a6dc(arg0, buf + 0x1c, v);
    }
}
FUN_0032a4bc(arg0, *(uint32_t*)(buf + 0x18));
FUN_0032a868(arg0);
return arg0;
}
