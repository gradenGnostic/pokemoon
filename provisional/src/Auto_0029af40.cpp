// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0028bc34(uint32_t arg0);
void FUN_00294fa0(void* arg0);
int32_t FUN_0029becc(void* arg0, void* arg1);
extern "C" int32_t Auto_0029af40(void* arg0, void* arg1) __asm__("Auto_0029af40");
extern "C" int32_t Auto_0029af40(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* info = (uint8_t*)arg1;
int32_t count = *(int32_t*)(info + 4);
if (count <= 0) {
    return count;
}
int32_t n = *(int32_t*)(info + 8);
if (n > 0) {
    int32_t i = 0;
    do {
        uint8_t* entry = *(uint8_t**)(info + 0x10 + (i * 4));
        if (*(uint32_t*)(entry + 0x24) == *(uint32_t*)(info + 0x0c)) {
            if (*(uint32_t*)(entry + 0xd8) != 0) {
                uint32_t h = *(uint32_t*)(entry + 0xe0);
                if (h != 0) {
                    do {
                        h = FUN_0028bc34(h);
                    } while (h != 0);
                }
                h = *(uint32_t*)(entry + 0xe4);
                if (h != 0) {
                    do {
                        h = FUN_0028bc34(h);
                    } while (h != 0);
                }
                FUN_00294fa0((void*)(entry + 0x240));
                *(uint32_t*)(entry + 0xd8) = 0;
                uint8_t* ref = *(uint8_t**)(entry + 0x1c);
                int32_t rc = *(int32_t*)(ref + 4) - 1;
                *(int32_t*)(ref + 4) = rc;
                *(uint32_t*)(entry + 0x24) = 0xFFFFFFFFu;
                if (rc == 0) {
                    *(int32_t*)(base + 0x474) = *(int32_t*)(base + 0x474) - 1;
                }
                *(int32_t*)(base + 0x328) = *(int32_t*)(base + 0x328) + 1;
                uint32_t idx = *(uint32_t*)(entry + 0x18);
                uint8_t* slot = base + (idx * 4);
                uint8_t* head = *(uint8_t**)(slot + 0x20);
                uint8_t* next = *(uint8_t**)(entry + 0xd4);
                if (head == entry) {
                    *(uint8_t**)(slot + 0x20) = next;
                    if (next != 0) {
                        *(uint32_t*)(next + 0xd0) = 0;
                    }
                } else {
                    uint8_t* prev = *(uint8_t**)(entry + 0xd0);
                    if (next != 0) {
                        *(uint8_t**)(next + 0xd0) = prev;
                    }
                    *(uint8_t**)(prev + 0xd4) = next;
                }
            }
        }
        i++;
    } while (i < *(int32_t*)(info + 8));
}
return FUN_0029becc(arg0, arg1);
}
