// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_0058a564(void*, void*);
extern "C" uint32_t Auto_00189130(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00189130");
extern "C" uint32_t Auto_00189130(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint16_t key = (uint16_t)arg1;
uint32_t val = arg2;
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
    uint16_t nkey = *(uint16_t*)(node + 0x10);
    if (nkey >= key) {
        cand = node;
        node = *(uint8_t**)(node + 0x08);
    } else {
        node = *(uint8_t**)(node + 0x0c);
    }
}
if (cand != root) {
    uint16_t ckey = *(uint16_t*)(cand + 0x10);
    if (ckey > key) cand = root;
}
void* vt2 = *(void**)obj;
void (*fini)(void*) = reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt2 + 0x0c));
if (cand != root) {
    fini(obj);
    return 0;
}
void* slot = FUN_0058a564(self + 0x28, &key);
*(uint32_t*)slot = val;
fini(obj);
return 1;
}
