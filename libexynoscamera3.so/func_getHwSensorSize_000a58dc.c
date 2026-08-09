/* Function: getHwSensorSize   @   000a58dc */
/* Signature: undefined __thiscall getHwSensorSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getHwSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getHwSensorSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int local_14;
  
  local_14 = **(int **)(DAT_000a597c + 0xa58ec);
  if (this[0x8078] == (ExynosCamera3Parameters)0x1) {
    iStack_38 = 0x438;
    local_3c = 0x780;
    if (*(int *)(this + 0x7f14) ==
        (int)(*(int *)(this + 0x7f10) * 3 + ((uint)(*(int *)(this + 0x7f10) * 3 >> 0x1f) >> 0x1e))
        >> 2) {
      iStack_38 = 0x5a0;
    }
  }
  else if ((((this[0x83ac] == (ExynosCamera3Parameters)0x0) ||
            (*(int *)(*(int *)(this + 0x80b0) + 0x4a4) == 0)) ||
           (*(int *)(*(int *)(this + 0x80b0) + 0x478) <= *(int *)(this + 0x7f90))) ||
          (iVar1 = m_getPreviewSizeList(this,&iStack_40), iVar1 != 0)) {
    iStack_38 = *(int *)(this + 0x7f84);
    local_3c = *(int *)(this + 0x7f80);
  }
  *param_1 = local_3c;
  *param_2 = iStack_38;
  if (**(int **)(DAT_000a5980 + 0xa5968) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


