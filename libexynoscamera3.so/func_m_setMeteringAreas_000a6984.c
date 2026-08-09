/* Function: m_setMeteringAreas   @   000a6984 */
/* Signature: undefined __thiscall m_setMeteringAreas(ExynosCamera3Parameters * this, uint param_1, ExynosRect2 * param_2, int * param_3) */

/* android::ExynosCamera3Parameters::m_setMeteringAreas(unsigned int, ExynosRect2*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_setMeteringAreas
          (ExynosCamera3Parameters *this,uint param_1,ExynosRect2 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  ExynosRect2 *pEVar6;
  int iStack_58;
  int local_54;
  int iStack_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_28;
  
  local_28 = **(int **)(DAT_000a6b0c + 0xa6996);
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar5 = (uint *)(*(int *)(this + 0x80b0) + 200);
  if (iVar1 == 1) {
    puVar5 = (uint *)(*(int *)(this + 0x80b0) + 0x104);
  }
  uVar2 = *puVar5;
  if (this[0x8099] != (ExynosCamera3Parameters)0x0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    if (uVar2 < param_1) {
      param_1 = uVar2;
    }
    if (this[0x8008] != (ExynosCamera3Parameters)0x0) {
      __android_log_print(3,DAT_000a6b24 + 0xa69fe,DAT_000a6b28 + 0xa6a00,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"m_setMeteringAreas",0xc74);
      puVar3 = (undefined4 *)(DAT_000a6b2c + 0xa6a0a);
      goto LAB_000a6af8;
    }
    if (param_1 == 0) {
LAB_000a6a22:
      m_setMeteringMode(this,1);
      this[0x8010] = (ExynosCamera3Parameters)0x0;
    }
    else if (param_1 != 1) {
      isRectEqual(param_2,param_2 + 0x10);
      goto LAB_000a6a22;
    }
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    uStack_38 = uStack_44;
    uStack_34 = uStack_40;
    uStack_30 = local_3c;
    (**(code **)(*(int *)this + 0x1c))(this,&uStack_40,&local_3c,&local_48,(uint)&local_48 | 4);
    if (param_1 != 0) {
      uVar2 = 0;
      pEVar6 = param_2;
      do {
        iVar1 = isRectNull(pEVar6);
        if (iVar1 == 0) {
          uVar4 = *(undefined4 *)(this + 0x800c);
LAB_000a6a9c:
          __android_log_print(3,DAT_000a6b64 + 0xa6ac4,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%d %d %d %d) %d",
                              *(undefined4 *)(this + 0x1c),this + 0x20,"m_setMeteringAreas",0xcc3,
                              *(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                              *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),uVar4);
          convertingAndroidArea2HWAreaBcropOut((android *)&iStack_58,pEVar6,(ExynosRect *)&local_48)
          ;
          setMetaCtlAeRegion((camera2_shot_ext *)(this + 0x120),iStack_58,local_54,iStack_50,
                             local_4c,param_3[uVar2]);
        }
        else {
          iVar1 = isRectNull(pEVar6);
          if ((iVar1 == 1) && (*(int *)(this + 0x800c) == 8)) {
            uVar4 = 8;
            goto LAB_000a6a9c;
          }
        }
        uVar2 = uVar2 + 1;
        pEVar6 = pEVar6 + 0x10;
      } while (uVar2 < param_1);
    }
  }
  puVar3 = (undefined4 *)(DAT_000a6b60 + 0xa6afa);
LAB_000a6af8:
  if (*(int *)*puVar3 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


