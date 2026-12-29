// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00287B34(void* arg0, const void* arg1, const void* arg2, uint32_t arg3);
extern void* sub_00287BB4(void* arg0);
extern void sub_00278790(void* arg0, uint32_t arg1);
extern void* sub_0027882C(void* arg0);
extern const void* g_0029DEFC;
extern const void* g_0029DF00;
extern uint32_t g_0029DF04;
extern uint8_t g_0029DF08[];
extern uint32_t g_0029DF0C;
extern "C" uint32_t Auto_0029ddc4(void* arg0, uint8_t* arg1, uint32_t arg2) __asm__("_ZN2nw3lyt11LoadTextureEPNS0_11TextureInfoEPKvj");
extern "C" uint32_t Auto_0029ddc4(void* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t* base = arg1;
uint8_t* p = base + arg2;
uint32_t size = *(uint32_t*)(p - 4);
uint32_t aligned = (size + 3u) & ~3u;
uint8_t* block = base + aligned;
sub_00287B34((void*)block, g_0029DF00, g_0029DEFC, 1u);
uint16_t count = *(uint16_t*)(block + 0x10);
uint8_t* found = 0;
uint32_t i = 0;
if (count != 0) {
    do {
        uint8_t* entry = (uint8_t*)sub_00287BB4((void*)block);
        uint32_t v = *(uint32_t*)entry;
        i++;
        uint16_t count2 = *(uint16_t*)(block + 0x10);
        if (v + g_0029DF04 == 0) {
            found = entry;
        }
        count = count2;
    } while (i < count);
}
if (found == 0) {
    return 0u;
}
uint8_t fmt = *(found + 0x0e);
uint16_t w = *(uint16_t*)(found + 0x08);
uint16_t h = *(uint16_t*)(found + 0x0a);
uint32_t idx = (uint32_t)fmt * 5u;
uint32_t tableVal = *(uint32_t*)(g_0029DF08 + idx * 4u + 0x0cu);
uint16_t adjW = (uint16_t)tableVal;
while (adjW != 0 && w > adjW) {
    adjW = (uint16_t)(g_0029DF0C & ((uint32_t)adjW << 1));
}
uint16_t adjH = (uint16_t)tableVal;
while (adjH != 0 && h > adjH) {
    adjH = (uint16_t)(g_0029DF0C & ((uint32_t)adjH << 1));
}
sub_00278790((void*)base, size);
void* tex = sub_0027882C((void*)base);
uint8_t flags = *(found + 0x0f);
uint32_t packedWH = (uint32_t)w | ((uint32_t)h << 16);
uint32_t packedAdj = (uint32_t)adjW | ((uint32_t)adjH << 16);
uint8_t out9 = (uint8_t)(((uint32_t)flags << 28) >> 30);
uint8_t* out = (uint8_t*)arg0;
*(void**)(out + 0x10) = tex;
*(uint32_t*)(out + 0x00) = 0u;
*(uint32_t*)(out + 0x04) = packedWH;
*(uint32_t*)(out + 0x0c) = packedAdj;
*(out + 0x08) = fmt;
*(out + 0x09) = out9;
return 1u;
}
