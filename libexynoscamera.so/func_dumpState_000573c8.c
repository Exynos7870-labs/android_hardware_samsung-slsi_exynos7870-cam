/* Function: dumpState   @   000573c8 */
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
  __android_log_print(3,DAT_000574ec + 0x573ee,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):",
                      *(undefined4 *)(this + 0x214),__string,"dumpState",0x404);
  sVar1 = strnlen((char *)__string,0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_00057510 + 0x5740a,"[CAM_ID(%d)][%s]-m_name[%s]",
                        *(undefined4 *)(this + 0x214),__string,__string,uVar3);
  }
  sVar1 = strnlen((char *)(this + 0x112),0x100);
  if (sVar1 != 0) {
    __android_log_print(3,DAT_00057530 + 0x5742e,"[CAM_ID(%d)][%s]-m_alias[%s]",
                        *(undefined4 *)(this + 0x214),__string,this + 0x112,uVar3);
  }
  iVar2 = DAT_00057554 + 0x5744e;
  __android_log_print(3,iVar2,DAT_00057558 + 0x57458,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x228),
                      *(undefined4 *)(this + 0x22c));
  __android_log_print(3,iVar2,DAT_0005755c + 0x57480,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x230),this[0x2dc],*(undefined4 *)(this + 0x2f0),
                      *(undefined4 *)(this + 0x2f8));
  __android_log_print(3,iVar2,DAT_00057560 + 0x5749e,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x2f4),this[0x10],this[0x11]);
  __android_log_print(3,iVar2,DAT_00057564 + 0x574c2,*(undefined4 *)(this + 0x214),__string,
                      *(undefined4 *)(this + 0x304),*(undefined4 *)(this + 0x30c),
                      *(undefined4 *)(this + 0x308),*(undefined4 *)(this + 0x310),
                      *(undefined4 *)(this + 0x314));
  __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-Node state(%d)",*(undefined4 *)(this + 0x214),
                      __string,*(undefined4 *)(this + 0xc));
  return;
}


