/* Function: setHdrBuffer   @   0007eed0 */
/* Signature: undefined __thiscall setHdrBuffer(ExynosCameraActivitySpecialCapture * this, ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraActivitySpecialCapture::setHdrBuffer(android::ExynosCameraBuffer*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraActivitySpecialCapture::setHdrBuffer
          (ExynosCameraActivitySpecialCapture *this,ExynosCameraBuffer *param_1,
          ExynosCameraBuffer *param_2)

{
  int iVar1;
  
  iVar1 = DAT_0007ef5c + 0x7eeea;
  *(ExynosCameraBuffer **)(this + 0xd8) = param_1;
  *(ExynosCameraBuffer **)(this + 0xdc) = param_2;
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):(%p / %p)","setHdrBuffer",0x21e,param_1,param_1);
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):(%p / %p)","setHdrBuffer",0x21f,
                      *(undefined4 *)(this + 0xdc),param_2);
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):(%d) (%d)","setHdrBuffer",0x220,
                      *(undefined4 *)(*(int *)(this + 0xd8) + 0x20),
                      *(undefined4 *)(*(int *)(this + 0xd8) + 0x24));
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):(%d) (%d)","setHdrBuffer",0x221,
                      *(undefined4 *)(*(int *)(this + 0xdc) + 0x20),
                      *(undefined4 *)(*(int *)(this + 0xdc) + 0x24));
  return;
}


