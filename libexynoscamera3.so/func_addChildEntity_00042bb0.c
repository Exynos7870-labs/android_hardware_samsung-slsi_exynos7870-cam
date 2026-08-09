/* Function: addChildEntity   @   00042bb0 */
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
  __android_log_print(6,DAT_00042bdc + 0x42bd0,DAT_00042be0 + 0x42bd2,DAT_00042be4 + 0x42bd4);
  return 0xffffffea;
}


