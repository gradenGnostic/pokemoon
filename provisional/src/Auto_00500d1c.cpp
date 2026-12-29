// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00214278(uint32_t arg0);
extern void* FUN_001b0bc0(void* arg0, uint32_t arg1);
extern void FUN_002140fc(uint32_t arg0, void* arg1);
extern void* FUN_00190d98(uint32_t arg0);
extern void* FUN_00190d9c(uint32_t arg0);
extern void FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uintptr_t FUN_0030299c(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_00500e50;
extern uint32_t DAT_00500e54;
extern uint32_t DAT_00500e58;
extern uint32_t DAT_00500e5c;
extern uint32_t* DAT_00500e60;
extern uint32_t DAT_00500e64;
extern uint32_t DAT_00500e68;
extern uint32_t DAT_00500e6c;
extern uint32_t DAT_00500e70;
extern "C" uint32_t Auto_00500d1c() __asm__("Auto_00500d1c");
extern "C" uint32_t Auto_00500d1c() {
uint8_t* obj;
uint8_t* cur;
uint8_t* base;
uint32_t count;
uint32_t i;
uint8_t* arr;
uint32_t v58;
obj = (uint8_t*)FUN_00214278(DAT_00500e50);
*(uint32_t*)obj = DAT_00500e54;
cur = obj + 0xc;
cur = (uint8_t*)FUN_001b0bc0(cur, 1u);
v58 = DAT_00500e58;
*(uint32_t*)cur = v58;
cur = cur + 0x14;
cur = (uint8_t*)FUN_001b0bc0(cur, 1u);
*(uint32_t*)cur = v58;
base = cur - 0x20;
*(uint32_t*)(cur - 0x10) = *(uint32_t*)(cur + 4);
*(uint8_t*)(cur - 0xc) = *(uint8_t*)(cur + 8);
*(uint32_t*)(cur - 8) = *(uint32_t*)(cur + 0xc);
*(uint8_t*)(cur - 4) = *(uint8_t*)(cur + 0x10);
*(uintptr_t*)(base + 8) = 0;
FUN_002140fc(DAT_00500e5c, base);
count = *DAT_00500e60;
if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
        uint8_t* p = (uint8_t*)FUN_00190d98(0xFFFFFFF4u);
        if (p != 0) {
            *(uint32_t*)p = 0x14u;
            *(uint32_t*)(p + 4) = count;
            FUN_00100050(p + 8, DAT_00500e64, 0x14u, count);
        }
    }
    count = *DAT_00500e60;
    arr = (uint8_t*)FUN_00190d9c(count * 20u);
    *(uintptr_t*)(base + 8) = (uintptr_t)arr;
    count = *DAT_00500e60;
    i = 0;
    if (count != 0u) {
        do {
            uint8_t* entry = arr + i * 20u;
            if (entry != 0) {
                *(uint32_t*)entry = DAT_00500e68;
                *(uint32_t*)(entry + 4) = *(uint32_t*)(base + 0x24);
                *(uint8_t*)(entry + 8) = *(uint8_t*)(base + 0x28);
                *(uint32_t*)(entry + 0xc) = *(uint32_t*)(base + 0x2c);
                *(uint8_t*)(entry + 0x10) = *(uint8_t*)(base + 0x30);
                *(uint32_t*)entry = v58;
            }
            i++;
            count = *DAT_00500e60;
        } while (i < count);
    }
}
return FUN_0030299c(base, DAT_00500e70, DAT_00500e6c);
}
