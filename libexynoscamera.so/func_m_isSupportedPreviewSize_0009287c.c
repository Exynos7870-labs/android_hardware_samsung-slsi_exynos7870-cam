/* Function: m_isSupportedPreviewSize   @   0009287c */
/* Signature: undefined __thiscall m_isSupportedPreviewSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_isSupportedPreviewSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_isSupportedPreviewSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int local_24;
  int iStack_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00092a44 + 0x9288e);
  local_24 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x128))(this);
  if (iVar1 != 1) {
    (**(code **)(*(int *)this + 400))(this,&iStack_20,&local_24);
    if (local_24 * iStack_20 < param_2 * param_1) {
      uVar2 = *(undefined4 *)(this + 0x88);
      iVar1 = DAT_00092aa0 + 0x92906;
      pcVar4 = (char *)(DAT_00092aa4 + 0x92908);
      param_2 = local_24;
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x114))(this);
      iVar3 = *(int *)(this + 0x8138);
      if (iVar1 == 0) {
        if (0 < *(int *)(iVar3 + 0x9fc)) {
          piVar5 = (int *)(*(int *)(iVar3 + 0xa50) + 4);
          iVar1 = 0;
          do {
            if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
               (*piVar5 <= local_24)) goto LAB_00092a34;
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 3;
          } while (iVar1 < *(int *)(iVar3 + 0x9fc));
        }
      }
      else if (0 < *(int *)(iVar3 + 0xa00)) {
        piVar5 = (int *)(*(int *)(iVar3 + 0xa54) + 4);
        iVar1 = 0;
        do {
          if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
             (*piVar5 <= local_24)) goto LAB_00092a34;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0xa00));
      }
      iVar1 = (**(code **)(*(int *)this + 0x114))(this);
      iVar3 = *(int *)(this + 0x8138);
      if (iVar1 == 0) {
        if (0 < *(int *)(iVar3 + 0xa14)) {
          piVar5 = (int *)(*(int *)(iVar3 + 0xa68) + 4);
          iVar1 = 0;
          do {
            if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
               (*piVar5 <= local_24)) goto LAB_00092a38;
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 3;
          } while (iVar1 < *(int *)(iVar3 + 0xa14));
        }
      }
      else if (0 < *(int *)(iVar3 + 0xa18)) {
        piVar5 = (int *)(*(int *)(iVar3 + 0xa6c) + 4);
        iVar1 = 0;
        do {
          if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
             (*piVar5 <= local_24)) goto LAB_00092a38;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0xa18));
      }
      uVar2 = *(undefined4 *)(this + 0x88);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):Invalid preview size(%dx%d)";
      iVar1 = DAT_00092a64 + 0x92a16;
      iStack_20 = param_1;
    }
    __android_log_print(6,iVar1,pcVar4,uVar2,this + 0x90,"m_isSupportedPreviewSize",iStack_20,
                        param_2);
    uVar2 = 0;
    goto LAB_00092a1c;
  }
  __android_log_print(3,DAT_00092aa8 + 0x928be,DAT_00092aac + 0x928b8,*(undefined4 *)(this + 0x88),
                      this + 0x90,"m_isSupportedPreviewSize");
  *(undefined4 *)(this + 0x8018) = 0;
  goto LAB_000928c6;
LAB_00092a34:
  iVar1 = piVar5[1];
  goto LAB_00092a3a;
LAB_00092a38:
  iVar1 = piVar5[1];
LAB_00092a3a:
  *(int *)(this + 0x8018) = iVar1;
LAB_000928c6:
  uVar2 = 1;
LAB_00092a1c:
  if (**(int **)(DAT_00092ab0 + 0x92a24) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


