// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00214278(uint32_t arg0);
void* FUN_001b0bc0(void* arg0, uint32_t arg1);
void FUN_002140fc(void* arg0, void* arg1);
void* FUN_00190d98(uint32_t arg0);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_0030299c(void* arg0, void* arg1, void* arg2);
extern uint32_t DAT_00500FA8;
extern uint32_t DAT_00500FAC;
extern uint32_t DAT_00500FB0;
extern uint32_t DAT_00500FB4;
extern uint32_t DAT_00500FB8;
extern uint32_t DAT_00500FBC;
extern uint32_t DAT_00500FC0;
extern uint32_t DAT_00500FC4;
extern uint32_t DAT_00500FC8;
extern "C" void* Auto_00500e74() __asm__("Auto_00500e74");
extern "C" void* Auto_00500e74() {
uint8_t* l_p;
uint8_t* l_r4;
uint32_t* l_countPtr;
uint32_t l_count;
l_p = (uint8_t*)FUN_00214278(DAT_00500FA8);
*(uint32_t*)(l_p + 0) = DAT_00500FAC;
l_p = (uint8_t*)FUN_001b0bc0((void*)(l_p + 0x0c), 1);
*(uint32_t*)l_p = DAT_00500FB0;
l_p = (uint8_t*)FUN_001b0bc0((void*)(l_p + 0x14), 1);
*(uint32_t*)l_p = DAT_00500FB0;
l_r4 = l_p - 0x20;
*(uint32_t*)(l_p - 0x10) = *(uint32_t*)(l_p + 4);
*(uint8_t*)(l_p - 0x0c) = *(uint8_t*)(l_p + 8);
*(uint32_t*)(l_p - 0x08) = *(uint32_t*)(l_p + 0x0c);
*(uint8_t*)(l_p - 0x04) = *(uint8_t*)(l_p + 0x10);
*(uint32_t*)(l_r4 + 8) = 0;
FUN_002140fc((void*)(uintptr_t)DAT_00500FB4, (void*)l_r4);
l_countPtr = (uint32_t*)(uintptr_t)DAT_00500FB8;
l_count = *l_countPtr;
if (l_count > 1) {
    if (l_count == 0xFFFFFFFFu) {
        uint8_t* l_tmp = (uint8_t*)FUN_00190d98(0xFFFFFFF4u);
        if (l_tmp != 0) {
            *(uint32_t*)(l_tmp + 0) = 0x14;
            *(uint32_t*)(l_tmp + 4) = l_count;
            FUN_00100050((void*)(l_tmp + 8), (void*)(uintptr_t)DAT_00500FBC, 0x14, l_count);
        }
    }
    l_count = *l_countPtr;
    *(uint32_t*)(l_r4 + 8) = (uint32_t)(uintptr_t)FUN_00190d9c(l_count * 20);
    l_count = *l_countPtr;
    if (l_count != 0) {
        uint32_t l_i = 0;
        do {
            uint8_t* l_entry = (uint8_t*)(uintptr_t)*(uint32_t*)(l_r4 + 8) + (l_i * 20);
            if (l_entry != 0) {
                *(uint32_t*)(l_entry + 0) = DAT_00500FC0;
                *(uint32_t*)(l_entry + 4) = *(uint32_t*)(l_r4 + 0x24);
                *(uint8_t*)(l_entry + 8) = *(uint8_t*)(l_r4 + 0x28);
                *(uint32_t*)(l_entry + 0x0c) = *(uint32_t*)(l_r4 + 0x2c);
                *(uint8_t*)(l_entry + 0x10) = *(uint8_t*)(l_r4 + 0x30);
                *(uint32_t*)(l_entry + 0) = DAT_00500FB0;
            }
            l_i++;
            l_count = *l_countPtr;
        } while (l_i < l_count);
    }
}
return FUN_0030299c((void*)l_r4, (void*)(uintptr_t)DAT_00500FC8, (void*)(uintptr_t)DAT_00500FC4);
}
