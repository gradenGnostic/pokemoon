// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *PTR_0023d358;
extern "C" void *PTR_0023d35c;
extern "C" void *PTR_0023d360;
extern "C" uint32_t DAT_0023d364;
extern "C" uint8_t DAT_0023d368;
extern "C" void *PTR_0023d36c;
extern "C" void *FUN_0017a570(uint32_t size);
extern "C" void *FUN_00214278(void *obj);
extern "C" void *FUN_0023437c(void *obj);
extern "C" void FUN_0058b634(void *a, void *b);
extern "C" void FUN_002140fc(void *a, void *b);
extern "C" void FUN_00549ca4(void *obj);
extern "C" int32_t FUN_00543010(void *obj);
extern "C" void *FUN_00190d9c(uint32_t size);
extern "C" uint32_t Auto_0023d1d8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023d1d8");
extern "C" uint32_t Auto_0023d1d8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *manager = (uint8_t *)PTR_0023d358;
uint8_t *obj = *(uint8_t **)(manager + 0xA4);
if (obj == 0) {
    void *mem = FUN_0017a570(0x3Cu);
    if (mem == 0) {
        obj = 0;
    } else {
        uint8_t *p = (uint8_t *)FUN_00214278(mem);
        *(void **)p = PTR_0023d35c;
        p = p + 0xC;
        p = (uint8_t *)FUN_0023437c(p);
        p = p + 0x18;
        p = (uint8_t *)FUN_0023437c(p);
        obj = p - 0x24;
        FUN_0058b634(obj + 0x0C, p);
        *(uint32_t *)(obj + 8) = 0;
        FUN_002140fc(PTR_0023d360, obj);
        if (DAT_0023d364 > 1u) {
            FUN_00549ca4(obj);
        }
    }
    *(uint8_t **)(manager + 0xA4) = obj;
}

uint8_t *pool;
if (DAT_0023d368 != 0) {
    int32_t idx = FUN_00543010(PTR_0023d36c);
    if (idx != 0) {
        uint32_t uidx = (uint32_t)idx;
        uint8_t *base = *(uint8_t **)(obj + 8);
        pool = base + uidx * 24u;
    } else {
        pool = obj + 0xC;
    }
} else {
    pool = obj + 0xC;
}

uint8_t *node = *(uint8_t **)(pool + 4);
uint8_t *sentinel = *(uint8_t **)(pool + 0x10);
if (node != 0) {
    *(uint8_t **)(pool + 4) = *(uint8_t **)node;
} else {
    uint8_t *cur = *(uint8_t **)(pool + 8);
    uint8_t *endp = *(uint8_t **)(pool + 0xC);
    if (cur == endp) {
        uint8_t *blockList = *(uint8_t **)(pool + 0);
        uint32_t newCap;
        if (blockList == 0) {
            newCap = 0x20u;
        } else {
            uint32_t old = *(uint32_t *)(blockList + 4);
            uint32_t calc = old + (old >> 1) + (old >> 3);
            uint32_t alt = old + 0x20u;
            newCap = (alt > calc) ? alt : calc;
        }
        uint8_t *block = (uint8_t *)FUN_00190d9c(0xCu);
        uint8_t *data = (uint8_t *)FUN_00190d9c(newCap * 12u);
        *(uint8_t **)(block + 8) = data;
        *(uint8_t **)(block + 0) = *(uint8_t **)(pool + 0);
        *(uint32_t *)(block + 4) = newCap;
        *(uint8_t **)(pool + 0) = block;
        *(uint8_t **)(pool + 8) = data;
        *(uint8_t **)(pool + 0xC) = data + newCap * 12u;
        cur = data;
    }
    node = cur;
    *(uint8_t **)(pool + 8) = cur + 0xC;
}

*(int32_t *)(node + 8) = arg0;
*(uint8_t **)(node + 0) = sentinel;
uint8_t *prev = *(uint8_t **)(sentinel + 4);
*(uint8_t **)(node + 4) = prev;
*(uint8_t **)prev = node;
*(uint8_t **)(sentinel + 4) = node;

uint32_t count = *(uint32_t *)(pool + 0x14);
count = count + 1u;
*(uint32_t *)(pool + 0x14) = count;
return count;
}
