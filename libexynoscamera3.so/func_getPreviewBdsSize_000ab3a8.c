/* Function: getPreviewBdsSize   @   000ab3a8 */
/* Signature: undefined __thiscall getPreviewBdsSize(ExynosCamera3Parameters * this, ExynosRect * param_1) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::getPreviewBdsSize(ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::getPreviewBdsSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  
  iVar3 = **(int **)(DAT_000ab49c + 0xab3bc);
  m_getPreviewBdsSize(this,param_1);
  iVar4 = (**(code **)(*(int *)this + 0x2c))(this);
  if (iVar4 == 1) {
    uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = (**(code **)(*(int *)this + 0x50))(this);
    uVar5 = (int)(fVar8 * _DAT_000ab4a0) + 1U & 0xfffffffe;
    uVar6 = (int)(fVar7 * _DAT_000ab4a0) + 1U & 0xfffffffe;
    if (iVar4 == 0) {
      if ((int)uVar1 < (int)uVar6 || (int)uVar2 < (int)uVar5) {
        uVar5 = uVar2;
        uVar6 = uVar1;
      }
    }
    else {
      __android_log_print(6,DAT_000ab4b8 + 0xab456,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):getPreviewBayerCropSize() fail",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"getPreviewBdsSize",0x1f25);
    }
    *(uint *)(param_1 + 8) = uVar6;
    *(uint *)(param_1 + 0xc) = uVar5;
  }
  iVar3 = **(int **)(DAT_000ab4f8 + 0xab484) - iVar3;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


