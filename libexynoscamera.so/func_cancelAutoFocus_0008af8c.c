/* Function: cancelAutoFocus   @   0008af8c */
/* Signature: undefined __thiscall cancelAutoFocus(ExynosCamera * this) */

/* android::ExynosCamera::cancelAutoFocus() */

undefined4 __thiscall android::ExynosCamera::cancelAutoFocus(ExynosCamera *this)

{
  int iVar1;
  ExynosCamera *pEVar2;
  undefined4 uVar3;
  
  pEVar2 = this + 0x78;
  uVar3 = 0x501;
  __android_log_print(4,DAT_0008b034 + 0x8afa6,DAT_0008b038 + 0x8afac,*(undefined4 *)(this + 0x68),
                      pEVar2,"cancelAutoFocus",0x501);
  if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
     (iVar1 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar1 == 1)) {
    iVar1 = DAT_0008b03c + 0x8b008;
    __android_log_print(5,iVar1,DAT_0008b040 + 0x8b00e,*(undefined4 *)(this + 0x68),pEVar2,
                        "cancelAutoFocus",0x505);
                    /* WARNING: Subroutine does not return */
    __android_log_assert(0,iVar1,DAT_0008b044 + 0x8b020);
  }
  this[0x2d5] = (ExynosCamera)0x0;
  iVar1 = ExynosCameraActivityControl::cancelAutoFocus
                    (*(ExynosCameraActivityControl **)(this + 0x5c));
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0008b048 + 0x8afec,
                        "[CAM_ID(%d)][%s]-ERR(%s):Fail on m_secCamera->cancelAutoFocus()",
                        *(undefined4 *)(this + 0x68),pEVar2,"cancelAutoFocus",uVar3);
    uVar3 = 0x80000000;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x2c4));
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2c4));
    uVar3 = 0;
  }
  return uVar3;
}


