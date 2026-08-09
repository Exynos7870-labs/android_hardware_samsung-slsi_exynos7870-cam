/* Function: getOutputFrameQ   @   0006df34 */
/* Signature: undefined __thiscall getOutputFrameQ(ExynosCameraPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraPipe::getOutputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraPipe::getOutputFrameQ(ExynosCameraPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + 0x2b0);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_0006df7c + 0x6df60,"[CAM_ID(%d)][%s]-ERR(%s[%d])outputFrameQ is NULL",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"getOutputFrameQ",0x3a9);
  }
  return 0;
}


