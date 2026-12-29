// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0032d980(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0032d980");
extern "C" uint32_t Auto_0032d980(void* arg0, void* arg1, uint32_t arg2) {
typedef uint32_t (*KeyFn)(void *);
uint8_t *self = (uint8_t *)arg0;
uint32_t idx = (uint32_t)arg2;
uint32_t arrOff = 0x34u + idx * 4u;
uint32_t key = ((KeyFn)(*(void **)(*(uint8_t **)arg1 + 0x14)))(arg1);
uint32_t count = *(uint32_t *)(self + idx * 4u);
uint32_t i = 0u;
if (count != 0u) {
    do {
        uint8_t *sub = *(uint8_t **)(self + 8);
        void **arr = *(void ***)(sub + arrOff);
        void *elem = arr[i];
        uint32_t elemKey = ((KeyFn)(*(void **)(*(uint8_t **)elem + 0x14)))(elem);
        count = *(uint32_t *)(self + idx * 4u);
        if (elemKey > key) {
            uint32_t j = count;
            while (j > i) {
                uint8_t *sub2 = *(uint8_t **)(self + 8);
                void **arr2 = *(void ***)(sub2 + arrOff);
                arr2[j] = arr2[j - 1u];
                j--;
            }
            {
                uint8_t *sub3 = *(uint8_t **)(self + 8);
                void **arr3 = *(void ***)(sub3 + arrOff);
                arr3[i] = arg1;
            }
            {
                uint32_t n = *(uint32_t *)(self + idx * 4u) + 1u;
                *(uint32_t *)(self + idx * 4u) = n;
                return n;
            }
        }
        i++;
    } while (i < count);
}
{
    uint8_t *sub = *(uint8_t **)(self + 8);
    void **arr = *(void ***)(sub + arrOff);
    uint32_t cur = *(uint32_t *)(self + idx * 4u);
    arr[cur] = arg1;
}
{
    uint32_t n = *(uint32_t *)(self + idx * 4u) + 1u;
    *(uint32_t *)(self + idx * 4u) = n;
    return n;
}
}
