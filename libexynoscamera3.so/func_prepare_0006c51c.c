/* Function: prepare   @   0006c51c */
/* Signature: undefined __thiscall prepare(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::prepare() */

int __thiscall android::ExynosCameraPipe::prepare(ExynosCameraPipe *this)

{
  int iVar1;
  ExynosCameraPipe *pEVar2;
  uint uVar3;
  undefined4 uVar4;
  
  pEVar2 = this + 0x1ac;
  uVar4 = 0xed;
  __android_log_print(3,DAT_0006c5ec + 0x6c53c,DAT_0006c5f0 + 0x6c53e,*(undefined4 *)(this + 0xfc0),
                      pEVar2,DAT_0006c5e8 + 0x6c538,0xed);
  if (*(int *)(this + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006c610 + 0x6c590,DAT_0006c614 + 0x6c596,
                        *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c60c + 0x6c58a,uVar4);
    iVar1 = -0x26;
  }
  else {
    if ((*(int *)(this + 0x78) == 0) || (iVar1 = m_isOtf(this,*(int *)(this + 0x140)), iVar1 != 0))
    {
      if (*(int *)(this + 0xfc4) != 0) {
        uVar3 = 0;
        do {
          iVar1 = (**(code **)(*(int *)this + 0xf4))(this);
          if (iVar1 < 0) {
            __android_log_print(6,DAT_0006c604 + 0x6c5dc,DAT_0006c608 + 0x6c5de,
                                *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c600 + 0x6c5d6,0xfe,
                                iVar1);
            return iVar1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(this + 0xfc4));
      }
    }
    else {
      __android_log_print(5,DAT_0006c5f8 + 0x6c5b8,DAT_0006c5fc + 0x6c5ba,
                          *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c5f4 + 0x6c5b2,0xf7);
    }
    iVar1 = 0;
  }
  return iVar1;
}


