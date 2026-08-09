/* Function: getInputFrameQToPipe   @   00099de4 */
/* Signature: undefined __thiscall getInputFrameQToPipe(ExynosCameraFrameFactory * this, ExynosCameraList * * param_1, uint param_2) */

/* android::ExynosCameraFrameFactory::getInputFrameQToPipe(ExynosCameraList<android::ExynosCameraFrame*>**,
   unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::getInputFrameQToPipe
          (ExynosCameraFrameFactory *this,ExynosCameraList **param_1,uint param_2)

{
  (**(code **)(**(int **)(this + ((param_2 % 100) % 0x1a) * 4 + 0x108) + 0x9c))
            (*(int **)(this + ((param_2 % 100) % 0x1a) * 4 + 0x108),param_1);
  if (param_1 == (ExynosCameraList **)0x0) {
    __android_log_print(6,DAT_00099e68 + 0x99e46,"[CAM_ID(%d)][%s]-ERR(%s[%d])inputFrameQ is NULL",
                        *(undefined4 *)(this + 4),this + 8,"getInputFrameQToPipe",0x176);
  }
  return 0;
}


