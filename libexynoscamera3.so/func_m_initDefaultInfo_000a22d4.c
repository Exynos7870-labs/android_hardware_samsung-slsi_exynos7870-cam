/* Function: m_initDefaultInfo   @   000a22d4 */
/* Signature: undefined __thiscall m_initDefaultInfo(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::m_initDefaultInfo() */

void __thiscall android::ExynosCamera3Parameters::m_initDefaultInfo(ExynosCamera3Parameters *this)

{
  float fVar1;
  int iVar2;
  uint in_fpscr;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000a2438 + 0xa22e8);
  local_28 = 0;
  local_24 = 0;
  this[0x7fe8] = (ExynosCamera3Parameters)0x0;
  if ((this[0x7fea] == (ExynosCamera3Parameters)0x0) &&
     (this[0x7fec] == (ExynosCamera3Parameters)0x0)) {
    setMetaVideoMode(this + 0x120,0);
  }
  this[0x7feb] = (ExynosCamera3Parameters)0x0;
  this[0x8388] = (ExynosCamera3Parameters)0x1;
  this[0x7fe9] = (ExynosCamera3Parameters)0x0;
  this[0x8395] = (ExynosCamera3Parameters)0x1;
  if ((*(char *)(*(int *)(this + 0x80b0) + 0x1f0) != '\0') &&
     (iVar2 = *(int *)(*(int *)(this + 0x80b0) + 500), 0 < iVar2)) {
    fVar1 = (float)(**(code **)(*(int *)this + 400))(this);
    fVar1 = (float)VectorSignedToFloat((int)fVar1 / 1000,(byte)(in_fpscr >> 0x16) & 3);
    setZoomRatioList((int *)(*(int *)(this + 0x80b0) + 0x1fc),iVar2 + -1,fVar1);
  }
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),&local_24,&local_28);
  __android_log_print(4,DAT_000a2450 + 0xa23b4,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):curFpsRange[Min=%d, Max=%d]",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"m_initDefaultInfo",0xf6,local_24,
                      local_28);
  m_setPreviewFpsRange(this,0xf,0x1e);
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),&local_24,&local_28);
  ExynosCameraActivityControl::setFpsValue
            (*(ExynosCameraActivityControl **)(this + 0x8380),local_24);
  *(undefined4 *)(this + 0x7f50) = 0x31324d4e;
  *(undefined4 *)(this + 0x7fac) = 0x31324d4e;
  *(undefined4 *)(this + 0x7f2c) = 0x56595559;
  (**(code **)(*(int *)this + 0x18c))(this,this + 0x7f10,this + 0x7f14);
  *(undefined8 *)(this + 0x7f88) = *(undefined8 *)(this + 0x7f10);
  iVar2 = **(int **)(DAT_000a2490 + 0xa2426) - local_20;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


