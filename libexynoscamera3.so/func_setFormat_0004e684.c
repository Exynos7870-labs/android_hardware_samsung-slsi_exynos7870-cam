/* Function: setFormat   @   0004e684 */
/* Signature: undefined __thiscall setFormat(ExynosCameraNode * this, uint * param_1) */

/* android::ExynosCameraNode::setFormat(unsigned int*) */

int __thiscall android::ExynosCameraNode::setFormat(ExynosCameraNode *this,uint *param_1)

{
  uint *puVar1;
  ExynosCameraNode *pEVar2;
  int iVar3;
  
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    if (this[0x2dc] != (ExynosCameraNode)0x0) {
      iVar3 = 0;
      pEVar2 = this + 0x240;
      do {
        puVar1 = param_1 + iVar3;
        iVar3 = iVar3 + 1;
        *(short *)pEVar2 = (short)*puVar1;
        pEVar2 = pEVar2 + 0x14;
      } while (iVar3 < (int)(uint)(byte)this[0x2dc]);
      if ((byte)this[0x2dc] != 0) {
        if ((uint)*(ushort *)(this + 0x240) < *(uint *)(this + 0x228)) {
          __android_log_print(5,DAT_0004e770 + 0x4e6f6,DAT_0004e774 + 0x4e6f0,
                              *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004e76c + 0x4e6ea,0x2d4
                              ,this + 0x12,*(undefined4 *)(this + 0x21c),
                              (uint)*(ushort *)(this + 0x240),*(uint *)(this + 0x228),
                              *(undefined4 *)(this + 0x22c));
        }
      }
    }
    iVar3 = (**(code **)(*(int *)this + 0x94))(this);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      __android_log_print(6,DAT_0004e77c + 0x4e726,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):setFormat() is failed [%d]",
                          *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004e778 + 0x4e71c,0x2d9,
                          iVar3);
    }
  }
  else {
    __android_log_print(6,DAT_0004e764 + 0x4e74c,DAT_0004e768 + 0x4e74e,
                        *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004e760 + 0x4e742,0x2c6,
                        *(int *)(this + 0x11d0));
    iVar3 = -0x26;
  }
  return iVar3;
}


