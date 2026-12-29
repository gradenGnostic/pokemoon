// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0024afc0(void *arg0, void *arg1);
void *FUN_0024e0e8(uint32_t arg0);
void FUN_00555eec(void *arg0, void *arg1);
void FUN_00555e54(void *arg0, void *arg1, uint32_t arg2);
void *FUN_0024e4e0(void *arg0, uint32_t arg1);
void FUN_00555e6c(void *arg0);
extern "C" uint32_t Auto_0024c4a8(int32_t* arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_0024c4a8");
extern "C" uint32_t Auto_0024c4a8(int32_t* arg0, int32_t* arg1, int32_t* arg2) {
void *v0 = 0;
void *v4 = 0;
void *v8 = 0;
void *vc = 0;
FUN_0024afc0(&v0, (void *)arg0);
if (v0 == 0) {
    return 2;
}
uint8_t *obj = (uint8_t *)(*(void **)arg0);
uint16_t id = *(uint16_t *)(obj + 10);
void *tbl = FUN_0024e0e8((uint32_t)id);
FUN_00555eec(&v4, (void *)((uint8_t *)(*(void **)arg2) + 8));
if (v4 == 0) {
    return 2;
}
v8 = v0;
FUN_00555e54((void *)((uint8_t *)v4 + 8), &v8, (uint32_t)id);
if (tbl != 0) {
    for (int32_t i = 0; i < 3; i++) {
        uint16_t vid = *(uint16_t *)((uint8_t *)tbl + (i * 2) + 2);
        if (vid == 0) {
            break;
        }
        uint8_t *list = (uint8_t *)(*(void **)arg2) + 8;
        void *node = FUN_0024e4e0(*(void **)((uint8_t *)(*(void **)arg2) + 16), 2);
        if (node != 0) {
            void *node8 = (void *)((uint8_t *)node + 8);
            if (node8 != 0) {
                FUN_00555e6c(node8);
            }
            void *head = *(void **)list;
            *(void **)node = head;
            *((void **)node + 1) = (void *)list;
            *(void **)list = node;
            *(void **)((uint8_t *)head + 4) = node;
        }
        if (node == 0) {
            return 2;
        }
        vc = v0;
        FUN_00555e54((void *)((uint8_t *)node + 8), &vc, (uint32_t)vid);
    }
}
*(void **)arg1 = v0;
*(void **)arg0 = *(void **)((uint8_t *)(*(void **)arg0) + 4);
return 0;
}
