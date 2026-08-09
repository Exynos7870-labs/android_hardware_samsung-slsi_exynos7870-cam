/* Function: checkZoomLevel   @   0009488c */
/* Signature: undefined __thiscall checkZoomLevel(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkZoomLevel(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkZoomLevel
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  __android_log_print(3,DAT_00094988 + 0x948b8,"[CAM_ID(%d)][%s]-DEBUG(%s):newZoom %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_00094984 + 0x948b4,iVar1);
  if (*(char *)(*(int *)(this + 0x8138) + 0x280) == '\0') {
    if (iVar1 == 0) {
      setZoomLevel(this,0);
      return 0;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_000949d4 + 0x9495c;
    iVar2 = DAT_000949d0 + 0x94966;
  }
  else {
    if (-1 < iVar1) {
      iVar2 = getSamsungCamera(this);
      iVar3 = *(int *)(this + 0x8138);
      piVar4 = (int *)(iVar3 + 0x8cc);
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar3 + 0x284);
      }
      if (iVar1 < *piVar4) {
        setZoomLevel(this,iVar1);
        android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_000949b4 + 0x948fe));
        this[0x8419] = (ExynosCamera1Parameters)0x1;
        return 0;
      }
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar1 = getSamsungCamera(this);
    iVar2 = *(int *)(this + 0x8138);
    piVar4 = (int *)(iVar2 + 0x8cc);
    if (iVar1 != 0) {
      piVar4 = (int *)(iVar2 + 0x284);
    }
    iVar1 = *piVar4;
    iVar2 = DAT_000949c8 + 0x94946;
    iVar3 = DAT_000949cc + 0x94948;
  }
  __android_log_print(6,iVar2,iVar3,uVar5,this + 0x90,"checkZoomLevel",0,iVar1);
  return 0xffffffea;
}


