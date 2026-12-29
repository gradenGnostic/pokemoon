// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0045012c(void*, void*, void*);
void FUN_0057fb64(void*);
void FUN_004490b0(void*);
void* FUN_00357788();
void* FUN_00472ed0(void*, int);
int FUN_00465f24(void*);
int FUN_004aabac(void*);
int FUN_004aabc0(void*, void*);
void FUN_00468f0c(void*, void*);
void FUN_004aaedc(void*, void*);
int FUN_00465d80(void*, void*);
void FUN_004490e8(void*, void*);
void FUN_00450420(void*, void*);
void FUN_00469354(void*);
extern "C" void Auto_0044f9f4(void* arg0, void* arg1) __asm__("Auto_0044f9f4");
extern "C" void Auto_0044f9f4(void* arg0, void* arg1) {
uint8_t stack_buf[0x28c];
uint8_t* sp = stack_buf;
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t* param = static_cast<uint8_t*>(arg1);
FUN_0045012c(arg0, self + 0x60, arg1);
FUN_0057fb64(arg1);
FUN_004490b0(sp);
void* stored = FUN_00357788();
*reinterpret_cast<void**>(sp + 0x250) = stored;
uint32_t sl = 0;
while (sl < 2) {
    void* r7v = FUN_00472ed0(stored, (int)sl);
    uint8_t* r7 = static_cast<uint8_t*>(r7v);
    if (r7 != 0 && *reinterpret_cast<void**>(r7 + 0x10) != 0) {
        uint8_t* head = static_cast<uint8_t*>(*reinterpret_cast<void**>(r7 + 0x00));
        uint8_t* r6 = static_cast<uint8_t*>(*reinterpret_cast<void**>(head + 0x04));
        while (r6 != head) {
            void* objv = *reinterpret_cast<void**>(r6 + 0x08);
            uint8_t* obj = static_cast<uint8_t*>(objv);
            if (obj != 0 && FUN_00465f24(obj) != 0) {
                int chk = FUN_004aabac(obj);
                bool skip = false;
                if (chk != 0) {
                    uint8_t* list4c_head = static_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x4c));
                    uint8_t* node = static_cast<uint8_t*>(*reinterpret_cast<void**>(list4c_head + 0x04));
                    while (node != list4c_head) {
                        if (FUN_004aabc0(node + 0x08, obj + 0x208) != 0) { skip = true; break; }
                        node = static_cast<uint8_t*>(*reinterpret_cast<void**>(node + 0x04));
                    }
                }
                if (!skip) {
                    FUN_00468f0c(sp, obj);
                    sp[0x248] = 0x54;
                    sp[0x249] = 0x00;
                    uint8_t* list60_head = static_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x60));
                    uint8_t* node4 = static_cast<uint8_t*>(*reinterpret_cast<void**>(list60_head + 0x04));
                    while (node4 != list60_head) {
                        FUN_004aaedc(sp + 0x278, node4 + 0x08);
                        uint32_t* a = reinterpret_cast<uint32_t*>(sp + 0x258);
                        uint32_t* b = reinterpret_cast<uint32_t*>(sp + 0x278);
                        a[0] = b[0]; a[1] = b[1]; a[2] = b[2]; a[3] = b[3];
                        FUN_004aaedc(sp + 0x278, obj);
                        uint32_t* c = reinterpret_cast<uint32_t*>(sp + 0x268);
                        uint32_t* d = reinterpret_cast<uint32_t*>(sp + 0x278);
                        c[0] = d[0]; c[1] = d[1]; c[2] = d[2]; c[3] = d[3];
                        if (FUN_00465d80(sp + 0x258, sp + 0x268) != 0) {
                            sp[0x249] = node4[0x251];
                        }
                        node4 = static_cast<uint8_t*>(*reinterpret_cast<void**>(node4 + 0x04));
                    }
                    uint32_t N = *reinterpret_cast<uint32_t*>(param + 0x08);
                    uint8_t* S = static_cast<uint8_t*>(*reinterpret_cast<void**>(param + 0x00));
                    uint32_t idx0 = *reinterpret_cast<uint32_t*>(param + 0x0c);
                    uint8_t* arr = static_cast<uint8_t*>(*reinterpret_cast<void**>(param + 0x04));
                    if (N > 0) {
                        uint32_t cur = idx0;
                        uint32_t count = 0;
                        bool found = false;
                        while (true) {
                            uint32_t off = 0x258 + 0x260 * cur;
                            if (arr[off] == 0) { found = true; break; }
                            cur++;
                            if (N <= cur) cur = 0;
                            count++;
                            if (!(N > count)) break;
                        }
                        if (found) {
                            uint32_t newIdx = cur + 1;
                            uint32_t storeIdx = newIdx;
                            if (newIdx >= N) storeIdx = 0;
                            *reinterpret_cast<uint32_t*>(param + 0x0c) = storeIdx;
                            uint8_t* slot = arr + 0x260 * cur;
                            slot[0x258] = 0x01;
                            FUN_004490e8(slot + 0x08, sp);
                            *reinterpret_cast<void**>(slot + 0x04) = S;
                            void* oldNext = *reinterpret_cast<void**>(S + 0x00);
                            *reinterpret_cast<void**>(slot + 0x00) = oldNext;
                            *reinterpret_cast<void**>(static_cast<uint8_t*>(oldNext) + 0x04) = slot;
                            *reinterpret_cast<void**>(S + 0x00) = slot;
                            uint32_t c = *reinterpret_cast<uint32_t*>(param + 0x10);
                            c++;
                            *reinterpret_cast<uint32_t*>(param + 0x10) = c;
                        }
                    }
                }
            }
            r6 = static_cast<uint8_t*>(*reinterpret_cast<void**>(r6 + 0x04));
        }
    }
    sl++;
}
FUN_00450420(arg0, arg1);
FUN_00469354(sp);
}
