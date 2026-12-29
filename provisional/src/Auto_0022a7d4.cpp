// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_2343fc(void *self, void *data, uint32_t size);
uint32_t sub_179274(void *self, uint32_t pos);
void sub_18f6e8(void *self, void *data);
void sub_54423c(void *self, void *data);
void sub_19fb34(void *self, void *data);
extern "C" uint32_t Auto_0022a7d4(void* arg0, void* arg1) __asm__("Auto_0022a7d4");
extern "C" uint32_t Auto_0022a7d4(void* arg0, void* arg1) {
int8_t mode = *((int8_t *)arg0 + 0x3b);
uint32_t saved = 0;
if (mode == 0) {
    uint8_t val = *((uint8_t *)arg1 + 4);
    uint8_t zero = 0;
    void *p = (val > 0) ? (void *)&zero : (void *)&val;
    sub_2343fc(arg0, p, 1);
    uint8_t *stream = *(uint8_t **)((uint8_t *)arg0 + 8);
    saved = *(uint32_t *)(stream + 0x10);
    uint32_t placeholder = 0;
    sub_2343fc(arg0, &placeholder, 4);
}
sub_2343fc(arg0, (uint8_t *)arg1 + 8, 8);
sub_2343fc(arg0, (uint8_t *)arg1 + 0x10, 4);
sub_18f6e8(arg0, (uint8_t *)arg1 + 0x14);
sub_54423c(arg0, (uint8_t *)arg1 + 0x1c);
sub_54423c(arg0, (uint8_t *)arg1 + 0x30);
sub_2343fc(arg0, (uint8_t *)arg1 + 0x44, 2);
sub_19fb34(arg0, (uint8_t *)arg1 + 0x48);
uint32_t start = *(uint32_t *)((uint8_t *)arg1 + 0x68);
uint32_t end = *(uint32_t *)((uint8_t *)arg1 + 0x6c);
uint32_t count = (end - start) >> 3;
sub_2343fc(arg0, &count, 4);
uint32_t it = *(uint32_t *)((uint8_t *)arg1 + 0x68);
uint32_t endIt = *(uint32_t *)((uint8_t *)arg1 + 0x6c);
while (it != endIt) {
    sub_18f6e8(arg0, (void *)(uintptr_t)it);
    it += 8;
}
uint32_t result = sub_2343fc(arg0, (uint8_t *)arg1 + 0x78, 8);
if (mode == 0) {
    uint8_t *stream = *(uint8_t **)((uint8_t *)arg0 + 8);
    uint32_t cur = *(uint32_t *)(stream + 0x10);
    sub_179274(arg0, saved);
    uint32_t size = cur - saved - 4;
    sub_2343fc(arg0, &size, 4);
    result = sub_179274(arg0, cur);
}
return result;
}
