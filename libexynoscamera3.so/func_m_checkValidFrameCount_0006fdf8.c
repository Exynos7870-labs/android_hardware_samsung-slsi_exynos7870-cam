/* Function: m_checkValidFrameCount   @   0006fdf8 */
/* Signature: undefined __thiscall m_checkValidFrameCount(ExynosCameraPipe * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraPipe::m_checkValidFrameCount(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraPipe::m_checkValidFrameCount(ExynosCameraPipe *this,camera2_shot_ext *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0006fe88 + 0x6fe3c,DAT_0006fe8c + 0x6fe3e,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fe84 + 0x6fe32,0x78c);
    uVar2 = 0;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if ((iVar1 < 0) || (iVar1 < *(int *)(this + 0x1140))) {
      __android_log_print(6,DAT_0006fe7c + 0x6fe68,DAT_0006fe80 + 0x6fe6a,
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fe78 + 0x6fe5e,0x795,
                          iVar1,*(int *)(this + 0x1140));
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(int *)(this + 0x1140) = iVar1;
  }
  return uVar2;
}


