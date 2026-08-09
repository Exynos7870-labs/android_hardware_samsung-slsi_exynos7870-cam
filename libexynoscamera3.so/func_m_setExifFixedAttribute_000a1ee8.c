/* Function: m_setExifFixedAttribute   @   000a1ee8 */
/* Signature: undefined __thiscall m_setExifFixedAttribute(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::m_setExifFixedAttribute() */

void __thiscall
android::ExynosCamera3Parameters::m_setExifFixedAttribute(ExynosCamera3Parameters *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_78 [92];
  int local_1c;
  
  local_1c = **(int **)(DAT_000a2118 + 0xa1efa);
  __aeabi_memclr(this + 0x80b4,0x1f8);
  property_get("ro.product.manufacturer",auStack_78,"samsung");
  __strncpy_chk2(this + 0x80b6,auStack_78,0x1f,0x20,0x5c);
  this[0x80d5] = (ExynosCamera3Parameters)0x0;
  property_get("ro.product.model",auStack_78,"SAMSUNG");
  __strncpy_chk2(this + 0x80d6,auStack_78,0x1f,0x20,0x5c);
  this[0x80f5] = (ExynosCamera3Parameters)0x0;
  property_get("ro.build.PDA",auStack_78,"SAMSUNG");
  __strncpy_chk2(this + 0x80f6,auStack_78,0x1f,0x20,0x5c);
  this[0x8115] = (ExynosCamera3Parameters)0x0;
  *(undefined4 *)(this + 0x8116) = 0x30323230;
  *(char **)(this + 0x8156) =
       "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
  ;
  iVar3 = (**(code **)(*(int *)this + 0xd0))(this);
  iVar6 = *(int *)(this + 0x80b0);
  if (iVar3 == 1) {
    fVar8 = *(float *)(iVar6 + 0x16c);
    uVar7 = 100;
    *(undefined4 *)(this + 0x81a0) = 100;
    fVar9 = DAT_000a2168;
    *(int *)(this + 0x819c) = (int)fVar8 * 100;
    fVar8 = *(float *)(iVar6 + 0x170) * fVar9;
    *(undefined4 *)(this + 0x8198) = 100;
    *(uint *)(this + 0x8194) = (uint)(0.0 < fVar8) * (int)fVar8;
    fVar8 = *(float *)(iVar6 + 0x16c) * fVar9;
    *(undefined4 *)(this + 0x81a8) = 100;
    *(uint *)(this + 0x81a4) = (uint)(0.0 < fVar8) * (int)fVar8;
    fVar9 = *(float *)(iVar6 + 0x178) * fVar9;
    *(uint *)(this + 0x81ac) = (uint)(0.0 < fVar9) * (int)fVar9;
  }
  else {
    *(undefined4 *)(this + 0x819c) = *(undefined4 *)(iVar6 + 0x9c);
    *(undefined4 *)(this + 0x81a0) = *(undefined4 *)(iVar6 + 0xa0);
    *(undefined4 *)(this + 0x8194) = *(undefined4 *)(iVar6 + 0x5c);
    *(undefined4 *)(this + 0x8198) = *(undefined4 *)(iVar6 + 0x60);
    *(undefined4 *)(this + 0x81a4) = *(undefined4 *)(iVar6 + 0x9c);
    *(undefined4 *)(this + 0x81a8) = *(undefined4 *)(iVar6 + 0xa0);
    *(undefined4 *)(this + 0x81ac) = *(undefined4 *)(iVar6 + 100);
    uVar7 = *(undefined4 *)(iVar6 + 0x68);
  }
  *(undefined4 *)(this + 0x81b0) = uVar7;
  if (*(void **)(this + 0x8138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x8138));
  }
  *(undefined4 *)(this + 0x8134) = 0x62;
  pvVar4 = operator_new__(0x62);
  *(void **)(this + 0x8138) = pvVar4;
  __aeabi_memclr(pvVar4,0x62);
  if (*(void **)(this + 0x8140) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x8140));
  }
  *(undefined4 *)(this + 0x813c) = 0xd;
  puVar5 = operator_new__(0x15);
  uVar2 = DAT_000a2110;
  uVar1 = DAT_000a2108;
  *(undefined4 **)(this + 0x8140) = puVar5;
  *(undefined4 *)((int)puVar5 + 0x11) = 0;
  *(undefined4 *)((int)puVar5 + 0xd) = 0;
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(this + 0x8164) = 0;
  *(undefined4 *)(this + 0x8160) = 1;
  *(undefined4 *)(this + 0x81d0) = 0x202;
  *(undefined4 *)(this + 0x82a8) = 0x60002;
  *(undefined8 *)(this + 0x8298) = uVar1;
  *(undefined8 *)(this + 0x82a0) = uVar2;
  if (**(int **)(DAT_000a216c + 0xa20f6) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


