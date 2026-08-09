/* Function: getInputFrameQToPipe   @   000acd0c */
/* Signature: undefined __thiscall getInputFrameQToPipe(ExynosCamera3FrameFactory * this, ExynosCameraList * * param_1, uint param_2) */

/* android::ExynosCamera3FrameFactory::getInputFrameQToPipe(ExynosCameraList<android::ExynosCameraFrame*>**,
   unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::getInputFrameQToPipe
          (ExynosCamera3FrameFactory *this,ExynosCameraList **param_1,uint param_2)

{
  (**(code **)(**(int **)(this + ((param_2 % 100) % 0x17) * 4 + 0x108) + 0x9c))
            (*(int **)(this + ((param_2 % 100) % 0x17) * 4 + 0x108),param_1);
  if (param_1 == (ExynosCameraList **)0x0) {
    __android_log_print(6,DAT_000acd90 + 0xacd6e,"[CAM_ID(%d)][%s]-ERR(%s[%d]):inputFrameQ is NULL",
                        *(undefined4 *)(this + 4),this + 8,"getInputFrameQToPipe",0x170);
  }
  return 0;
}


