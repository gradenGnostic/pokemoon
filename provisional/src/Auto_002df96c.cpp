// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002E76BC(void* arg0);
void sub_002EA464(void* arg0);
extern "C" int32_t Auto_002df96c(void* arg0) __asm__("Auto_002df96c");
extern "C" int32_t Auto_002df96c(void* arg0) {
int32_t result = 1;
uint32_t row = 0;
do {
    uint32_t col = 0;
    do {
        uint8_t* entry = (uint8_t*)arg0 + row * 32 + col * 4;
        void* obj = *(void**)(entry + 4);
        if (obj != 0) {
            if (*(int8_t*)((uint8_t*)obj + 0xC0) == 0) {
                sub_002EA464(obj);
                result = 0;
            } else {
                sub_002E76BC(obj);
                obj = *(void**)(entry + 4);
                if (obj != 0) {
                    uint8_t* vtbl = *(uint8_t**)obj;
                    (*(void (**)(void*))(vtbl + 0x18))(obj);
                    *(void**)(entry + 4) = 0;
                }
            }
        }
        col = (col + 1) & 0xFFU;
    } while (col < 8);
    row = (row + 1) & 0xFFU;
} while (row < 6);
return result;
}
