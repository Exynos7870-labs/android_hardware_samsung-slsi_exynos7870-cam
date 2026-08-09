/* Function: m_previewStream3AAPipeThreadFunc   @   000919ac */
/* Signature: undefined __thiscall m_previewStream3AAPipeThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_previewStream3AAPipeThreadFunc() */

void __thiscall android::ExynosCamera3::m_previewStream3AAPipeThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00091a38 + 0x919ba);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1f0),&local_10);
  if (iVar1 < 0) {
    if (iVar1 == -0x6e) {
      uVar4 = 0x186c;
      iVar1 = DAT_00091a68 + 0x919fe;
      iVar3 = DAT_00091a6c + 0x91a00;
      uVar2 = 5;
    }
    else {
      uVar4 = 0x186e;
      uVar2 = 6;
      iVar1 = DAT_00091a60 + 0x91a1a;
      iVar3 = DAT_00091a64 + 0x91a1c;
    }
    __android_log_print(uVar2,iVar1,iVar3,*(undefined4 *)(this + 0x88),this + 0x8c,
                        "m_previewStream3AAPipeThreadFunc",uVar4);
    uVar2 = 1;
  }
  else {
    uVar2 = m_previewStreamFunc(this,local_10,1);
  }
  if (**(int **)(DAT_00091a70 + 0x91a28) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


