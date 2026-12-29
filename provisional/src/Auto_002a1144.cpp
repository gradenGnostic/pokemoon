// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a1144(void* arg0, const int8_t* arg1, int32_t arg2) __asm__("Auto_002a1144");
extern "C" void* Auto_002a1144(void* arg0, const int8_t* arg1, int32_t arg2) {
uint8_t* obj = (uint8_t*)arg0;
uint32_t count = ((uint32_t (*)(void*))*(uintptr_t*)(*(uintptr_t*)obj + 0x24))(obj);
uint32_t i = 0;
while (i < count) {
    uint8_t* item = ((uint8_t* (*)(void*, uint32_t))*(uintptr_t*)(*(uintptr_t*)obj + 0x28))(obj, i);
    if (item != 0) {
        const int8_t* name = *(const int8_t**)(item + 0x80);
        int32_t j = 0;
        bool match = true;
        while (j < 28) {
            int8_t a = arg1[j];
            int8_t b = name[j];
            if (b != a) { match = false; break; }
            if (b == 0) return item;
            j++;
        }
        if (match) return item;
    }
    i++;
}
if (arg2 != 0) {
    uint8_t* head = obj + 0x14;
    uint8_t* cur = *(uint8_t**)head;
    while (cur != head) {
        uint8_t* nodeObj = cur - 4;
        void* res = ((void* (*)(void*, void*))*(uintptr_t*)(*(uintptr_t*)nodeObj + 0x50))(nodeObj, (void*)arg1);
        if (res != 0) return res;
        cur = *(uint8_t**)cur;
    }
}
return 0;
}
