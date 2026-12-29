// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004cd9d0() __asm__("Auto_004cd9d0");
extern "C" void Auto_004cd9d0() {
auto load32 = [](uintptr_t addr) -> uint32_t { return *(const uint32_t*)(addr); };
auto store32 = [](uintptr_t addr, uint32_t v) -> void { *(uint32_t*)(addr) = v; };
auto load8 = [](uintptr_t addr) -> uint8_t { return *(const uint8_t*)(addr); };
auto store8 = [](uintptr_t addr, uint8_t v) -> void { *(uint8_t*)(addr) = v; };
auto call_alloc = reinterpret_cast<void* (*)(uint32_t)>((uintptr_t)0x00214278u);
auto call_reg = reinterpret_cast<void (*)(uint32_t, void*)>((uintptr_t)0x002140FCu);
auto call_190d98 = reinterpret_cast<void* (*)(uint32_t)>((uintptr_t)0x00190D98u);
auto call_190d9c = reinterpret_cast<void* (*)(uint32_t)>((uintptr_t)0x00190D9Cu);
auto call_100050 = reinterpret_cast<void (*)(void*, uint32_t, uint32_t, uint32_t)>((uintptr_t)0x00100050u);
auto call_4b49f0 = reinterpret_cast<void (*)(uint32_t)>((uintptr_t)0x004B49F0u);
auto call_tail = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>((uintptr_t)0x0030299Cu);

uintptr_t lit_4cddd8 = (uintptr_t)0x004CDDD8u;
uintptr_t lit_4cdddc = (uintptr_t)0x004CDDDCu;
uintptr_t lit_4cdde0 = (uintptr_t)0x004CDDE0u;
uintptr_t lit_4cdde4 = (uintptr_t)0x004CDDE4u;
uintptr_t lit_4cdde8 = (uintptr_t)0x004CDDE8u;
uintptr_t lit_4cddec = (uintptr_t)0x004CDDECu;
uintptr_t lit_4cddef0 = (uintptr_t)0x004CDDEF0u;
uintptr_t lit_4cddf4 = (uintptr_t)0x004CDDEF4u;
uintptr_t lit_4cddf8 = (uintptr_t)0x004CDDF8u;
uintptr_t lit_4cddfc = (uintptr_t)0x004CDDFCu;
uintptr_t lit_4cde00 = (uintptr_t)0x004CDE00u;
uintptr_t lit_4cde04 = (uintptr_t)0x004CDE04u;
uintptr_t lit_4cde08 = (uintptr_t)0x004CDE08u;
uintptr_t lit_4cde0c = (uintptr_t)0x004CDE0Cu;
uintptr_t lit_4cde10 = (uintptr_t)0x004CDE10u;
uintptr_t lit_4cde14 = (uintptr_t)0x004CDE14u;
uintptr_t lit_4cde18 = (uintptr_t)0x004CDE18u;
uintptr_t lit_4cde1c = (uintptr_t)0x004CDE1Cu;
uintptr_t lit_4cde20 = (uintptr_t)0x004CDE20u;
uintptr_t lit_4cde24 = (uintptr_t)0x004CDE24u;
uintptr_t lit_4cde28 = (uintptr_t)0x004CDE28u;
uintptr_t lit_4cde2c = (uintptr_t)0x004CDE2Cu;
uintptr_t lit_4cde30 = (uintptr_t)0x004CDE30u;

uint32_t sb = 0u;
uint32_t sl = 0x14u;
uint32_t r5 = load32(lit_4cdde0);
uint32_t r6 = load32(lit_4cdde4);
uint32_t r8ptr = load32(lit_4cddec);

/* Block 1 */
void* obj = call_alloc(load32(lit_4cddd8));
uint8_t* r4 = (uint8_t*)obj;
store32((uintptr_t)(r4 + 0), load32(lit_4cdddc));
store8((uintptr_t)(r4 + 0x1c), (uint8_t)1u);
store8((uintptr_t)(r4 + 0x14), (uint8_t)sb);
store32((uintptr_t)(r4 + 0x10), sb);
store32((uintptr_t)(r4 + 0x0c), r6);
store32((uintptr_t)(r4 + 0x18), sb);
store8((uintptr_t)(r4 + 0x30), (uint8_t)1u);
store8((uintptr_t)(r4 + 0x28), (uint8_t)sb);
store32((uintptr_t)(r4 + 0x24), sb);
store32((uintptr_t)(r4 + 0x20), r6);
store32((uintptr_t)(r4 + 0x2c), sb);
store32((uintptr_t)(r4 + 8), sb);
call_reg(load32(lit_4cdde8), r4);
{
  uint32_t count = load32((uintptr_t)r8ptr);
  if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
      void* p = call_190d98((uint32_t)0xFFFFFFF4u);
      if (p != 0) {
        uint8_t* q = (uint8_t*)p + 8;
        store32((uintptr_t)(q - 4), count);
        store32((uintptr_t)(q - 8), sl);
        call_100050((void*)q, load32(lit_4cddef0), 0x14u, count);
      }
    }
    uint32_t bytes = (count + count * 4u) * 4u;
    void* arr = call_190d9c(bytes);
    store32((uintptr_t)(r4 + 8), (uint32_t)(uintptr_t)arr);
    uint32_t i = 0u;
    while (i < count) {
      uintptr_t entry = (uintptr_t)arr + (uintptr_t)(i * 0x14u);
      if (entry != 0u) {
        store32(entry + 0, r5);
        store32(entry + 4, load32((uintptr_t)(r4 + 0x24)));
        store8(entry + 8, load8((uintptr_t)(r4 + 0x28)));
        store32(entry + 0x0c, load32((uintptr_t)(r4 + 0x2c)));
        store8(entry + 0x10, load8((uintptr_t)(r4 + 0x30)));
        store32(entry + 0, r6);
      }
      i = i + 1u;
    }
  }
}

/* Block 2 */
obj = call_alloc(load32(lit_4cddfc));
r4 = (uint8_t*)obj;
store32((uintptr_t)(r4 + 0), load32(lit_4cde00));
store8((uintptr_t)(r4 + 0x1c), (uint8_t)1u);
store8((uintptr_t)(r4 + 0x14), (uint8_t)sb);
store32((uintptr_t)(r4 + 0x10), sb);
store32((uintptr_t)(r4 + 0x0c), r6);
store32((uintptr_t)(r4 + 0x18), sb);
store8((uintptr_t)(r4 + 0x30), (uint8_t)1u);
store8((uintptr_t)(r4 + 0x28), (uint8_t)sb);
store32((uintptr_t)(r4 + 0x24), sb);
store32((uintptr_t)(r4 + 0x20), r6);
store32((uintptr_t)(r4 + 0x2c), sb);
store32((uintptr_t)(r4 + 8), sb);
call_reg(load32(lit_4cdde8), r4);
{
  uint32_t count = load32((uintptr_t)r8ptr);
  if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
      void* p = call_190d98((uint32_t)0xFFFFFFF4u);
      if (p != 0) {
        uint8_t* q = (uint8_t*)p + 8;
        store32((uintptr_t)(q - 4), count);
        store32((uintptr_t)(q - 8), sl);
        call_100050((void*)q, load32(lit_4cde08), 0x14u, count);
      }
    }
    uint32_t bytes = (count + count * 4u) * 4u;
    void* arr = call_190d9c(bytes);
    store32((uintptr_t)(r4 + 8), (uint32_t)(uintptr_t)arr);
    uint32_t i = 0u;
    while (i < count) {
      uintptr_t entry = (uintptr_t)arr + (uintptr_t)(i * 0x14u);
      if (entry != 0u) {
        store32(entry + 0, r5);
        store32(entry + 4, load32((uintptr_t)(r4 + 0x24)));
        store8(entry + 8, load8((uintptr_t)(r4 + 0x28)));
        store32(entry + 0x0c, load32((uintptr_t)(r4 + 0x2c)));
        store8(entry + 0x10, load8((uintptr_t)(r4 + 0x30)));
        store32(entry + 0, r6);
      }
      i = i + 1u;
    }
  }
}

/* Block 3 */
obj = call_alloc(load32(lit_4cde10));
r4 = (uint8_t*)obj;
store32((uintptr_t)(r4 + 0), load32(lit_4cde14));
store32((uintptr_t)(r4 + 0x10), 0u);
store32((uintptr_t)(r4 + 0x0c), 0u);
store32((uintptr_t)(r4 + 8), sb);
call_reg(load32(lit_4cdde8), r4);
{
  uint32_t count = load32((uintptr_t)r8ptr);
  if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
      call_4b49f0((uint32_t)0xFFFFFFFCu);
    }
    void* arr = call_190d9c(count * 4u);
    store32((uintptr_t)(r4 + 8), (uint32_t)(uintptr_t)arr);
    uint32_t i = 0u;
    while (i < count) {
      uintptr_t entry = (uintptr_t)arr + (uintptr_t)(i * 4u);
      if (entry != 0u) {
        store32(entry, load32((uintptr_t)(r4 + 0x10)));
      }
      i = i + 1u;
    }
  }
}

/* Block 4 */
obj = call_alloc(load32(lit_4cde1c));
r4 = (uint8_t*)obj;
store32((uintptr_t)(r4 + 0), load32(lit_4cde20));
store32((uintptr_t)(r4 + 0x10), 100u);
store32((uintptr_t)(r4 + 0x0c), 100u);
store32((uintptr_t)(r4 + 8), sb);
call_reg(load32(lit_4cdde8), r4);
{
  uint32_t count = load32((uintptr_t)r8ptr);
  if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
      call_4b49f0((uint32_t)0xFFFFFFFCu);
    }
    void* arr = call_190d9c(count * 4u);
    store32((uintptr_t)(r4 + 8), (uint32_t)(uintptr_t)arr);
    uint32_t i = 0u;
    while (i < count) {
      uintptr_t entry = (uintptr_t)arr + (uintptr_t)(i * 4u);
      if (entry != 0u) {
        store32(entry, load32((uintptr_t)(r4 + 0x10)));
      }
      i = i + 1u;
    }
  }
}

/* Block 5 */
obj = call_alloc(load32(lit_4cde28));
r4 = (uint8_t*)obj;
store32((uintptr_t)(r4 + 0), load32(lit_4cde2c));
store32((uintptr_t)(r4 + 0x10), 0u);
store32((uintptr_t)(r4 + 0x0c), 0u);
store32((uintptr_t)(r4 + 8), sb);
call_reg(load32(lit_4cdde8), r4);
{
  uint32_t count = load32((uintptr_t)r8ptr);
  if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
      call_4b49f0((uint32_t)0xFFFFFFFCu);
    }
    void* arr = call_190d9c(count * 4u);
    store32((uintptr_t)(r4 + 8), (uint32_t)(uintptr_t)arr);
    uint32_t i = 0u;
    while (i < count) {
      uintptr_t entry = (uintptr_t)arr + (uintptr_t)(i * 4u);
      if (entry != 0u) {
        store32(entry, load32((uintptr_t)(r4 + 0x10)));
      }
      i = i + 1u;
    }
  }
}

call_tail((void*)r4, load32(lit_4cde30), load32(lit_4cddf4));
return;
}
