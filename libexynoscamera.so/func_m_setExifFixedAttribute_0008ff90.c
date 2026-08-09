/* Function: m_setExifFixedAttribute   @   0008ff90 */
/* Signature: undefined __thiscall m_setExifFixedAttribute(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::m_setExifFixedAttribute() */

void __thiscall
android::ExynosCamera1Parameters::m_setExifFixedAttribute(ExynosCamera1Parameters *this)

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
  
  local_1c = **(int **)(DAT_000901c8 + 0x8ffa2);
  __aeabi_memclr(this + 0x813c,0x1f8);
  property_get("ro.product.manufacturer",auStack_78,"samsung");
  __strncpy_chk2(this + 0x813e,auStack_78,0x1f,0x20,0x5c);
  this[0x8145] = (ExynosCamera1Parameters)0x0;
  property_get("ro.product.model",auStack_78,"SAMSUNG");
  __strncpy_chk2(this + 0x815e,auStack_78,0x1f,0x20,0x5c);
  this[0x817d] = (ExynosCamera1Parameters)0x0;
  property_get("ro.build.PDA",auStack_78,"SAMSUNG");
  __strncpy_chk2(this + 0x817e,auStack_78,0x1f,0x20,0x5c);
  this[0x819d] = (ExynosCamera1Parameters)0x0;
  *(undefined4 *)(this + 0x819e) = 0x30323230;
  *(char **)(this + 0x81de) =
       "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
  ;
  iVar3 = (**(code **)(*(int *)this + 0xd0))(this);
  iVar6 = *(int *)(this + 0x8138);
  if (iVar3 == 1) {
    fVar8 = *(float *)(iVar6 + 0x1fc);
    uVar7 = 100;
    *(undefined4 *)(this + 0x8228) = 100;
    fVar9 = DAT_00090218;
    *(int *)(this + 0x8224) = (int)fVar8 * 100;
    fVar8 = *(float *)(iVar6 + 0x200) * fVar9;
    *(undefined4 *)(this + 0x8220) = 100;
    *(uint *)(this + 0x821c) = (uint)(0.0 < fVar8) * (int)fVar8;
    fVar8 = *(float *)(iVar6 + 0x1fc) * fVar9;
    *(undefined4 *)(this + 0x8230) = 100;
    *(uint *)(this + 0x822c) = (uint)(0.0 < fVar8) * (int)fVar8;
    fVar9 = *(float *)(iVar6 + 0x208) * fVar9;
    *(uint *)(this + 0x8234) = (uint)(0.0 < fVar9) * (int)fVar9;
  }
  else {
    *(undefined4 *)(this + 0x8224) = *(undefined4 *)(iVar6 + 300);
    *(undefined4 *)(this + 0x8228) = *(undefined4 *)(iVar6 + 0x130);
    *(undefined4 *)(this + 0x821c) = *(undefined4 *)(iVar6 + 0xec);
    *(undefined4 *)(this + 0x8220) = *(undefined4 *)(iVar6 + 0xf0);
    *(undefined4 *)(this + 0x822c) = *(undefined4 *)(iVar6 + 300);
    *(undefined4 *)(this + 0x8230) = *(undefined4 *)(iVar6 + 0x130);
    *(undefined4 *)(this + 0x8234) = *(undefined4 *)(iVar6 + 0xf4);
    uVar7 = *(undefined4 *)(iVar6 + 0xf8);
  }
  *(undefined4 *)(this + 0x8238) = uVar7;
  if (*(void **)(this + 0x81c0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x81c0));
  }
  *(undefined4 *)(this + 0x81bc) = 0x62;
  pvVar4 = operator_new__(0x62);
  *(void **)(this + 0x81c0) = pvVar4;
  __aeabi_memclr(pvVar4,0x62);
  if (*(void **)(this + 0x81c8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x81c8));
  }
  *(undefined4 *)(this + 0x81c4) = 0xd;
  puVar5 = operator_new__(0x15);
  uVar2 = DAT_000901c0;
  uVar1 = DAT_000901b8;
  *(undefined4 **)(this + 0x81c8) = puVar5;
  *(undefined4 *)((int)puVar5 + 0x11) = 0;
  *(undefined4 *)((int)puVar5 + 0xd) = 0;
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(this + 0x81ec) = 0;
  *(undefined4 *)(this + 0x81e8) = 1;
  *(undefined4 *)(this + 0x8258) = 0x202;
  *(undefined4 *)(this + 0x8330) = 0x60002;
  *(undefined8 *)(this + 0x8320) = uVar1;
  *(undefined8 *)(this + 0x8328) = uVar2;
  if (**(int **)(DAT_0009021c + 0x901a6) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


