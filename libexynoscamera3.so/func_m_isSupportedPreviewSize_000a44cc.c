/* Function: m_isSupportedPreviewSize   @   000a44cc */
/* Signature: undefined __thiscall m_isSupportedPreviewSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_isSupportedPreviewSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_isSupportedPreviewSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_24;
  int iStack_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000a46a0 + 0xa44de);
  local_24 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x128))(this);
  if (iVar1 != 1) {
    (**(code **)(*(int *)this + 0x18c))(this,&iStack_20,&local_24);
    if (local_24 * iStack_20 < param_2 * param_1) {
      uVar2 = *(undefined4 *)(this + 0x1c);
      uVar6 = 0x679;
      iVar1 = DAT_000a4700 + 0xa455e;
      pcVar4 = (char *)(DAT_000a4704 + 0xa4560);
      param_2 = local_24;
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x114))(this);
      iVar3 = *(int *)(this + 0x80b0);
      if (iVar1 == 0) {
        if (0 < *(int *)(iVar3 + 0x3ac)) {
          piVar5 = (int *)(*(int *)(iVar3 + 0x400) + 4);
          iVar1 = 0;
          do {
            if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
               (*piVar5 <= local_24)) goto LAB_000a4690;
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 3;
          } while (iVar1 < *(int *)(iVar3 + 0x3ac));
        }
      }
      else if (0 < *(int *)(iVar3 + 0x3b0)) {
        piVar5 = (int *)(*(int *)(iVar3 + 0x404) + 4);
        iVar1 = 0;
        do {
          if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
             (*piVar5 <= local_24)) goto LAB_000a4690;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0x3b0));
      }
      iVar1 = (**(code **)(*(int *)this + 0x114))(this);
      iVar3 = *(int *)(this + 0x80b0);
      if (iVar1 == 0) {
        if (0 < *(int *)(iVar3 + 0x3c4)) {
          piVar5 = (int *)(*(int *)(iVar3 + 0x418) + 4);
          iVar1 = 0;
          do {
            if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
               (*piVar5 <= local_24)) goto LAB_000a4694;
            iVar1 = iVar1 + 1;
            piVar5 = piVar5 + 3;
          } while (iVar1 < *(int *)(iVar3 + 0x3c4));
        }
      }
      else if (0 < *(int *)(iVar3 + 0x3c8)) {
        piVar5 = (int *)(*(int *)(iVar3 + 0x41c) + 4);
        iVar1 = 0;
        do {
          if (((piVar5[-1] <= iStack_20) && (*piVar5 == param_2 && piVar5[-1] == param_1)) &&
             (*piVar5 <= local_24)) goto LAB_000a4694;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0x3c8));
      }
      uVar2 = *(undefined4 *)(this + 0x1c);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid preview size(%dx%d)";
      uVar6 = 0x6a9;
      iVar1 = DAT_000a46c0 + 0xa4670;
      iStack_20 = param_1;
    }
    __android_log_print(6,iVar1,pcVar4,uVar2,this + 0x20,"m_isSupportedPreviewSize",uVar6,iStack_20,
                        param_2);
    uVar2 = 0;
    goto LAB_000a4678;
  }
  __android_log_print(3,DAT_000a4708 + 0xa450e,DAT_000a470c + 0xa4510,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_isSupportedPreviewSize",0x670);
  *(undefined4 *)(this + 0x7f90) = 0;
  goto LAB_000a451a;
LAB_000a4690:
  iVar1 = piVar5[1];
  goto LAB_000a4696;
LAB_000a4694:
  iVar1 = piVar5[1];
LAB_000a4696:
  *(int *)(this + 0x7f90) = iVar1;
LAB_000a451a:
  uVar2 = 1;
LAB_000a4678:
  if (**(int **)(DAT_000a4710 + 0xa4680) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


