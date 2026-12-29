// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void *self, void *data, uint32_t size);
uint32_t FUN_00179274(void *self, uint32_t pos);
extern "C" uint32_t Auto_00540f88(void* arg0, void* arg1) __asm__("Auto_00540f88");
extern "C" uint32_t Auto_00540f88(void* arg0, void* arg1) {
uint8_t *l_start = (uint8_t *)(uintptr_t)*(uint32_t *)arg1;
uint8_t *l_end = (uint8_t *)(uintptr_t)*((uint32_t *)arg1 + 1);
uint32_t l_count = (uint32_t)((l_end - l_start) / 24);
uint32_t l_result = FUN_002343fc(arg0, &l_count, 4);
uint8_t *l_cur = l_start;
while (l_cur != l_end) {
    int8_t l_mode = *(int8_t *)((uint8_t *)arg0 + 0x3b);
    uint32_t l_saved = 0;
    if (l_mode == 0) {
        uint8_t l_zero = 0;
        uint8_t l_byte = *(uint8_t *)(l_cur + 4);
        uint8_t l_tmp = l_byte;
        void *l_ptr = &l_tmp;
        if (l_byte != 0) {
            l_ptr = &l_zero;
        }
        FUN_002343fc(arg0, l_ptr, 1);
        uint32_t l_zero32 = 0;
        uint8_t *l_stream = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 8);
        l_saved = *(uint32_t *)(l_stream + 0x10);
        FUN_002343fc(arg0, &l_zero32, 4);
    }
    l_result = FUN_002343fc(arg0, l_cur + 8, 8);
    l_result = FUN_002343fc(arg0, l_cur + 0x10, 1);
    if (l_mode == 0) {
        uint8_t *l_stream = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 8);
        uint32_t l_curpos = *(uint32_t *)(l_stream + 0x10);
        FUN_00179274(arg0, l_saved);
        uint32_t l_size = (l_curpos - l_saved) - 4;
        FUN_002343fc(arg0, &l_size, 4);
        l_result = FUN_00179274(arg0, l_curpos);
    }
    l_cur += 24;
}
return l_result;
}
