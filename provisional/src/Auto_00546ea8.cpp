// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00546f28;
extern uint32_t DAT_00546f2c;
extern uint32_t g_count_00546f30;
void FUN_00214188(uint32_t arg0, uint8_t* arg1);
void* FUN_002142a4(uint8_t* arg0);
void FUN_00190d74(void* arg0);
extern "C" void* Auto_00546ea8(void* arg0) __asm__("Auto_00546ea8");
extern "C" void* Auto_00546ea8(void* arg0) {
uint8_t* obj;
uint8_t* arr;
uint32_t count;
uint32_t i;
uint8_t* entry;
obj = (uint8_t*)arg0;
*(uint32_t*)obj = DAT_00546f28;
FUN_00214188(DAT_00546f2c, obj);
arr = *(uint8_t**)(obj + 8);
if (arr != 0) {
    count = g_count_00546f30;
    i = 0;
    if (count != 0) {
        do {
            entry = *(uint8_t**)(obj + 8) + i * 20;
            (*(void (**)(void*))(*(void**)entry))((void*)entry);
            count = g_count_00546f30;
            i = i + 1;
        } while (count > i);
    }
    FUN_00190d74(*(void**)(obj + 8));
    *(uint8_t**)(obj + 8) = 0;
}
return (void*)FUN_002142a4(obj);
}
