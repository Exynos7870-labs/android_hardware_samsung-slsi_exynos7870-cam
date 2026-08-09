/* Function: m_setMeteringAreas   @   000c4a44 */
/* Signature: undefined __thiscall m_setMeteringAreas(ExynosCamera1Parameters * this, uint param_1, ExynosRect2 * param_2, int * param_3) */

/* android::ExynosCamera1Parameters::m_setMeteringAreas(unsigned int, ExynosRect2*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_setMeteringAreas
          (ExynosCamera1Parameters *this,uint param_1,ExynosRect2 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ExynosRect2 *pEVar10;
  int local_58;
  int iStack_54;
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
  
  local_28 = **(int **)(DAT_000c4bcc + 0xc4a58);
  uVar1 = getMaxNumMeteringAreas(this);
  if (this[0x8121] != (ExynosCamera1Parameters)0x0) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    if (uVar1 < param_1) {
      param_1 = uVar1;
    }
    iVar2 = getAutoExposureLock(this);
    if (iVar2 == 1) {
      __android_log_print(3,DAT_000c4c10 + 0xc4a9c,
                          "[CAM_ID(%d)][%s]-DEBUG(%s):autoExposure is Locked",
                          *(undefined4 *)(this + 0x88),this + 0x90,"m_setMeteringAreas");
      puVar3 = (undefined4 *)(DAT_000c4c48 + 0xc4aa4);
      goto LAB_000c4bb6;
    }
    if (param_1 == 0) {
LAB_000c4abc:
      m_setMeteringMode(this,1);
      this[0x8098] = (ExynosCamera1Parameters)0x0;
    }
    else if (param_1 != 1) {
      isRectEqual(param_2,param_2 + 0x10);
      goto LAB_000c4abc;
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
      uVar1 = 0;
      pEVar10 = param_2;
      do {
        iVar2 = isRectNull(pEVar10);
        if (((iVar2 != 1) ||
            (((iVar2 = isRectNull(pEVar10), iVar2 == 1 &&
              (iVar2 = getMeteringMode(this), iVar2 == 8)) ||
             (iVar2 = getMeteringMode(this), iVar2 == 0x40)))) ||
           (((iVar2 = getMeteringMode(this), iVar2 == 0x20 ||
             (iVar2 = getMeteringMode(this), iVar2 == 0x10)) ||
            (iVar2 = getMeteringMode(this), iVar2 == 0x80)))) {
          uVar9 = *(undefined4 *)param_2;
          uVar7 = *(undefined4 *)(param_2 + 4);
          uVar8 = *(undefined4 *)(param_2 + 8);
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar4 = *(undefined4 *)(this + 0x88);
          uVar5 = getMeteringMode(this);
          __android_log_print(3,DAT_000c4c50 + 0xc4b84,"[CAM_ID(%d)][%s]-DEBUG(%s) (%d %d %d %d) %d"
                              ,uVar4,this + 0x90,"m_setMeteringAreas",uVar9,uVar7,uVar8,uVar6,uVar5)
          ;
          convertingAndroidArea2HWAreaBcropOut((android *)&local_58,pEVar10,(ExynosRect *)&local_48)
          ;
          setMetaCtlAeRegion((camera2_shot_ext *)(this + 0x1a8),local_58,iStack_54,iStack_50,
                             local_4c,param_3[uVar1]);
        }
        uVar1 = uVar1 + 1;
        pEVar10 = pEVar10 + 0x10;
      } while (uVar1 < param_1);
    }
  }
  puVar3 = (undefined4 *)(DAT_000c4c4c + 0xc4bb8);
LAB_000c4bb6:
  if (*(int *)*puVar3 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


