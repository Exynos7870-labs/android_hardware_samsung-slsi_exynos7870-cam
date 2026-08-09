/* Function: autoFocus   @   0008ae2c */
/* Signature: undefined __thiscall autoFocus(ExynosCamera * this) */

/* android::ExynosCamera::autoFocus() */

undefined4 __thiscall android::ExynosCamera::autoFocus(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCamera *pEVar3;
  
  pEVar3 = this + 0x78;
  __android_log_print(4,DAT_0008aefc + 0x8ae46,DAT_0008af00 + 0x8ae4c,*(undefined4 *)(this + 0x68),
                      pEVar3,"autoFocus",0x4da);
  if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
     (iVar1 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar1 == 1)) {
    iVar1 = DAT_0008af04 + 0x8aed4;
    __android_log_print(5,iVar1,DAT_0008af08 + 0x8aeda,*(undefined4 *)(this + 0x68),pEVar3,
                        "autoFocus",0x4de);
                    /* WARNING: Subroutine does not return */
    __android_log_assert(0,iVar1,DAT_0008af0c + 0x8aeec);
  }
  if (this[0x54] == (ExynosCamera)0x0) {
    __android_log_print(6,DAT_0008af50 + 0x8ae98,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): preview is not enabled",
                        *(undefined4 *)(this + 0x68),pEVar3,"autoFocus",0x4e6);
    uVar2 = 0xffffffda;
  }
  else if (this[0x2d5] == (ExynosCamera)0x0) {
    uVar2 = 0;
    *(undefined4 *)(this + 0x2d8) = 0;
    android::Thread::requestExitAndWait();
    (**(code **)(**(int **)(this + 0x2c0) + 0x20))(*(int **)(this + 0x2c0),0,0);
  }
  else {
    __android_log_print(5,DAT_0008af10 + 0x8ae7c,
                        "[CAM_ID(%d)][%s]-WRN(%s[%d]): auto focus is inprogressing",
                        *(undefined4 *)(this + 0x68),pEVar3,"autoFocus",0x4ef);
    uVar2 = 0;
  }
  return uVar2;
}


