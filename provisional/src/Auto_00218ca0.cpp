// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058cd00(void* arg0, void* arg1, const void* arg2);
uint32_t FUN_001fe5b0(void* arg0, void* arg1, void* arg2, const void* arg3, float arg4);
void FUN_00190d74(void* arg0);
extern "C" uint32_t Auto_00218ca0(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4) __asm__("Auto_00218ca0");
extern "C" uint32_t Auto_00218ca0(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4) {
void* v7 = *(void**)0x00218DDCu;
void* v6 = *(void**)0x00218DD8u;
uint8_t* v[3];
v[0] = 0;
v[1] = 0;
v[2] = 0;
struct { void* vptr; uint8_t flag; uint8_t pad[3]; uint8_t data[16]; } tmp;
tmp.vptr = v7;
tmp.flag = 0;
for (int i = 0; i < 16; ++i) tmp.data[i] = 0;
uint8_t* it = *(uint8_t**)arg2;
uint8_t* srcEnd = *((uint8_t**)arg2 + 1);
while (it != srcEnd) {
    for (int i = 0; i < 8; ++i) tmp.data[i] = it[i];
    if (v[1] == v[2]) {
        FUN_0058cd00((void*)v, (void*)v[1], (const void*)&tmp);
    } else {
        uint8_t* slot = v[1];
        v[1] = slot + 24;
        if (slot != 0) {
            *(void**)slot = v6;
            slot[4] = tmp.flag;
            for (int i = 0; i < 8; ++i) slot[8 + i] = tmp.data[i];
            for (int i = 0; i < 8; ++i) slot[16 + i] = tmp.data[8 + i];
            *(void**)slot = v7;
        }
    }
    it = it + 8;
}
uint32_t result = FUN_001fe5b0((void*)((uint8_t*)arg0 + 24), arg1, (void*)v, (const void*)&arg3, arg4);
uint8_t* p = v[0];
uint8_t* e = v[1];
while (p != e) {
    (*(void (**)(void*))(*(void**)p))(p);
    p = p + 24;
}
FUN_00190d74((void*)v[0]);
return result;
}
