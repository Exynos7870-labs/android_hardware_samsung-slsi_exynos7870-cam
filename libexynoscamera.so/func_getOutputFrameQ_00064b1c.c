/* Function: getOutputFrameQ   @   00064b1c */
/* Signature: undefined __thiscall getOutputFrameQ(ExynosCameraMCPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraMCPipe::getOutputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::getOutputFrameQ(ExynosCameraMCPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + *(int *)(*(int *)this + -0xc) + 0x2b0);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_00064b74 + 0x64b58,"[CAM_ID(%d)][%s]-ERR(%s[%d]):outputFrameQ is NULL"
                        ,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getOutputFrameQ",0x455);
  }
  return 0;
}


