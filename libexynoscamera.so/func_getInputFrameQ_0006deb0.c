/* Function: getInputFrameQ   @   0006deb0 */
/* Signature: undefined __thiscall getInputFrameQ(ExynosCameraPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraPipe::getInputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraPipe::getInputFrameQ(ExynosCameraPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + 0x2ac);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_0006def8 + 0x6dedc,"[CAM_ID(%d)][%s]-ERR(%s[%d])inputFrameQ is NULL",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"getInputFrameQ",0x399);
  }
  return 0;
}


