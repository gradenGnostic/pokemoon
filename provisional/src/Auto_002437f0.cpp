// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*ReadIndexFn)(uint32_t);
extern "C" void Auto_002437f0(uint32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002437f0");
extern "C" void Auto_002437f0(uint32_t arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
const uintptr_t flagAddr = static_cast<uintptr_t>(*reinterpret_cast<const volatile uint32_t*>(static_cast<uintptr_t>(0x00243948u)));
const uintptr_t mgrA = static_cast<uintptr_t>(*reinterpret_cast<const volatile uint32_t*>(static_cast<uintptr_t>(0x00243944u)));
const uintptr_t argAddr = static_cast<uintptr_t>(*reinterpret_cast<const volatile uint32_t*>(static_cast<uintptr_t>(0x0024394cu)));
ReadIndexFn fn = reinterpret_cast<ReadIndexFn>(static_cast<uintptr_t>(0x00543010u));
uintptr_t node;
if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
  node = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(mgrA + 0x0cu));
} else {
  uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
  if (idx != 0u) {
    uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(mgrA + 0x08u));
    node = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(arr + static_cast<uintptr_t>(idx) * 4u));
  } else {
    node = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(mgrA + 0x0cu));
  }
}
while (node != 0u) {
  if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
    *reinterpret_cast<volatile uint8_t*>(node + 0x14u) = 0u;
  } else {
    uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
    if (idx != 0u) {
      uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(node + 0x10u));
      *reinterpret_cast<volatile uint8_t*>(arr + static_cast<uintptr_t>(idx)) = 0u;
    } else {
      *reinterpret_cast<volatile uint8_t*>(node + 0x14u) = 0u;
    }
  }
  if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
    *reinterpret_cast<volatile uint8_t*>(node + 0x24u) = 0u;
  } else {
    uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
    if (idx != 0u) {
      uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(node + 0x20u));
      *reinterpret_cast<volatile uint8_t*>(arr + static_cast<uintptr_t>(idx)) = 0u;
    } else {
      *reinterpret_cast<volatile uint8_t*>(node + 0x24u) = 0u;
    }
  }
  uintptr_t next;
  if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
    next = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(node + 0x34u));
  } else {
    uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
    if (idx != 0u) {
      uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(node + 0x30u));
      next = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(arr + static_cast<uintptr_t>(idx) * 4u));
    } else {
      next = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(node + 0x34u));
    }
  }
  node = next;
}
if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
  *reinterpret_cast<volatile uint32_t*>(mgrA + 0x0cu) = 0u;
} else {
  uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
  if (idx != 0u) {
    uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(mgrA + 0x08u));
    *reinterpret_cast<volatile uint32_t*>(arr + static_cast<uintptr_t>(idx) * 4u) = 0u;
  } else {
    *reinterpret_cast<volatile uint32_t*>(mgrA + 0x0cu) = 0u;
  }
}
const uintptr_t mgrB = static_cast<uintptr_t>(*reinterpret_cast<const volatile uint32_t*>(static_cast<uintptr_t>(0x00243950u)));
if (*reinterpret_cast<volatile uint8_t*>(flagAddr) == 0u) {
  *reinterpret_cast<volatile uint32_t*>(mgrB + 0x0cu) = 1u;
} else {
  uint32_t idx = fn(*reinterpret_cast<volatile uint32_t*>(argAddr));
  if (idx != 0u) {
    uintptr_t arr = static_cast<uintptr_t>(*reinterpret_cast<volatile uint32_t*>(mgrB + 0x08u));
    *reinterpret_cast<volatile uint32_t*>(arr + static_cast<uintptr_t>(idx) * 4u) = 1u;
  } else {
    *reinterpret_cast<volatile uint32_t*>(mgrB + 0x0cu) = 1u;
  }
}
}
