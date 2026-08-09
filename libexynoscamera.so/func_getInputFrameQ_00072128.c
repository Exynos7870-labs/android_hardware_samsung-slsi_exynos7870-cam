/* Function: getInputFrameQ   @   00072128 */
/* Signature: undefined __thiscall getInputFrameQ(ExynosCameraPipeVRA * this, ExynosCameraList * * param_1) */

/* android::ExynosCameraPipeVRA::getInputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>**) */

undefined4 __thiscall
android::ExynosCameraPipeVRA::getInputFrameQ(ExynosCameraPipeVRA *this,ExynosCameraList **param_1)

{
  ExynosCameraList *pEVar1;
  
  pEVar1 = *(ExynosCameraList **)(this + 8);
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraList *)0x0) {
    __android_log_print(6,DAT_00072174 + 0x72158,"[CAM_ID(%d)][%s]-ERR(%s[%d])inputFrameQ is NULL",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getInputFrameQ",0x82);
  }
  return 0;
}


