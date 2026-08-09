/* Function: m_previewStreamISPPipeThreadFunc   @   0009ea74 */
/* Signature: undefined __thiscall m_previewStreamISPPipeThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_previewStreamISPPipeThreadFunc() */

void __thiscall android::ExynosCamera3::m_previewStreamISPPipeThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0009eb00 + 0x9ea82);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1fc),&local_10);
  if (iVar1 < 0) {
    if (iVar1 == -0x6e) {
      uVar4 = 0x187f;
      iVar1 = DAT_0009eb30 + 0x9eac6;
      iVar3 = DAT_0009eb34 + 0x9eac8;
      uVar2 = 5;
    }
    else {
      uVar4 = 0x1881;
      uVar2 = 6;
      iVar1 = DAT_0009eb28 + 0x9eae2;
      iVar3 = DAT_0009eb2c + 0x9eae4;
    }
    __android_log_print(uVar2,iVar1,iVar3,*(undefined4 *)(this + 0x88),this + 0x8c,
                        "m_previewStreamISPPipeThreadFunc",uVar4);
    uVar2 = 1;
  }
  else {
    uVar2 = m_previewStreamFunc(this,local_10,4);
  }
  if (**(int **)(DAT_0009eb38 + 0x9eaf0) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


