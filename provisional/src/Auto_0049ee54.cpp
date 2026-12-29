// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint16_t* sub_0039A3D8(void* source, uint32_t key);
extern "C" uint64_t Auto_0049ee54(void* arg0) __asm__("_ZNK5Field9EventList13EventListData15GetCurrentIndexEv");
extern "C" uint64_t Auto_0049ee54(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* source = *(void**)(self + 0x10);
uint16_t* p = sub_0039A3D8(source, 0u);
uint16_t val = *p;
p = sub_0039A3D8(source, 0u);
if (*p == 0u) {
    return (uint64_t)0;
}
p = sub_0039A3D8(source, 0u);
uint16_t cur = *p;
int count = (int)(*(self + 1));
uint32_t* table = *(uint32_t**)(self + 4);
uint32_t last = table[count - 1];
if ((uint32_t)cur > last) {
    return (uint64_t)(uint32_t)(count - 1);
}
if (count == 0) {
    return (uint64_t)0;
}
uint32_t i = 0u;
int odd = count & 1;
if (odd != 0) {
    if (table[0] >= (uint32_t)val) {
        return (uint64_t)0;
    }
    i = 1u;
}
if (count <= odd) {
    return (uint64_t)0;
}
while (i < (uint32_t)count) {
    if (table[i] >= (uint32_t)val) {
        return (uint64_t)i;
    }
    if (table[i + 1u] >= (uint32_t)val) {
        return (uint64_t)(i + 1u);
    }
    i += 2u;
}
return (uint64_t)0;
}
