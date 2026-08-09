/* Function: addChildEntity   @   0004a7f0 */
/* Signature: undefined __thiscall addChildEntity(ExynosCameraFrame * this, ExynosCameraFrameEntity * param_1, ExynosCameraFrameEntity * param_2) */

/* android::ExynosCameraFrame::addChildEntity(android::ExynosCameraFrameEntity*,
   android::ExynosCameraFrameEntity*) */

undefined4 __thiscall
android::ExynosCameraFrame::addChildEntity
          (ExynosCameraFrame *this,ExynosCameraFrameEntity *param_1,ExynosCameraFrameEntity *param_2
          )

{
  undefined4 uVar1;
  
  if (param_1 != (ExynosCameraFrameEntity *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x934);
    *(ExynosCameraFrameEntity **)(param_1 + 0x934) = param_2;
    *(undefined4 *)(param_2 + 0x934) = uVar1;
    return 0;
  }
  __android_log_print(6,DAT_0004a81c + 0x4a810,DAT_0004a820 + 0x4a812,DAT_0004a824 + 0x4a814);
  return 0xffffffea;
}


