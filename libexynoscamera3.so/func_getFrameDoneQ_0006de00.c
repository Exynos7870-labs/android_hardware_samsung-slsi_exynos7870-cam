/* Function: getFrameDoneQ   @   0006de00 */
/* Signature: undefined __thiscall getFrameDoneQ(ExynosCameraPipe * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraPipe::getFrameDoneQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraPipe::getFrameDoneQ(ExynosCameraPipe *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + 0x2b4);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_0006de48 + 0x6de2c,"[CAM_ID(%d)][%s]-ERR(%s[%d]):frameDoneQ is NULL",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"getFrameDoneQ",0x3b3);
  }
  return 0;
}


