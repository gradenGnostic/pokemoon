// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t svcGetSystemTick(void);
extern uint32_t DAT_003f0788;
extern uint64_t DAT_003f078c;
extern uint32_t DAT_003f0790;
extern "C" int32_t FUN_00302988(void *arg0);
extern "C" uint64_t FUN_0011704c(uint64_t arg0, uint64_t arg1);
extern "C" void FUN_00443eb8(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_003f0624(void* arg0, uint32_t arg1) __asm__("Auto_003f0624");
extern "C" void Auto_003f0624(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
if (self[0] == 0) {
    return;
}
uint32_t counter = *(uint32_t *)(self + 0x20);
counter = counter + 1u;
*(uint32_t *)(self + 0x20) = counter;
if (counter < 0x14u) {
    return;
}
*(uint32_t *)(self + 0x20) = 0u;

uint64_t now = svcGetSystemTick();
uint64_t prev = *(uint64_t *)(self + 8);
uint64_t end_tick = now;
if ((int64_t)end_tick >= (int64_t)prev) {
    *(uint64_t *)(self + 8) = end_tick;
} else {
    end_tick = end_tick + prev;
}

uint64_t start = *(uint64_t *)(self + 0x18);
uint64_t delta = end_tick - start;

if ((DAT_003f0788 & 1u) == 0) {
    if (FUN_00302988(&DAT_003f0788) != 0) {
        DAT_003f078c = (uint64_t)DAT_003f0790;
    }
}

uint64_t converted = FUN_0011704c(delta, DAT_003f078c);
uint64_t limit = *(uint64_t *)(self + 0x10);
if ((int64_t)limit >= (int64_t)converted) {
    return;
}

FUN_00443eb8(arg1, (uint32_t)(converted - limit));

uint64_t cur8 = *(uint64_t *)(self + 8);
if (cur8 == end_tick) {
    *(uint64_t *)(self + 0x10) = converted;
    return;
}

*(uint64_t *)(self + 0x18) = now;

if ((DAT_003f0788 & 1u) == 0) {
    if (FUN_00302988(&DAT_003f0788) != 0) {
        DAT_003f078c = (uint64_t)DAT_003f0790;
    }
}

*(uint64_t *)(self + 0x10) = FUN_0011704c(now, DAT_003f078c);
*(uint64_t *)(self + 8) = now;
return;
}
