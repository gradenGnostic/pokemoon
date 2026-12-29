// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035e9f8(void* obj, uint32_t value);
void FUN_0035ea24(void* obj, uint32_t value);
void FUN_0035e92c(void* obj, uint32_t value);
void FUN_0035e9cc(void* obj, uint32_t value);
void FUN_0035ea50(void* obj, uint32_t value);
void FUN_0035ea7c(void* obj, uint32_t value);
void FUN_0035e864(void* obj, uint32_t value);
uint64_t FUN_0049bce0(void* obj);
extern "C" uint64_t Auto_00437c58(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00437c58");
extern "C" uint64_t Auto_00437c58(uint8_t* arg0, const uint8_t* arg1) {
uint8_t* base = arg0;
uint8_t* obj = base + 0x5740;
const uint8_t* p = arg1;
uint32_t idx = (uint32_t)p[5] + (uint32_t)p[6] * 100u;
FUN_0035e9f8(obj, idx);
FUN_0035ea24(obj, (uint32_t)p[4]);
FUN_0035e92c(obj, (uint32_t)p[3]);
FUN_0035e9cc(obj, (uint32_t)p[2]);
FUN_0035ea50(obj, (uint32_t)p[1]);
FUN_0035ea7c(obj, (uint32_t)p[0]);
FUN_0035e864(obj, 0u);
uint64_t v1 = FUN_0049bce0(obj);

const uint8_t* q = base + 0x5648;
uint32_t idx2 = (uint32_t)q[5] + (uint32_t)q[6] * 100u;
FUN_0035e9f8(obj, idx2);
FUN_0035ea24(obj, (uint32_t)q[4]);
FUN_0035e92c(obj, (uint32_t)q[3]);
FUN_0035e9cc(obj, (uint32_t)q[2]);
FUN_0035ea50(obj, (uint32_t)q[1]);
FUN_0035ea7c(obj, (uint32_t)q[0]);
FUN_0035e864(obj, 0u);
uint64_t v2 = FUN_0049bce0(obj);

if (v1 < v2) {
    return 0;
}
return v1 - v2;
}
