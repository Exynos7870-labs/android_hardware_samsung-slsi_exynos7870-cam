/* Function: m_setFocusAreas   @   000c4ff4 */
/* Signature: undefined __thiscall m_setFocusAreas(ExynosCamera1Parameters * this, uint param_1, ExynosRect2 * param_2, int * param_3) */

/* android::ExynosCamera1Parameters::m_setFocusAreas(unsigned int, ExynosRect2*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_setFocusAreas
          (ExynosCamera1Parameters *this,uint param_1,ExynosRect2 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_28;
  
  local_28 = **(int **)(DAT_000c50e4 + 0xc5006);
  uVar1 = getMaxNumFocusAreas(this);
  if (uVar1 < param_1) {
    param_1 = uVar1;
  }
  if ((param_1 < 2) && (iVar2 = isRectNull(param_2), iVar2 == 1)) {
    ExynosCameraActivityControl::setAutoFcousArea(*(undefined4 *)(this + 0x8408),0,0,0,0,1000);
    *(undefined1 *)(*(int *)(this + 0x8408) + 5) = 0;
    *(undefined1 *)(*(int *)(this + 0x8408) + 6) = 0;
  }
  else {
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
      do {
        convertingAndroidArea2HWAreaBcropOut((android *)&local_58,param_2,(ExynosRect *)&local_48);
        ExynosCameraActivityControl::setAutoFcousArea
                  (*(undefined4 *)(this + 0x8408),local_58,uStack_54,uStack_50,uStack_4c,
                   param_3[uVar1]);
        uVar1 = uVar1 + 1;
        param_2 = param_2 + 0x10;
      } while (uVar1 < param_1);
    }
    *(undefined1 *)(*(int *)(this + 0x8408) + 5) = 1;
    *(undefined1 *)(*(int *)(this + 0x8408) + 6) = 1;
  }
  *(uint *)(this + 0x80b0) = param_1;
  if (**(int **)(DAT_000c50e8 + 0xc50d2) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


