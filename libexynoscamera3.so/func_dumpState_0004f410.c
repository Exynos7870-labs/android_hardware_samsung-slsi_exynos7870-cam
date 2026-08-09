/* Function: dumpState   @   0004f410 */
/* Signature: undefined __thiscall dumpState(ExynosCameraNode * this) */

/* android::ExynosCameraNode::dumpState() */

void __thiscall android::ExynosCameraNode::dumpState(ExynosCameraNode *this)

{
  size_t sVar1;
  ExynosCameraNode *__string;
  int iVar2;
  undefined4 uVar3;
  
  __string = this + 0x12;
  uVar3 = 0x404;
  __android_log_print(3,DAT_0004f534 + 0x4f436,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):",
                      *(undefined4 *)(this + 0x214),__string,"dumpState",0x404);
  sVar1 = strnlen((char *)__string,0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_0004f558 + 0x4f452,"[CAM_ID(%d)][%s]-m_name[%s]",
                        *(undefined4 *)(this + 0x214),__string,__string,uVar3);
  }
  sVar1 = strnlen((char *)(this + 0x112),0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_0004f578 + 0x4f476,"[CAM_ID(%d)][%s]-m_alias[%s]",
                        *(undefined4 *)(this + 0x214),__string,this + 0x112,uVar3);
  }
  iVar2 = DAT_0004f59c + 0x4f496;
  __android_log_print(3,iVar2,DAT_0004f5a0 + 0x4f4a0,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x228),
                      *(undefined4 *)(this + 0x22c));
  __android_log_print(3,iVar2,DAT_0004f5a4 + 0x4f4c8,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x230),this[0x2dc],*(undefined4 *)(this + 0x2f0),
                      *(undefined4 *)(this + 0x2f8));
  __android_log_print(3,iVar2,DAT_0004f5a8 + 0x4f4e6,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x2f4),this[0x10],this[0x11]);
  __android_log_print(3,iVar2,DAT_0004f5ac + 0x4f50a,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x304),*(undefined4 *)(this + 0x30c),
                      *(undefined4 *)(this + 0x308),*(undefined4 *)(this + 0x310),
                      *(undefined4 *)(this + 0x314));
  __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-Node state(%d)",*(undefined4 *)(this + 0x214),
                      __string,*(undefined4 *)(this + 0xc));
  return;
}


