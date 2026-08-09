/* Function: clearPrevShot   @   000803cc */
/* Signature: undefined __thiscall clearPrevShot(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::clearPrevShot() */

undefined4 __thiscall
android::ExynosCameraRequestManager::clearPrevShot(ExynosCameraRequestManager *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0xfda0) == 0) {
    uVar1 = 0xffffffda;
    __android_log_print(6,DAT_00080424 + 0x8040a,DAT_00080428 + 0x80406,
                        *(undefined4 *)(this + 0x148),this + 4,"clearPrevShot",0x633,0xffffffda);
  }
  else {
    __aeabi_memclr(*(int *)(this + 0xfda0),0x7df0);
    uVar1 = 0;
  }
  return uVar1;
}


