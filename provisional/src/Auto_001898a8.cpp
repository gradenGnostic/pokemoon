// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const void *PTR_001899E4;
int sub_53E534(void *reader, void *out);
int sub_53E594(void *reader, void *out);
void sub_17933C(void *reader);
extern "C" uint32_t Auto_001898a8(uint32_t arg0, uint8_t* arg1) __asm__("Auto_001898a8");
extern "C" uint32_t Auto_001898a8(uint32_t arg0, uint8_t* arg1) {
uint8_t *obj = arg1;
uint8_t *stream = *(uint8_t **)(obj + 0xD8);
uint8_t reader[0x20];
uint8_t out8a;
uint8_t out8b;
uint32_t out32a;
uint32_t out32b;
uint32_t cur;
uint32_t limit;
uint32_t v10;
uint32_t v18;
if (*(uint32_t *)(stream + 0x10) < 0xCu) {
    return 0u;
}
*(const void **)reader = PTR_001899E4;
__atomic_fetch_add((uint32_t *)(stream + 4), 1u, __ATOMIC_SEQ_CST);
reader[4] = 0;
*(uint8_t **)(reader + 8) = stream;
*(uint32_t *)(reader + 0x0C) = 0u;
if (sub_53E534(reader, &out8a) == 0) {
    sub_17933C(reader);
    return 0u;
}
*(uint8_t *)(obj + 0xBC) = out8a;
if (sub_53E534(reader, &out8b) == 0) {
    sub_17933C(reader);
    return 0u;
}
*(uint8_t *)(obj + 0xBD) = out8b;
cur = *(uint32_t *)(reader + 0x0C);
limit = *(uint32_t *)(stream + 0x10);
cur = cur + 2u;
if (cur > limit) {
    sub_17933C(reader);
    return 0u;
}
*(uint32_t *)(reader + 0x0C) = cur;
if (sub_53E594(reader, &out32a) == 0) {
    sub_17933C(reader);
    return 0u;
}
*(uint32_t *)(obj + 0xC0) = out32a;
if (sub_53E594(reader, &out32b) == 0) {
    sub_17933C(reader);
    return 0u;
}
*(uint32_t *)(obj + 0xC4) = out32b;
stream = *(uint8_t **)(obj + 0xD8);
v18 = *(uint32_t *)(stream + 0x18);
v10 = *(uint32_t *)(stream + 0x10);
*(uint32_t *)(stream + 0x10) = v10 + v18 - 0xCu;
*(uint32_t *)(stream + 0x18) = 0xCu;
sub_17933C(reader);
return 1u;
}
