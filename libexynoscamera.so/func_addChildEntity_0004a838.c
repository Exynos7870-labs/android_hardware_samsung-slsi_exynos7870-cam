/* Function: addChildEntity   @   0004a838 */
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
    __android_log_print(6,DAT_0004a8fc + 0x4a87e,DAT_0004a900 + 0x4a880,DAT_0004a904 + 0x4a882);
    iVar1 = -0x16;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x934);
    *(ExynosCameraFrameEntity **)(param_1 + 0x934) = param_2;
    if (param_3 < 0) {
      __android_log_print(5,DAT_0004a8b8 + 0x4a8a4,DAT_0004a8bc + 0x4a8a6,DAT_0004a8c0 + 0x4a8a8,
                          0x81,param_3,*(undefined4 *)param_1,*(undefined4 *)param_2);
    }
    else {
      iVar1 = ExynosCameraFrameEntity::setParentPipeId(param_2,param_3);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0004a8c4 + 0x4a86a,"ERR(%s[%d]):setParentPipeId(%d) fail, ret(%d)"
                            ,DAT_0004a8c8 + 0x4a86c,0x7c,param_3,iVar1);
        return iVar1;
      }
    }
    iVar1 = 0;
    *(undefined4 *)(param_2 + 0x934) = uVar2;
  }
  return iVar1;
}


