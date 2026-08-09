/* Function: getFrameDoneQ   @   00064c88 */
/* Signature: undefined __thiscall getFrameDoneQ(ExynosCameraMCPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraMCPipe::getFrameDoneQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getFrameDoneQ(ExynosCameraMCPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + *(int *)(*(int *)this + -0xc) + 0x2b4);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_00064ce0 + 0x64cc4,"[CAM_ID(%d)][%s]-ERR(%s[%d]):frameDoneQ is NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getFrameDoneQ",0x469);
  }
  return 0;
}


