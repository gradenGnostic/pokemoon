// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
extern "C" uint32_t Auto_00189070(void* arg0, uint16_t arg1) __asm__("Auto_00189070");
extern "C" uint32_t Auto_00189070(void* arg0, uint16_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* tmp = (uint8_t*)FUN_00232050();
if (tmp) tmp = *(uint8_t**)(tmp + 0x0c);
tmp = tmp + 0x50;
uint8_t* obj = tmp;
void* vt = *(void**)obj;
void (*init)(void*) = reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 0x08));
init(obj);
uint8_t* root = *(uint8_t**)(self + 0x38);
uint8_t* cand = root;
uint8_t* node = *(uint8_t**)(root + 0x04);
while (node) {
    uint16_t key = *(uint16_t*)(node + 0x10);
    if (key >= arg1) {
        cand = node;
        node = *(uint8_t**)(node + 0x08);
    } else {
        node = *(uint8_t**)(node + 0x0c);
    }
}
if (cand != root) {
    uint16_t ckey = *(uint16_t*)(cand + 0x10);
    if (ckey > arg1) cand = root;
}
void* vt2 = *(void**)obj;
void (*fini)(void*) = reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt2 + 0x0c));
if (cand == root) {
    fini(obj);
    return 0;
}
uint32_t val = *(uint32_t*)(cand + 0x14);
fini(obj);
return val;
}
