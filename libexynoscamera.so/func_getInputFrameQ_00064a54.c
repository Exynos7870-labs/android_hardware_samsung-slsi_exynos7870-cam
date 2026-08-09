/* Function: getInputFrameQ   @   00064a54 */
/* Signature: undefined __thiscall getInputFrameQ(ExynosCameraMCPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraMCPipe::getInputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getInputFrameQ(ExynosCameraMCPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_00064aac + 0x64a90,"[CAM_ID(%d)][%s]-ERR(%s[%d])inputFrameQ is NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getInputFrameQ",0x442);
  }
  return 0;
}


