/* Function: setDefaultCameraInfo   @   000a2170 */
/* Signature: undefined __thiscall setDefaultCameraInfo(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::setDefaultCameraInfo() */

void __thiscall
android::ExynosCamera3Parameters::setDefaultCameraInfo(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = DAT_000a2274 + 0xa2186;
  __android_log_print(4,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d])",*(undefined4 *)(this + 0x1c),
                      this + 0x20,"setDefaultCameraInfo",0x109);
  iVar1 = *(int *)(this + 0x80b0);
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(this + 0x7f84) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(this + 0x7f80) = uVar3;
  __android_log_print(4,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d]) m_setHwPreviewSize : %d x %d",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"setDefaultCameraInfo",0x10b,
                      *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20));
  iVar1 = getYuvStreamMaxNum(this);
  iVar5 = *(int *)(this + 0x80b0);
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(this + iVar1 * 4 + 0x7f60) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(this + iVar1 * 4 + 0x7f6c) = 0x3132564e;
      *(undefined4 *)(this + iVar1 * 4 + 0x7f54) = uVar3;
      iVar2 = getYuvStreamMaxNum(this);
      iVar5 = *(int *)(this + 0x80b0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  uVar3 = *(undefined4 *)(iVar5 + 0x24);
  uVar4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(this + 0x7f2c) = 0x56595559;
  *(undefined4 *)(this + 0x7f98) = uVar4;
  *(undefined4 *)(this + 0x7f94) = uVar3;
  m_setBnsScaleRatio(this,1000);
  *(undefined4 *)(this + 0x80a8) = 1000;
  *(undefined4 *)(this + 0x7f30) = 0x780;
  *(undefined4 *)(this + 0x7f34) = 0x438;
  return;
}


