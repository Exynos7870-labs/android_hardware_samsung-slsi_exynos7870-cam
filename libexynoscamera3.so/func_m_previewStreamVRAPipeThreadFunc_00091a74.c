/* Function: m_previewStreamVRAPipeThreadFunc   @   00091a74 */
/* Signature: undefined __thiscall m_previewStreamVRAPipeThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_previewStreamVRAPipeThreadFunc() */

void __thiscall android::ExynosCamera3::m_previewStreamVRAPipeThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00091b00 + 0x91a82);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x224),&local_10);
  if (iVar1 < 0) {
    if (iVar1 == -0x6e) {
      uVar4 = 0x1892;
      iVar1 = DAT_00091b30 + 0x91ac6;
      iVar3 = DAT_00091b34 + 0x91ac8;
      uVar2 = 5;
    }
    else {
      uVar4 = 0x1894;
      uVar2 = 6;
      iVar1 = DAT_00091b28 + 0x91ae2;
      iVar3 = DAT_00091b2c + 0x91ae4;
    }
    __android_log_print(uVar2,iVar1,iVar3,*(undefined4 *)(this + 0x88),this + 0x8c,
                        "m_previewStreamVRAPipeThreadFunc",uVar4);
    uVar2 = 1;
  }
  else {
    uVar2 = m_previewStreamFunc(this,local_10,0xe);
  }
  if (**(int **)(DAT_00091b38 + 0x91af0) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


