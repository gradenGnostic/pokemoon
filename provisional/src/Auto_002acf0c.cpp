// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00489654(void*);
extern uint32_t FUN_004865f0(void*, uint32_t, void*);
extern void FUN_002b7c18(void*, void*, uint32_t);
extern uint32_t FUN_004891b0(void*, uint32_t);
extern void FUN_002b7b70(void*, uint32_t, uint32_t);
extern "C" void Auto_002acf0c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002acf0c");
extern "C" void Auto_002acf0c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self;
uint32_t lo;
uint32_t hi;
uint8_t* list;

self = (uint8_t*)arg0;
lo = arg1;
hi = arg2;
list = *(uint8_t**)(self + 0x218);
if (list != 0) {
    uint32_t count;
    count = *(uint32_t*)list;
    if (count != 0) {
        uint32_t i = 0;
        do {
            uint8_t* cur;
            uint32_t val;
            cur = *(uint8_t**)(self + 0x218);
            val = *(uint32_t*)(cur + 4 + i * 4);
            if (lo <= val && val <= hi) {
                *(uint32_t*)(cur + 4 + i * 4) = 0;
            }
            i = i + 1;
            list = *(uint8_t**)(self + 0x218);
            count = *(uint32_t*)list;
        } while (i < count);
    }
}
{
    void* field10 = *(void**)(self + 0x10);
    if (field10 != 0) {
        uint32_t total = FUN_00489654(field10);
        if (total != 0) {
            uint8_t query[12];
            uint8_t local[20];
            uint32_t idx = 0;
            do {
                *(uint32_t*)(query + 0) = 0xFFFFFFFFu;
                query[8] = 0;
                if (FUN_004865f0(field10, idx | 0x5000000u, query) != 0) {
                    if (query[8] != 0) {
                        void* (*vfn)(void*, uint32_t);
                        void* item;
                        vfn = *(void* (**)(void*, uint32_t))(*(uint8_t**)self + 0x10);
                        item = vfn(arg0, *(uint32_t*)(query + 0));
                        if (item != 0) {
                            uint32_t n;
                            FUN_002b7c18(local, item, 1);
                            n = *(uint32_t*)(query + 4);
                            if (n != 0) {
                                uint32_t j = 0;
                                do {
                                    uint32_t v = FUN_004891b0(local, j);
                                    if (v != 0) {
                                        if (lo <= v && v <= hi) {
                                            FUN_002b7b70(local, j, 0);
                                        }
                                    }
                                    j = j + 1;
                                } while (j < *(uint32_t*)(query + 4));
                            }
                        }
                    }
                }
                idx = idx + 1;
            } while (idx < total);
        }
    }
}
}
