/* Function: cancelPicture   @   0008b08c */
/* Signature: undefined __thiscall cancelPicture(ExynosCamera * this) */

/* android::ExynosCamera::cancelPicture() */

undefined4 __thiscall android::ExynosCamera::cancelPicture(ExynosCamera *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_0008b0f0 + 0x8b0a6,DAT_0008b0f4 + 0x8b0ac,*(undefined4 *)(this + 0x68),
                      this + 0x78,"cancelPicture",0x526);
  if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
     (iVar1 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar1 == 1)) {
    __android_log_print(5,DAT_0008b0f8 + 0x8b0cc,DAT_0008b0fc + 0x8b0d2,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"cancelPicture",0x52a);
  }
  return 0;
}


