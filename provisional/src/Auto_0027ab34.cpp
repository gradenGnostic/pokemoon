// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t svc_0x28_get_system_tick(void);
extern "C" uint32_t Auto_0027ab34(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0027ab34");
extern "C" uint32_t Auto_0027ab34(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t start_lo = 0u;
uint32_t start_hi = 0u;
uint32_t arg2v = arg2;
uint32_t arg3v = arg3;
const uint32_t *pa = *(const uint32_t *const *)(uintptr_t)0x0027ACA8u;
uint32_t a_lo = pa[0];
uint32_t a_hi = pa[1];
if (((a_lo ^ arg2v) | (a_hi ^ arg3v)) != 0u) {
    const uint32_t *pb = *(const uint32_t *const *)(uintptr_t)0x0027ACACu;
    uint32_t b_lo = pb[0];
    uint32_t b_hi = pb[1];
    if (((b_lo ^ arg2v) | (b_hi ^ arg3v)) != 0u) {
        uint64_t t = svc_0x28_get_system_tick();
        start_lo = (uint32_t)t;
        start_hi = (uint32_t)(t >> 32);
    }
}
for (;;) {
    uint8_t flag = 0u;
    ((void (*)(void))(uintptr_t)0x00107D1Cu)();
    int32_t chk = ((int32_t (*)(uint32_t, uint8_t *))(uintptr_t)0x0027C460u)(arg0, &flag);
    if (chk < 0) {
        ((void (*)(int32_t, uint32_t))(uintptr_t)0x00107A18u)(chk, 0x0027ABB8u);
    }
    ((void (*)(void))(uintptr_t)0x00107E14u)();
    if (flag != 0u) {
        return 1u;
    }
    const uint32_t *pa2 = *(const uint32_t *const *)(uintptr_t)0x0027ACA8u;
    uint32_t a2_lo = pa2[0];
    uint32_t a2_hi = pa2[1];
    if (((a2_lo ^ arg2v) | (a2_hi ^ arg3v)) == 0u) {
        return 0u;
    }
    const uint32_t *pb2 = *(const uint32_t *const *)(uintptr_t)0x0027ACACu;
    uint32_t b2_lo = pb2[0];
    uint32_t b2_hi = pb2[1];
    if (((b2_lo ^ arg2v) | (b2_hi ^ arg3v)) != 0u) {
        uint64_t t2 = svc_0x28_get_system_tick();
        uint32_t cur_lo = (uint32_t)t2;
        uint32_t cur_hi = (uint32_t)(t2 >> 32);
        uint32_t el_lo = cur_lo - start_lo;
        uint32_t borrow = (cur_lo < start_lo) ? 1u : 0u;
        uint32_t el_hi = cur_hi - start_hi - borrow;
        uint32_t k = *(const uint32_t *)(uintptr_t)0x0027ACB0u;
        uint64_t p0 = (uint64_t)el_lo * (uint64_t)k;
        uint32_t p0_hi = (uint32_t)(p0 >> 32);
        uint64_t p1 = (uint64_t)el_hi * 3u;
        uint32_t p1_lo = (uint32_t)p1;
        uint64_t p2 = (uint64_t)el_hi * (uint64_t)k;
        uint32_t p2_lo = (uint32_t)p2;
        uint32_t p2_hi = (uint32_t)(p2 >> 32);
        uint32_t sign = (uint32_t)((int32_t)el_hi >> 31);
        p2_hi = p2_hi + sign * k;
        uint64_t cross = ((uint64_t)p2_hi << 32) | (uint64_t)p2_lo;
        cross = cross + (uint64_t)3u * (uint64_t)el_lo;
        uint32_t cross_lo = (uint32_t)cross;
        uint32_t cross_hi = (uint32_t)(cross >> 32);
        uint32_t res_lo = cross_lo + p0_hi;
        uint32_t carry = (res_lo < cross_lo) ? 1u : 0u;
        uint32_t res_hi = cross_hi + p1_lo + carry;
        uint64_t timeout = ((uint64_t)arg3v << 32) | (uint64_t)arg2v;
        uint64_t converted = ((uint64_t)res_hi << 32) | (uint64_t)res_lo;
        if ((int64_t)timeout < (int64_t)converted) {
            return 0u;
        }
    }
    uint32_t obj = *(const uint32_t *)(uintptr_t)0x0027ACB4u;
    ((void (*)(uint32_t, uint32_t))(uintptr_t)0x001082C4u)(obj, 0u);
}
}
