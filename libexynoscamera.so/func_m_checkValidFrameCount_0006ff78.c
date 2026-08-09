/* Function: m_checkValidFrameCount   @   0006ff78 */
/* Signature: undefined __thiscall m_checkValidFrameCount(ExynosCameraPipe * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraPipe::m_checkValidFrameCount(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraPipe::m_checkValidFrameCount(ExynosCameraPipe *this,camera2_shot_ext *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_00070008 + 0x6ffbc,DAT_0007000c + 0x6ffbe,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_00070004 + 0x6ffb2,0x78c);
    uVar2 = 0;
  }
  else {
    iVar1 = getMetaDmRequestFrameCount(param_1);
    if ((iVar1 < 0) || (iVar1 < *(int *)(this + 0x1140))) {
      __android_log_print(6,DAT_0006fffc + 0x6ffe8,DAT_00070000 + 0x6ffea,
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,DAT_0006fff8 + 0x6ffde,0x795,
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


