/* Function: checkPictureSize   @   000a5b7c */
/* Signature: undefined __thiscall checkPictureSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkPictureSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::checkPictureSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ExynosCamera3Parameters *pEVar7;
  int iVar8;
  int iVar9;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a5d14 + 0xa5b8a);
  local_38 = 0;
  iStack_34 = 0;
  local_40 = 0;
  iStack_3c = 0;
  local_30 = param_2;
  iStack_2c = param_1;
  if (((param_2 | param_1) < 0) ||
     (iVar4 = m_adjustPictureSize(this,&iStack_2c,&local_30,&iStack_3c,&local_40), iVar3 = iStack_2c
     , iVar2 = local_30, iVar4 != 0)) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar4 = m_isSupportedPictureSize(this,iStack_2c,local_30);
    pEVar7 = this + 0x20;
    if (iVar4 == 0) {
      iVar4 = DAT_000a5d2c + 0xa5c5a;
      __android_log_print(6,iVar4,DAT_000a5d30 + 0xa5c5c,*(undefined4 *)(this + 0x1c),pEVar7,
                          "checkPictureSize",0x9ab,iVar3,iVar2);
      uVar6 = *(undefined4 *)(*(int *)(this + 0x80b0) + 0x24);
      uVar5 = *(undefined4 *)(*(int *)(this + 0x80b0) + 0x28);
      *(undefined4 *)(this + 0x7f24) = uVar5;
      *(undefined4 *)(this + 0x7f20) = uVar6;
      *(undefined4 *)(this + 0x7f94) = uVar6;
      *(undefined4 *)(this + 0x7f98) = uVar5;
      __android_log_print(6,iVar4,"[CAM_ID(%d)][%s]-ERR(%s[%d]):changed picture size to MAX(%dx%d)",
                          *(undefined4 *)(this + 0x1c),pEVar7,"checkPictureSize",0x9b4,uVar6,uVar5);
      uVar5 = 0xffffffda;
    }
    else {
      __android_log_print(4,DAT_000a5d78 + 0xa5bf6,DAT_000a5d7c + 0xa5bfa,
                          *(undefined4 *)(this + 0x1c),pEVar7,DAT_000a5d74 + 0xa5c02,iVar3,iVar2,
                          *(undefined4 *)(this + 0x7f9c));
      (**(code **)(*(int *)this + 0x24))(this,&iStack_34,&local_38);
      iVar1 = iStack_3c;
      iVar4 = local_40;
      iVar8 = *(int *)(this + 0x7f98);
      iVar9 = *(int *)(this + 0x7f94);
      if (((iStack_34 != iVar3) || (local_38 != iVar2 || iVar9 != iStack_3c)) || (iVar8 != local_40)
         ) {
        __android_log_print(4,DAT_000a5d84 + 0xa5cca,DAT_000a5d88 + 0xa5ccc,
                            *(undefined4 *)(this + 0x1c),pEVar7,DAT_000a5d80 + 0xa5cc4,0x9c5,
                            iStack_34,local_38,iVar3,iVar2);
        __android_log_print(4,DAT_000a5d94 + 0xa5cf0,DAT_000a5d8c + 0xa5ce2,
                            *(undefined4 *)(this + 0x1c),pEVar7,DAT_000a5d98 + 0xa5cdc,0x9c7,iVar9,
                            iVar8,iVar1,iVar4);
        *(int *)(this + 0x7f24) = iVar2;
        *(int *)(this + 0x7f20) = iVar3;
        *(int *)(this + 0x7f94) = iVar1;
        *(int *)(this + 0x7f98) = iVar4;
      }
      uVar5 = 0;
    }
  }
  if (**(int **)(DAT_000a5d90 + 0xa5bc2) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


