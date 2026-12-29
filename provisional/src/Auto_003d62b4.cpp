// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *sub_00105500(uint32_t size, void *allocator);
extern void *sub_004B4968(uint32_t size, void *allocator);
extern void sub_00100050(void *dst, const void *src, uint32_t size, uint32_t flags);
extern void sub_00357CD8(void *ptr);
extern void sub_0030181C(void *ptr);
extern void sub_004005EC(void *a0, void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
extern uint32_t sub_003FFC7C(void *a0, uint32_t a1, void *a2, void *a3);
extern void *sub_00407CFC(void *a0, void *a1);
extern void sub_00406EB8(void);
extern uint32_t sub_0040C9C4(void *a0);
extern void sub_003D2B44(void *a0, uint32_t a1);
extern const uint8_t g_unk_003D659C[];
extern uint8_t g_unk_003D65A0;
extern "C" uint32_t Auto_003d62b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy");
extern "C" uint32_t Auto_003d62b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t b24 = *(uint8_t *)(self + 0x24);
uint8_t b25;
if (b24 != 0) {
    b25 = *(uint8_t *)(self + 0x25);
    if (b25 == 1) {
        return 0u;
    }
} else {
    return 0u;
}
{
    uint8_t b14 = *(uint8_t *)(self + 0x14);
    if (b14 != 0 && b14 != 0x11) {
        return 0u;
    }
}
{
    void *allocatorC = *(void **)(self + 0x0C);
    void *node = sub_00105500(0x18u, allocatorC);
    void *slotArray = 0;
    uint32_t slotCount = 1u;
    uint32_t slotCursor = 0u;
    uint32_t slotSizeCounter = 0u;
    if (node != 0) {
        uint8_t *n = (uint8_t *)node;
        *(uint32_t *)(n + 0x00) = 0u;
        *(uint32_t *)(n + 0x04) = 0u;
        *(uint32_t *)(n + 0x08) = 0u;
        *(uint32_t *)(n + 0x0C) = 0u;
        *(uint8_t *)(n + 0x10) = 0u;
    }
    slotArray = sub_004B4968(0x18u, allocatorC);
    if (slotArray != 0) {
        sub_00100050(slotArray, g_unk_003D659C, 0x18u, 1u);
    }
    /* locals: [sp+4]=node, [sp+8]=slotArray, [sp+0xc]=count, [sp+0x10]=cursor */
    *(void **)node = node;
    *((void **)((uint8_t *)node + 4)) = node;
    {
        uint8_t *entry = 0;
        uint32_t scanned = 0u;
        uint32_t idx = slotCursor;
        if (slotCount != 0u) {
            do {
                uint8_t *cand = (uint8_t *)slotArray + idx * 0x18u;
                if (*(uint8_t *)(cand + 0x10) == 0u) {
                    uint32_t next = idx + 1u;
                    if (next >= slotCount) {
                        next = 0u;
                    }
                    slotCursor = next;
                    entry = cand;
                    break;
                }
                idx = idx + 1u;
                scanned = scanned + 1u;
                if (idx >= slotCount) {
                    idx = 0u;
                }
            } while (scanned < slotCount);
        }
        if (entry != 0) {
            *(uint8_t *)(entry + 0x10) = 1u;
            *(void **)(entry + 0x04) = node;
            *(uint32_t *)(entry + 0x08) = arg2;
            *(uint32_t *)(entry + 0x0C) = arg3;
            *(void **)(entry + 0x00) = *(void **)((uint8_t *)node + 0x00);
            *(void **)((uint8_t *)(*(void **)((uint8_t *)node + 0x00)) + 0x04) = entry;
            *(void **)((uint8_t *)node + 0x00) = entry;
            slotSizeCounter = slotSizeCounter + 1u;
        }
    }
    sub_004005EC(*(void **)(self + 0x18), (void *)(self + 0xC0), *(uint32_t *)(self + 0x188), 0xAu, 0u);
    {
        uint32_t result = sub_003FFC7C(*(void **)(self + 0x18), arg1, (void *)&node, *(void **)(self + 0x1C));
        if (slotArray != 0) {
            sub_00357CD8(slotArray);
            slotArray = 0;
        }
        if (node != 0) {
            sub_0030181C(node);
            node = 0;
        }
        {
            void *obj = sub_00105500(0x420u, *(void **)(self + 0x10));
            if (obj != 0) {
                void *obj18 = *(void **)(self + 0x18);
                obj = sub_00407CFC(obj, (void *)((uint8_t *)obj18 + 0x18));
            }
            *(void **)(self + 0x20) = obj;
            sub_00406EB8();
            if (arg1 == 0u) {
                g_unk_003D65A0 = 1u;
            } else if (arg1 == 1u) {
                g_unk_003D65A0 = 0u;
            }
            if (result != 0u) {
                void *obj18b = *(void **)(self + 0x18);
                uint32_t st = sub_0040C9C4((void *)((uint8_t *)obj18b + 0x18));
                if (st == 0u) {
                    uint8_t v = *(uint8_t *)((uint8_t *)obj18b + 0x31);
                    if (!(v == 1u || v == 2u || v == 0xAu)) {
                        sub_003D2B44((void *)(self + 0x60), 0x1Eu);
                    }
                }
                *(uint8_t *)(self + 0x14) = 1u;
                *(uint8_t *)(self + 0x25) = 1u;
            }
        }
        if (slotArray != 0) {
            sub_00357CD8(slotArray);
        }
        if (node != 0) {
            sub_0030181C(node);
        }
        return result;
    }
}
}
