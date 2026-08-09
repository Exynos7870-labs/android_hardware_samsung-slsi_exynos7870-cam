/* Function: prepare   @   0006c6d0 */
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
  __android_log_print(3,DAT_0006c7a0 + 0x6c6f0,DAT_0006c7a4 + 0x6c6f2,*(undefined4 *)(this + 0xfc0),
                      pEVar2,DAT_0006c79c + 0x6c6ec,0xed);
  if (*(int *)(this + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006c7c4 + 0x6c744,DAT_0006c7c8 + 0x6c74a,
                        *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c7c0 + 0x6c73e,uVar4);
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
            __android_log_print(6,DAT_0006c7b8 + 0x6c790,DAT_0006c7bc + 0x6c792,
                                *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c7b4 + 0x6c78a,0xfe,
                                iVar1);
            return iVar1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(this + 0xfc4));
      }
    }
    else {
      __android_log_print(5,DAT_0006c7ac + 0x6c76c,DAT_0006c7b0 + 0x6c76e,
                          *(undefined4 *)(this + 0xfc0),pEVar2,DAT_0006c7a8 + 0x6c766,0xf7);
    }
    iVar1 = 0;
  }
  return iVar1;
}


