/* Function: dumpState   @   00059358 */
/* Signature: undefined __thiscall dumpState(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::dumpState() */

void __thiscall android::ExynosCameraNodeJpegHAL::dumpState(ExynosCameraNodeJpegHAL *this)

{
  size_t sVar1;
  undefined4 uVar2;
  ExynosCameraNodeJpegHAL *__string;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0x307;
  __android_log_print(3,DAT_000594d4 + 0x59384,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                      this + *(int *)(*(int *)this + -0xc) + 0x12,"dumpState",0x307);
  iVar3 = *(int *)(*(int *)this + -0xc);
  __string = this + iVar3 + 0x12;
  sVar1 = strnlen((char *)__string,0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_000594f8 + 0x593ac,"[CAM_ID(%d)][%s]-m_name[%s]",
                        *(undefined4 *)(this + iVar3 + 0x214),__string,__string,uVar5);
    iVar3 = *(int *)(*(int *)this + -0xc);
  }
  sVar1 = strnlen((char *)(this + iVar3 + 0x112),0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_00059518 + 0x593de,"[CAM_ID(%d)][%s]-m_alias[%s]",
                        *(undefined4 *)(this + iVar3 + 0x214),this + iVar3 + 0x12,
                        this + iVar3 + 0x112,uVar5);
    iVar3 = *(int *)(*(int *)this + -0xc);
  }
  iVar4 = DAT_0005953c + 0x593fa;
  __android_log_print(3,iVar4,DAT_00059540 + 0x5940c,*(undefined4 *)(this + iVar3 + 0x214),
                      this + iVar3 + 0x12,*(undefined4 *)(this + iVar3 + 0x21c),
                      *(undefined4 *)(this + iVar3 + 0x228),*(undefined4 *)(this + iVar3 + 0x22c));
  iVar3 = *(int *)(*(int *)this + -0xc);
  __android_log_print(3,iVar4,DAT_00059544 + 0x5943e,*(undefined4 *)(this + iVar3 + 0x214),
                      this + iVar3 + 0x12,*(undefined4 *)(this + iVar3 + 0x230),this[iVar3 + 0x2dc],
                      *(undefined4 *)(this + iVar3 + 0x2f0),*(undefined4 *)(this + iVar3 + 0x2f8));
  iVar3 = *(int *)(*(int *)this + -0xc);
  __android_log_print(3,iVar4,DAT_00059548 + 0x5946a,*(undefined4 *)(this + iVar3 + 0x214),
                      this + iVar3 + 0x12,*(undefined4 *)(this + iVar3 + 0x2f4),this[iVar3 + 0x10],
                      this[iVar3 + 0x11]);
  iVar3 = *(int *)(*(int *)this + -0xc);
  __android_log_print(3,iVar4,DAT_0005954c + 0x59498,*(undefined4 *)(this + iVar3 + 0x214),
                      this + iVar3 + 0x12,*(undefined4 *)(this + iVar3 + 0x304),
                      *(undefined4 *)(this + iVar3 + 0x30c),*(undefined4 *)(this + iVar3 + 0x308),
                      *(undefined4 *)(this + iVar3 + 0x310),*(undefined4 *)(this + iVar3 + 0x314));
  iVar3 = *(int *)(*(int *)this + -0xc);
  uVar2 = *(undefined4 *)(this + iVar3 + 0x214);
  uVar5 = ExynosCameraScalableSensor::getMode((ExynosCameraScalableSensor *)(this + iVar3 + 4));
  __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-Node state(%d)",uVar2,this + iVar3 + 0x12,uVar5);
  return;
}


