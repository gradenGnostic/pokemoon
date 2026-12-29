// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00328640(uint8_t *arg0);
uint32_t sub_00417360(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint32_t arg3, float arg4);
extern "C" uint32_t Auto_00418458(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4) __asm__("_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_");
extern "C" uint32_t Auto_00418458(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4) {
if (arg1 == 0 || arg3 == 0) {
    return 0;
}
uint32_t v = sub_00328640((uint8_t *)arg1);
return sub_00417360((uint8_t *)arg0, (uint8_t *)arg1, arg2, v, arg4);
}
