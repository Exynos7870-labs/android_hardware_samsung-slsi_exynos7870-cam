/* Function: addChildEntity   @   00042bf8 */
/* Signature: undefined __thiscall addChildEntity(ExynosCameraFrame * this, ExynosCameraFrameEntity * param_1, ExynosCameraFrameEntity * param_2, int param_3) */

/* android::ExynosCameraFrame::addChildEntity(android::ExynosCameraFrameEntity*,
   android::ExynosCameraFrameEntity*, int) */

int __thiscall
android::ExynosCameraFrame::addChildEntity
          (ExynosCameraFrame *this,ExynosCameraFrameEntity *param_1,ExynosCameraFrameEntity *param_2
          ,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (ExynosCameraFrameEntity *)0x0) {
    __android_log_print(6,DAT_00042cbc + 0x42c3e,DAT_00042cc0 + 0x42c40,DAT_00042cc4 + 0x42c42);
    iVar1 = -0x16;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x934);
    *(ExynosCameraFrameEntity **)(param_1 + 0x934) = param_2;
    if (param_3 < 0) {
      __android_log_print(5,DAT_00042c78 + 0x42c64,DAT_00042c7c + 0x42c66,DAT_00042c80 + 0x42c68,
                          0x81,param_3,*(undefined4 *)param_1,*(undefined4 *)param_2);
    }
    else {
      iVar1 = ExynosCameraFrameEntity::setParentPipeId(param_2,param_3);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_00042c84 + 0x42c2a,"ERR(%s[%d]):setParentPipeId(%d) fail, ret(%d)"
                            ,DAT_00042c88 + 0x42c2c,0x7c,param_3,iVar1);
        return iVar1;
      }
    }
    iVar1 = 0;
    *(undefined4 *)(param_2 + 0x934) = uVar2;
  }
  return iVar1;
}


