/* Function: checkYuvSize   @   000a4944 */
/* Signature: undefined __thiscall checkYuvSize(ExynosCamera3Parameters * this, int param_1, int param_2, int param_3) */

/* android::ExynosCamera3Parameters::checkYuvSize(int, int, int) */

void __thiscall
android::ExynosCamera3Parameters::checkYuvSize
          (ExynosCamera3Parameters *this,int param_1,int param_2,int param_3)

{
  ExynosCamera3Parameters EVar1;
  int iVar2;
  ExynosCamera3Parameters *pEVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ExynosCamera3Parameters *pEVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a4b40 + 0xa4956);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  (**(code **)(*(int *)this + 0x28))(this,&local_2c,&local_30);
  (**(code **)(*(int *)this + 0x48))(this,&local_34,&local_38);
  uVar5 = local_34;
  uVar4 = local_38;
  uVar6 = *(uint *)(this + 0x7f7c);
  uVar7 = *(uint *)(this + 0x7f78);
  iVar2 = m_isSupportedPictureSize(this,param_1,param_2);
  if (iVar2 == 0) {
    __android_log_print(6,DAT_000a4b44 + 0xa49ee,"ERR(%s[%d]):Invalid YUV size. %dx%d",
                        "checkYuvSize",0x5a9,param_1,param_2);
    uVar11 = 0xffffffea;
  }
  else {
    pEVar3 = this + 0x20;
    pcVar10 = "checkYuvSize";
    uVar11 = 0x5af;
    pEVar9 = pEVar3;
    iVar12 = local_2c;
    iVar13 = local_30;
    uVar14 = param_1;
    uVar15 = param_2;
    iVar16 = param_3;
    __android_log_print(4,DAT_000a4b7c + 0xa49ca,DAT_000a4b80 + 0xa49cc,*(undefined4 *)(this + 0x1c)
                        ,pEVar3,"checkYuvSize",0x5af,local_2c,local_30,param_1,param_2,param_3);
    iVar2 = local_2c;
    if (local_2c == param_1) {
      iVar2 = local_30;
    }
    EVar1 = (ExynosCamera3Parameters)(local_2c != param_1 || iVar2 != param_2);
    if ((bool)EVar1) {
      *(int *)(this + param_3 * 4 + 0x7f60) = param_2;
      *(int *)(this + param_3 * 4 + 0x7f54) = param_1;
      __android_log_print(3,DAT_000a4b84 + 0xa4a18,"DEBUG(%s):setRestartPreviewChecked true",
                          "checkYuvSize",pEVar9,pcVar10,uVar11,iVar12,iVar13,uVar14,uVar15,iVar16);
      m_setRestartPreviewChecked(this,true);
    }
    this[0x8385] = EVar1;
    if ((int)uVar7 < param_1) {
      uVar6 = (int)(param_1 * local_38) / (int)local_34 + 1U & 0xfffffffe;
      uVar7 = param_1;
    }
    if ((int)uVar6 < param_2) {
      uVar7 = (int)(local_34 * param_2) / (int)local_38 + 0xfU & 0xfffffff0;
      uVar6 = param_2;
    }
    bVar8 = SBORROW4(local_34,uVar7);
    iVar2 = local_34 - uVar7;
    if ((int)uVar7 <= (int)local_34) {
      bVar8 = SBORROW4(local_38,uVar6);
      iVar2 = local_38 - uVar6;
    }
    if (iVar2 < 0 == bVar8) {
      uVar5 = ((int)(uVar5 + ((uint)((int)uVar5 >> 0x1f) >> 0x1c)) >> 4) + 0xfU & 0xfffffff0;
      uVar4 = ((int)(uVar4 + ((uint)((int)uVar4 >> 0x1f) >> 0x1c)) >> 4) + 0xfU & 0xfffffff0;
      bVar8 = SBORROW4(uVar7,uVar5);
      iVar2 = uVar7 - uVar5;
      if ((int)uVar5 <= (int)uVar7) {
        bVar8 = SBORROW4(uVar6,uVar4);
        iVar2 = uVar6 - uVar4;
      }
      if (iVar2 < 0 != bVar8) {
        uVar14 = uVar5;
        uVar15 = uVar4;
        __android_log_print(5,DAT_000a4bb0 + 0xa4aea,DAT_000a4bb4 + 0xa4aec,
                            *(undefined4 *)(this + 0x1c),pEVar3,"checkYuvSize",0x5cd,uVar7,uVar6,
                            uVar5,uVar4,iVar16);
        uVar6 = uVar4;
        uVar7 = uVar5;
      }
    }
    else {
      uVar14 = local_34;
      uVar15 = local_38;
      __android_log_print(5,DAT_000a4bb8 + 0xa4a92,DAT_000a4bbc + 0xa4a90,
                          *(undefined4 *)(this + 0x1c),pEVar3,"checkYuvSize",0x5c7,uVar7,uVar6,
                          local_34,local_38,iVar16);
      uVar6 = local_38;
      uVar7 = local_34;
    }
    *(uint *)(this + 0x7f78) = uVar7;
    *(uint *)(this + 0x7f7c) = uVar6;
    __android_log_print(4,DAT_000a4bc0 + 0xa4b22,DAT_000a4bc4 + 0xa4b18,*(undefined4 *)(this + 0x1c)
                        ,pEVar3,"checkYuvSize",0x5d4,uVar7,uVar6,uVar14,uVar15,iVar16);
    uVar11 = 0;
  }
  if (**(int **)(DAT_000a4bc8 + 0xa4b30) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


