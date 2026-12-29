// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002c0a4c(void*);
void FUN_002c0a68(void*);
void FUN_00287f60(void*, void*);
void FUN_00287f9c(void*, void*, void*);
extern "C" void Auto_00556b08(void* arg0) __asm__("Auto_00556b08");
extern "C" void Auto_00556b08(void* arg0) {
uint8_t* obj = static_cast<uint8_t*>(arg0);
uint8_t* node = *reinterpret_cast<uint8_t**>(obj + 0x24);
uint8_t* end = obj + 0x24;
if (node == end) return;
while (true) {
    uint8_t* cur = node;
    node = *reinterpret_cast<uint8_t**>(cur);
    uint8_t* item = cur - 0x80;
    if (FUN_002c0a4c(item) == 0) {
        FUN_002c0a68(item);
        FUN_00287f60(obj + 0x20, cur);
        FUN_00287f9c(obj + 0x14, obj + 0x18, cur);
    }
    if (node == end) break;
}
}
