// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0013067c(const uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0013067c");
extern "C" void Auto_0013067c(const uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
const uint32_t m = 0x7F7F7F7Fu;
const uint8_t *row = arg0;
uint32_t *out = arg1;
int32_t n = arg2;
uint32_t b;
uint32_t t0;
uint32_t t1;
uint32_t t2;
uint32_t t3;
uint32_t p0;
uint32_t p1;
uint32_t p2;
uint32_t p3;
uint32_t q0;
uint32_t q1;
uint32_t q2;
uint32_t q3;

b = ((uint32_t)row[0] >> 1) & m;
t0 = ((((uint32_t)row[1]) | ((uint32_t)row[2] << 8) | ((uint32_t)row[3] << 16) | ((uint32_t)row[4] << 24)) >> 1) & m;
t1 = ((((uint32_t)row[5]) | ((uint32_t)row[6] << 8) | ((uint32_t)row[7] << 16) | ((uint32_t)row[8] << 24)) >> 1) & m;
t2 = ((((uint32_t)row[9]) | ((uint32_t)row[10] << 8) | ((uint32_t)row[11] << 16) | ((uint32_t)row[12] << 24)) >> 1) & m;
t3 = ((((uint32_t)row[13]) | ((uint32_t)row[14] << 8) | ((uint32_t)row[15] << 16) | ((uint32_t)row[16] << 24)) >> 1) & m;
row += 256;
p0 = ((b + (t0 << 8) + t0) >> 1) & m;
p1 = ((t1 + (t0 >> 24) + (t1 << 8)) >> 1) & m;
p2 = ((t2 + (t1 >> 24) + (t2 << 8)) >> 1) & m;
p3 = ((t3 + (t2 >> 24) + (t3 << 8)) >> 1) & m;

do {
    uint32_t o0;
    uint32_t o1;
    uint32_t o2;
    uint32_t o3;

    b = ((uint32_t)row[0] >> 1) & m;
    t0 = ((((uint32_t)row[1]) | ((uint32_t)row[2] << 8) | ((uint32_t)row[3] << 16) | ((uint32_t)row[4] << 24)) >> 1) & m;
    t1 = ((((uint32_t)row[5]) | ((uint32_t)row[6] << 8) | ((uint32_t)row[7] << 16) | ((uint32_t)row[8] << 24)) >> 1) & m;
    t2 = ((((uint32_t)row[9]) | ((uint32_t)row[10] << 8) | ((uint32_t)row[11] << 16) | ((uint32_t)row[12] << 24)) >> 1) & m;
    t3 = ((((uint32_t)row[13]) | ((uint32_t)row[14] << 8) | ((uint32_t)row[15] << 16) | ((uint32_t)row[16] << 24)) >> 1) & m;
    row += 256;
    q0 = ((b + (t0 << 8) + t0) >> 1) & m;
    q1 = ((t1 + (t0 >> 24) + (t1 << 8)) >> 1) & m;
    q2 = ((t2 + (t1 >> 24) + (t2 << 8)) >> 1) & m;
    q3 = ((t3 + (t2 >> 24) + (t3 << 8)) >> 1) & m;

    o0 = p0 + q0;
    o1 = p1 + q1;
    o2 = p2 + q2;
    o3 = p3 + q3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
    out += 64;

    b = ((uint32_t)row[0] >> 1) & m;
    t0 = ((((uint32_t)row[1]) | ((uint32_t)row[2] << 8) | ((uint32_t)row[3] << 16) | ((uint32_t)row[4] << 24)) >> 1) & m;
    t1 = ((((uint32_t)row[5]) | ((uint32_t)row[6] << 8) | ((uint32_t)row[7] << 16) | ((uint32_t)row[8] << 24)) >> 1) & m;
    t2 = ((((uint32_t)row[9]) | ((uint32_t)row[10] << 8) | ((uint32_t)row[11] << 16) | ((uint32_t)row[12] << 24)) >> 1) & m;
    t3 = ((((uint32_t)row[13]) | ((uint32_t)row[14] << 8) | ((uint32_t)row[15] << 16) | ((uint32_t)row[16] << 24)) >> 1) & m;
    row += 256;
    p0 = ((b + (t0 << 8) + t0) >> 1) & m;
    p1 = ((t1 + (t0 >> 24) + (t1 << 8)) >> 1) & m;
    p2 = ((t2 + (t1 >> 24) + (t2 << 8)) >> 1) & m;
    p3 = ((t3 + (t2 >> 24) + (t3 << 8)) >> 1) & m;

    o0 = q0 + p0;
    o1 = q1 + p1;
    o2 = q2 + p2;
    o3 = q3 + p3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
    out += 64;

    n -= 2;
} while (n != 0);
}
