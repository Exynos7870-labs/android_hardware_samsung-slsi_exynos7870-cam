/* Function: m_setFocusAreas   @   000a722c */
/* Signature: undefined __thiscall m_setFocusAreas(ExynosCamera3Parameters * this, uint param_1, ExynosRect2 * param_2, int * param_3) */

/* android::ExynosCamera3Parameters::m_setFocusAreas(unsigned int, ExynosRect2*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_setFocusAreas
          (ExynosCamera3Parameters *this,uint param_1,ExynosRect2 *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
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
  
  local_28 = **(int **)(DAT_000a7334 + 0xa723e);
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (uint *)(*(int *)(this + 0x80b0) + 0xc4);
  if (iVar1 == 1) {
    puVar2 = (uint *)(*(int *)(this + 0x80b0) + 0x10c);
  }
  if (*puVar2 < param_1) {
    param_1 = *puVar2;
  }
  if ((param_1 < 2) && (iVar1 = isRectNull(param_2), iVar1 == 1)) {
    ExynosCameraActivityControl::setAutoFcousArea(*(undefined4 *)(this + 0x8380),0,0,0,0,1000);
    *(undefined1 *)(*(int *)(this + 0x8380) + 5) = 0;
    *(undefined1 *)(*(int *)(this + 0x8380) + 6) = 0;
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
      uVar3 = 0;
      do {
        convertingAndroidArea2HWAreaBcropOut((android *)&local_58,param_2,(ExynosRect *)&local_48);
        ExynosCameraActivityControl::setAutoFcousArea
                  (*(undefined4 *)(this + 0x8380),local_58,uStack_54,uStack_50,uStack_4c,
                   param_3[uVar3]);
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 0x10;
      } while (uVar3 < param_1);
    }
    *(undefined1 *)(*(int *)(this + 0x8380) + 5) = 1;
    *(undefined1 *)(*(int *)(this + 0x8380) + 6) = 1;
  }
  *(uint *)(this + 0x8028) = param_1;
  if (**(int **)(DAT_000a7338 + 0xa7322) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


