/* Function: m_getPreviewBdsSize   @   000a4eb8 */
/* Signature: undefined __thiscall m_getPreviewBdsSize(ExynosCamera3Parameters * this, ExynosRect * param_1) */

/* android::ExynosCamera3Parameters::m_getPreviewBdsSize(ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::m_getPreviewBdsSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1)

{
  int iVar1;
  int local_64;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [7];
  int local_28;
  int iStack_24;
  int local_18;
  
  local_18 = **(int **)(DAT_000a4f7c + 0xa4ec6);
  if ((((this[0x83ac] == (ExynosCamera3Parameters)0x0) ||
       (*(int *)(*(int *)(this + 0x80b0) + 0x4a4) == 0)) ||
      (*(int *)(*(int *)(this + 0x80b0) + 0x478) <= *(int *)(this + 0x7f90))) ||
     (iVar1 = m_getPreviewSizeList(this,aiStack_44), iVar1 != 0)) {
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    uStack_50 = uStack_5c;
    uStack_4c = uStack_58;
    uStack_48 = local_54;
    calcPreviewBDSSize(this,(ExynosRect *)&local_60,param_1);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
    if (iVar1 == 1) {
      local_64 = 0;
      local_60 = 0;
      (**(code **)(*(int *)this + 0x188))(this,&local_60,&local_64);
      if ((local_60 == 0xf00 && local_64 == 0x870) || (local_60 == 0xa00 && local_64 == 0x5a0)) {
        local_28 = local_60;
        iStack_24 = local_64;
      }
    }
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 8) = local_28;
    *(int *)(param_1 + 0xc) = iStack_24;
  }
  iVar1 = **(int **)(DAT_000a4f80 + 0xa4f18) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


