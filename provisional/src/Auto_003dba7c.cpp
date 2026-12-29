// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00483FB0(void*);
uint32_t sub_001D1E58(void*);
void sub_003DED8C(void*);
void sub_003DE8C8(void*, uint32_t);
void* sub_00357688(void);
void sub_003DF468(void*, void*);
void sub_00583A8C(void*);
extern "C" void* Auto_003dba7c(void* arg0, void* arg1) __asm__("Auto_003dba7c");
extern "C" void* Auto_003dba7c(void* arg0, void* arg1) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* a1 = (uint8_t*)arg1;
if (*(uint8_t*)(a1 + 0x10) != 4) {
    uint32_t local[3];
    local[0] = *(uint32_t*)(a1 + 0x38);
    local[1] = *(uint32_t*)(a1 + 0x3C);
    local[2] = *(uint32_t*)(a1 + 0x40);
    if (sub_00483FB0((void*)local) != 0) {
        uint8_t* p34c = *(uint8_t**)(a0 + 0x34C);
        if (p34c != 0) {
            uint8_t* list = *(uint8_t**)(a0 + 0x20);
            if (list != 0) {
                uint8_t* it = *(uint8_t**)list;
                uint8_t* end = *(uint8_t**)(list + 4);
                while (it != end) {
                    uint32_t v = *(uint32_t*)(it + 8);
                    void* obj = *(void**)p34c;
                    void* fnp = *(void**)obj;
                    ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t))fnp)(p34c, it, v, 1, 0);
                    list = *(uint8_t**)(a0 + 0x20);
                    it = it + 0x2C;
                    end = *(uint8_t**)(list + 4);
                }
            }
        }
    } else {
        uint32_t r = sub_001D1E58((void*)local);
        uint8_t local2[16];
        sub_003DED8C((void*)local2);
        sub_003DE8C8((void*)local2, r);
        void* s = sub_00357688();
        sub_003DF468(s, (void*)local2);
    }
}
sub_00583A8C(*(void**)(a0 + 0x10));
return *(void**)(a0 + 0x20);
}
