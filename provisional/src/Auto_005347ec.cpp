// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005347ec(void* arg0) __asm__("Auto_005347ec");
extern "C" void Auto_005347ec(void* arg0) {
if (!arg0) return;
void* head = nullptr;
__builtin_memcpy(&head, arg0, sizeof(head));
while (head) {
  void* next = nullptr;
  __builtin_memcpy(&next, (const uint8_t*)head + 4, sizeof(next));
  ::operator delete(head);
  head = next;
  __builtin_memcpy(arg0, &head, sizeof(head));
}
}
