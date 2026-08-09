/* Function: getPreviewBdsSize   @   00098730 */
/* Signature: undefined __thiscall getPreviewBdsSize(ExynosCamera1Parameters * this, ExynosRect * param_1) */

/* android::ExynosCamera1Parameters::getPreviewBdsSize(ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::getPreviewBdsSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1)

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
  
  iVar3 = **(int **)(DAT_0009884c + 0x98744);
  iVar4 = m_getPreviewBdsSize(this,param_1);
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*(int *)this + 0x2c))(this);
    if (iVar4 == 1) {
      uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3
                                        );
      iVar4 = (**(code **)(*(int *)this + 0x50))(this);
      uVar6 = (int)(fVar8 * DAT_000988a0) + 1U & 0xfffffffe;
      uVar5 = (int)(fVar7 * DAT_000988a0) + 1U & 0xfffffffe;
      if (iVar4 == 0) {
        if ((int)uVar1 < (int)uVar5 || (int)uVar2 < (int)uVar6) {
          uVar5 = uVar1;
          uVar6 = uVar2;
        }
      }
      else {
        __android_log_print(6,DAT_000988a4 + 0x98806,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):getPreviewBayerCropSize() fail",
                            *(undefined4 *)(this + 0x88),this + 0x90,"getPreviewBdsSize",0x1600);
      }
      *(uint *)(param_1 + 8) = uVar5;
      *(uint *)(param_1 + 0xc) = uVar6;
    }
  }
  else {
    __android_log_print(6,DAT_00098864 + 0x98770,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):calcPreviewBDSSize() fail",
                        *(undefined4 *)(this + 0x88),this + 0x90,"getPreviewBdsSize",0x15ef);
  }
  iVar3 = **(int **)(DAT_000988e4 + 0x98834) - iVar3;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


