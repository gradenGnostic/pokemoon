// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t sub_35be88(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3);
void sub_108b84(void* dst, void* src, uint32_t size);
void* sub_105500(uint32_t size, void* manager);
void* sub_1605ec(void* obj, void* ctx, void* res, float s0, float s1);
void* sub_30ea04(void* obj);
void sub_30e590(void* obj, void* a1, void* a2);
void* sub_30e8c0(void* obj, uint32_t flag, void* a2, void* a3, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, int32_t s4);
void sub_30f0c4(void* obj, void* a1);
void* sub_30e510(void* obj);
extern "C" uint32_t Auto_00307528(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("_ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE");
extern "C" uint32_t Auto_00307528(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 4) != 0) {
  return sub_35be88(0, 0, 0, 0);
}
*(uint8_t*)(self + 4) = 1;
sub_108b84(self + 8, arg1, 0x56);
uint8_t v = *(uint8_t*)(self + 8);
uint32_t count = 0;
if (v == 1 || v == 3 || v == 4 || v == 5 || v == 6 || v == 7 || v == 8 || v == 10 || v == 11 || v == 12 || v == 13 || v == 14 || v == 15 || v == 20) {
  count = 1;
} else if (v == 9 || v == 17 || v == 19) {
  count = 2;
} else if (v == 16 || v == 18) {
  count = 3;
}
/* Unknown PC-relative literals at 0x307928/0x30792c; values not provided by disassembly. */
float lit_s16 = 0.0f;
float lit_s17 = 0.0f;
*(uint32_t*)(self + 0x70) = count;
for (uint32_t i = 0; i < count; i++) {
  void* obj = sub_105500(0x8c, *(void**)((uint8_t*)arg2 + 8));
  if (obj != 0) {
    obj = sub_1605ec(obj, *(void**)((uint8_t*)arg2 + 8), *(void**)(self + 0x0c), lit_s17, lit_s16);
  }
  *(void**)(self + 0x78 + i * 4) = obj;
  if (*(uint8_t*)(self + 0x5c) != 0) {
    void* obj2 = sub_105500(0x8c, *(void**)((uint8_t*)arg2 + 8));
    if (obj2 != 0) {
      obj2 = sub_1605ec(obj2, *(void**)((uint8_t*)arg2 + 8), *(void**)(self + 0x0c), lit_s17, lit_s16);
    }
    *(void**)(self + 0x84 + i * 4) = obj2;
  }
}
v = *(uint8_t*)(self + 0x24);
count = 0;
if (v == 1 || v == 3 || v == 4 || v == 5 || v == 6 || v == 7 || v == 8 || v == 10 || v == 11 || v == 12 || v == 13 || v == 14 || v == 15 || v == 20) {
  count = 1;
} else if (v == 9 || v == 17 || v == 19) {
  count = 2;
} else if (v == 16 || v == 18) {
  count = 3;
}
*(uint32_t*)(self + 0x74) = count;
for (uint32_t i = 0; i < count; i++) {
  void* obj = sub_105500(0x8c, *(void**)((uint8_t*)arg2 + 8));
  if (obj != 0) {
    obj = sub_1605ec(obj, *(void**)((uint8_t*)arg2 + 8), *(void**)(self + 0x28), lit_s17, lit_s16);
  }
  *(void**)(self + 0x90 + i * 4) = obj;
}
uint8_t v8 = *(uint8_t*)(self + 8);
uint8_t v24 = *(uint8_t*)(self + 0x24);
uint8_t v40 = *(uint8_t*)(self + 0x40);
bool need_depth = false;
if (v8 == 2 || v8 == 3 || v8 == 5 || v8 == 6 || v8 == 7 || v8 == 9 || v8 == 10 || v8 == 11 || v8 == 12 || v8 == 13 || v8 == 14 || v8 == 15 || v8 == 16 || v8 == 19 || v8 == 20) need_depth = true;
else if (v24 == 2 || v24 == 3 || v24 == 5 || v24 == 6 || v24 == 7 || v24 == 9 || v24 == 10 || v24 == 11 || v24 == 12 || v24 == 13 || v24 == 14 || v24 == 15 || v24 == 16 || v24 == 19 || v24 == 20) need_depth = true;
else if (v40 == 2 || v40 == 3 || v40 == 5 || v40 == 6 || v40 == 7 || v40 == 9 || v40 == 10 || v40 == 11 || v40 == 12 || v40 == 13 || v40 == 14 || v40 == 15 || v40 == 16 || v40 == 19 || v40 == 20) need_depth = true;
if (need_depth) {
  void* obj = sub_105500(0x14, *(void**)((uint8_t*)arg2 + 8));
  if (obj != 0) {
    obj = sub_30ea04(obj);
  }
  *(void**)(self + 0xcc) = obj;
  sub_30e590(*(void**)(self + 0xcc), arg2, arg4);
  for (uint32_t bi = 0; bi < 3; bi++) {
    uint8_t vb = *(uint8_t*)(self + bi * 0x1c + 8);
    uint32_t mode = 0;
    if (vb == 2 || vb == 3 || vb == 5 || vb == 9 || vb == 10 || vb == 12 || vb == 16 || vb == 19) mode = 1;
    else if (vb == 6 || vb == 11 || vb == 13 || vb == 14) mode = 2;
    else if (vb == 7 || vb == 15 || vb == 20) mode = 3;
    *(uint32_t*)(self + 0xc0 + bi * 4) = mode;
    for (uint32_t j = 0; j < mode; j++) {
      uint8_t* blk = self + bi * 0x1c;
      uint32_t flag = (bi == 2) ? 1u : 0u;
      void* r = sub_30e8c0(*(void**)(self + 0xcc), flag, arg2, arg3,
                           *(uint32_t*)(blk + 0x10), *(uint32_t*)(blk + 0x14), *(uint32_t*)(blk + 0x18), *(uint32_t*)(blk + 0x1c), (int32_t)*(int8_t*)(blk + 0x20));
      *(void**)(self + 0xd0 + bi * 12 + j * 4) = r;
      if (bi == 0 && *(uint8_t*)(self + 0x5c) != 0) {
        void* r2 = sub_30e8c0(*(void**)(self + 0xcc), 0, arg2, arg3,
                              *(uint32_t*)(self + 0x10), *(uint32_t*)(self + 0x14), *(uint32_t*)(self + 0x18), *(uint32_t*)(self + 0x1c), (int32_t)*(int8_t*)(self + 0x20));
        *(void**)(self + 0xf4 + j * 4) = r2;
      }
    }
  }
}
v8 = *(uint8_t*)(self + 8);
if (v8 == 4 || v8 == 5 || v8 == 6 || v8 == 7 || v8 == 11) {
  void* obj = sub_105500(0x88, *(void**)((uint8_t*)arg2 + 8));
  if (obj != 0) {
    sub_30f0c4(obj, arg2);
  }
  *(void**)(self + 0x100) = obj;
  if (*(uint8_t*)(self + 0x5c) != 0) {
    void* obj2 = sub_105500(0x88, *(void**)((uint8_t*)arg2 + 8));
    if (obj2 != 0) {
      sub_30f0c4(obj2, arg2);
    }
    *(void**)(self + 0x104) = obj2;
  }
}
v24 = *(uint8_t*)(self + 0x24);
if (v24 == 4 || v24 == 5 || v24 == 6 || v24 == 7 || v24 == 11) {
  void* obj = sub_105500(0x88, *(void**)((uint8_t*)arg2 + 8));
  if (obj != 0) {
    sub_30f0c4(obj, arg2);
  }
  *(void**)(self + 0x108) = obj;
}
v8 = *(uint8_t*)(self + 8);
v24 = *(uint8_t*)(self + 0x24);
bool need_shadow = false;
if (v8 == 8 || v8 == 12 || v8 == 14 || v8 == 15 || v8 == 19) need_shadow = true;
else if (v24 == 8 || v24 == 12 || v24 == 14 || v24 == 15 || v24 == 19) need_shadow = true;
if (need_shadow) {
  for (uint32_t bi = 0; bi < 3; bi++) {
    uint8_t vb = *(uint8_t*)(self + bi * 0x1c + 8);
    uint32_t mode = (vb == 8 || vb == 12 || vb == 14 || vb == 15 || vb == 19) ? 1u : 0u;
    *(uint32_t*)(self + 0x10c + bi * 4) = mode;
    for (uint32_t j = 0; j < mode; j++) {
      void* obj = sub_105500(0xa4, *(void**)((uint8_t*)arg2 + 8));
      if (obj != 0) {
        obj = sub_30e510(obj);
      }
      *(void**)(self + 0x118 + bi * 8 + j * 4) = obj;
      if (bi == 0 && *(uint8_t*)(self + 0x5c) != 0) {
        void* obj2 = sub_105500(0xa4, *(void**)((uint8_t*)arg2 + 8));
        if (obj2 != 0) {
          obj2 = sub_30e510(obj2);
        }
        *(void**)(self + 0x130 + j * 4) = obj2;
      }
    }
  }
}
*(uint8_t*)(self + 4) = 2;
return 2;
}
