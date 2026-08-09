/* Function: getBuffer   @   00059238 */
/* Signature: undefined __thiscall getBuffer(ExynosCameraNodeJpegHAL * this, ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNodeJpegHAL::getBuffer(android::ExynosCameraBuffer*, int*) */

undefined4 __thiscall
android::ExynosCameraNodeJpegHAL::getBuffer
          (ExynosCameraNodeJpegHAL *this,ExynosCameraBuffer *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraBuffer *pEVar3;
  
  if (*(int *)(this + 8) == 0) {
    pEVar3 = (ExynosCameraBuffer *)(this + 0xc);
    ExynosCameraBuffer::operator=(param_1,pEVar3);
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)this + -0xc);
    if (*(int *)(this + iVar1 + 0x220) == 200) {
      __android_log_print(4,DAT_000592fc + 0x5927a,DAT_00059300 + 0x5927c,
                          *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,"getBuffer",
                          0x2ed,*(undefined4 *)(this + 0x80));
      iVar1 = ExynosJpegEncoderForCamera::WaitForCompression();
      if (iVar1 < 0) {
        __android_log_print(6,DAT_00059304 + 0x592ca,DAT_00059308 + 0x592ce,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                            this + *(int *)(*(int *)this + -0xc) + 0x12,"getBuffer",0x2f1,
                            *(undefined4 *)(this + 0x80),iVar1);
        uVar2 = 0xffffffda;
      }
      else {
        uVar2 = 0;
      }
      *(int *)(this + 0xa0) = iVar1;
    }
    else {
      uVar2 = 0;
    }
    pEVar3 = (ExynosCameraBuffer *)(this + 0x80);
    ExynosCameraBuffer::operator=(param_1,pEVar3);
  }
  *param_2 = *(int *)pEVar3;
  return uVar2;
}


