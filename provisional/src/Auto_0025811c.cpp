// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0025811c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0025811c");
extern "C" uint32_t Auto_0025811c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t uVar1;
uint32_t uVar2;
uint8_t *puVar3;
uint8_t *puVar4;
uint8_t bVar5;
uint8_t bVar6;
uint8_t bVar7;
uint8_t bVar8;
uint8_t bVar9;
uint32_t uVar10;
uint32_t uVar11;
uint32_t uVar12;
uint32_t uVar13;
uint32_t local_8[2];

uVar1 = *(uint32_t *)(uintptr_t)0x00258280u;
if (((uint32_t)(arg0 - 0x100000u) >= *(uint32_t *)(uintptr_t)0x0025827Cu) || (arg1 == 0) || ((arg0 & 3u) != 0u)) {
    return uVar1;
}
puVar3 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00258284u);
if (puVar3[0] != 0u) {
    return *(uint32_t *)(uintptr_t)0x00258288u;
}
puVar4 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0025828Cu);
if (puVar3[2] != 0u) {
    ((void (*)(void *))(uintptr_t)0x00258CB8u)((void *)puVar4);
    ((void (*)(void *))(uintptr_t)0x00258D2Cu)((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00258290u));
    puVar3[2] = 0u;
} else {
    bVar5 = puVar4[0x2Cu];
    bVar6 = puVar4[0x38u];
    bVar7 = puVar4[0x39u];
    bVar8 = puVar4[0x1C8u];
    bVar9 = puVar4[0x1C9u];
    uVar10 = *(uint32_t *)(void *)(puVar4 + 0x28u);
    uVar11 = *(uint32_t *)(void *)(puVar4 + 0x1CCu);
    uVar12 = *(uint32_t *)(void *)(puVar4 + 0x30u);
    uVar13 = *(uint32_t *)(void *)(puVar4 + 0x34u);
    ((void (*)(void *))(uintptr_t)0x00258CB8u)((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0025828Cu));
    ((void (*)(void *))(uintptr_t)0x00258D2Cu)((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00258290u));
    *(uint32_t *)(void *)(puVar4 + 0x28u) = uVar10;
    puVar4[0x2Cu] = bVar5;
    *(uint32_t *)(void *)(puVar4 + 0x30u) = uVar12;
    *(uint32_t *)(void *)(puVar4 + 0x34u) = uVar13;
    puVar4[0x38u] = bVar6;
    puVar4[0x39u] = bVar7;
    puVar4[0x1C8u] = bVar8;
    puVar4[0x1C9u] = bVar9;
    *(uint32_t *)(void *)(puVar4 + 0x1CCu) = uVar11;
}
((void (*)(uint32_t, int32_t))(uintptr_t)0x00258318u)(arg0, arg1);
*(int32_t *)(void *)(puVar4 + 0x20u) = arg1;
local_8[0] = *(uint32_t *)(uintptr_t)0x002582A4u;
local_8[1] = 0x00258294u;
((void (*)(uint32_t, uint32_t, void *))(uintptr_t)0x002583C8u)(2u, 0u, (void *)local_8);
uVar2 = ((uint32_t (*)(void *))(uintptr_t)0x00258D68u)((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x002582A8u));
puVar3 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00258284u);
*(uint32_t *)(void *)(puVar3 + 4u) = uVar2;
*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x002582ACu) = uVar2;
puVar3[0] = 1u;
return 0u;
}
