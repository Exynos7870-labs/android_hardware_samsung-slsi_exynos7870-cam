/* Function: checkShotMode   @   000c1d08 */
/* Signature: undefined __thiscall checkShotMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkShotMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkShotMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = android::CameraParameters::getInt((char *)param_1);
  android::CameraParameters::getInt((char *)param_1);
  if (-1 < (int)uVar1) {
    __android_log_print(3,DAT_000c1e18 + 0xc1d36,"DEBUG(%s):newShotMode %d",DAT_000c1e1c + 0xc1d3a,
                        uVar1);
    uVar2 = (**(code **)(*(int *)this + 0x118))(this);
    iVar3 = (**(code **)(*(int *)this + 0xa0))(this);
    if ((iVar3 == 1) && ((uVar1 | 4) != 0x16)) {
      *(undefined4 *)(this + 0x8424) = 0;
      *(undefined4 *)(this + 0x80e4) = 0;
      uVar4 = 3;
      uVar5 = 0x66;
      if (this[0x841d] == (ExynosCamera1Parameters)0x0) {
        uVar4 = 2;
        uVar5 = 2;
      }
      setMetaCtlSceneMode(this + 0x1a8,uVar4,uVar5);
      android::CameraParameters::set((char *)(this + 400),0xc1e0c);
    }
    else if (uVar2 == uVar1) {
      if ((uVar1 == 10) && (iVar3 = getSceneMode(this), iVar3 == 1)) {
        m_setShotMode(this,10);
      }
    }
    else {
      iVar3 = getSceneMode(this);
      m_setShotMode(this,uVar1);
      android::CameraParameters::set((char *)(this + 400),0xc1e0c);
      if (uVar1 == 10 && iVar3 == 0x10000) {
        *(undefined4 *)(this + 0x809c) = 0x10000;
        setMetaCtlSceneMode((camera2_shot_ext *)(this + 0x1a8),3,0x75);
        uVar4 = m_convertMetaCtlAwbMode(this,(camera2_shot_ext *)(this + 0x1a8));
        *(undefined4 *)(this + 0x80a8) = uVar4;
      }
      updatePreviewFpsRange(this);
    }
  }
  return 0;
}


