/* Function: m_setCallbackBufferInfo   @   0008d158 */
/* Signature: undefined __thiscall m_setCallbackBufferInfo(ExynosCamera * this, ExynosCameraBuffer * param_1, char * param_2) */

/* android::ExynosCamera::m_setCallbackBufferInfo(android::ExynosCameraBuffer*, char*) */

void __thiscall
android::ExynosCamera::m_setCallbackBufferInfo
          (ExynosCamera *this,ExynosCameraBuffer *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int iStack_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0008d230 + 0x8d168);
  local_20 = 0;
  iStack_1c = 0;
  iVar1 = ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_1c,&local_20);
  if (iVar1 < 0x3132564e) {
    if (iVar1 != 0x31324d4e) {
      if (iVar1 != 0x31324d59) goto LAB_0008d216;
      goto LAB_0008d1dc;
    }
LAB_0008d1c2:
    iVar3 = 0;
    iVar1 = local_20 * iStack_1c;
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 0x24) = iVar1 / 2;
    iVar2 = 1;
  }
  else {
    if (iVar1 != 0x32315659) {
      if (iVar1 != 0x3132564e) goto LAB_0008d216;
      goto LAB_0008d1c2;
    }
LAB_0008d1dc:
    *(char **)(param_1 + 0x48) = param_2;
    param_2 = param_2 + local_20 * iStack_1c;
    iVar2 = 2;
    iVar1 = (local_20 * (iStack_1c / 2)) / 2;
    *(int *)(param_1 + 0x20) = local_20 * iStack_1c;
    *(int *)(param_1 + 0x24) = iVar1;
    iVar3 = 1;
    *(int *)(param_1 + 0x28) = iVar1;
  }
  *(char **)(param_1 + iVar3 * 4 + 0x48) = param_2;
  *(char **)(param_1 + iVar2 * 4 + 0x48) = param_2 + iVar1;
LAB_0008d216:
  iVar1 = **(int **)(DAT_0008d234 + 0x8d21e) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


