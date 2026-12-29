// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0017a570(uint32_t size);
void *FUN_002389c4(void *ptr);
void FUN_002343fc(void *dst, const void *src, uint32_t len);
int32_t FUN_0023ad94(void);
void FUN_0017944c(void *dst, const void *src);
void FUN_001cb1f8(void *ctx, void *node);
void FUN_001eb9d8(void *dst, void *a, int32_t b);
void FUN_001a9018(void *out, void *a, void *b, void *ctx, int32_t flag);
extern "C" void Auto_001a8a9c(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_001a8a9c");
extern "C" void Auto_001a8a9c(void* arg0, void* arg1, int32_t arg2) {
void *l_obj;
uint8_t l_b0;
uint8_t l_b15;
l_obj = FUN_0017a570(0x40u);
if (l_obj != (void *)0) {
    l_obj = FUN_002389c4(l_obj);
}
l_b15 = (uint8_t)0x15;
l_b0 = (uint8_t)0;
FUN_002343fc(l_obj, &l_b0, 1u);
FUN_002343fc(l_obj, &l_b15, 1u);
if (FUN_0023ad94() != 0) {
    uint8_t l_b1;
    uint8_t l_b0b;
    uint32_t l_val;
    uint8_t *l_head;
    uint8_t *l_node;
    l_b1 = (uint8_t)1;
    FUN_0017944c(l_obj, &l_b1);
    l_b0b = (uint8_t)0;
    FUN_002343fc(l_obj, &l_b0b, 1u);
    l_val = *(uint32_t *)((uint8_t *)arg0 + 0x50);
    FUN_002343fc(l_obj, &l_val, 4u);
    l_head = *(uint8_t **)((uint8_t *)arg0 + 0x4c);
    l_node = *(uint8_t **)l_head;
    while (l_node != l_head) {
        uint8_t *l_payload;
        uint8_t *l_innerHead;
        uint8_t *l_innerNode;
        l_payload = *(uint8_t **)(l_node + 8);
        l_val = *(uint32_t *)(l_payload + 0x18);
        FUN_002343fc(l_obj, &l_val, 4u);
        l_innerHead = *(uint8_t **)(l_payload + 0x14);
        l_innerNode = *(uint8_t **)l_innerHead;
        while (l_innerNode != l_innerHead) {
            FUN_001cb1f8(l_obj, (void *)(l_innerNode + 8));
            l_innerNode = *(uint8_t **)l_innerNode;
        }
        l_node = *(uint8_t **)l_node;
    }
    FUN_001eb9d8((void *)((uint8_t *)arg0 + 0x38), arg1, arg2);
} else {
    uint8_t l_b0c;
    l_b0c = (uint8_t)0;
    FUN_0017944c(l_obj, &l_b0c);
}
{
    uint32_t l_outbuf[8];
    FUN_001a9018((void *)l_outbuf, arg0, arg1, l_obj, 1);
}
if (l_obj != (void *)0) {
    (*(void (**)(void *))(*(void **)((uint8_t *)(*(void **)l_obj) + 4)))(l_obj);
}
}
