/* Function: prepare   @   0006c6a8 */
/* Signature: undefined __thiscall prepare(ExynosCameraPipe * this, uint param_1) */

/* android::ExynosCameraPipe::prepare(unsigned int) */

int __thiscall android::ExynosCameraPipe::prepare(ExynosCameraPipe *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  ExynosCameraPipe *pEVar3;
  undefined4 uVar4;
  
  pEVar3 = this + 0x1ac;
  uVar4 = 0x108;
  uVar2 = param_1;
  __android_log_print(3,DAT_0006c780 + 0x6c6d0,"[CAM_ID(%d)][%s]-DEBUG(%s[%d] prepareCnt:%d)",
                      *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c77c + 0x6c6cc,0x108,param_1);
  if (*(int *)(this + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006c7d0 + 0x6c71c,DAT_0006c7d4 + 0x6c722,
                        *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c7cc + 0x6c716,uVar4,uVar2);
    iVar1 = -0x26;
  }
  else {
    if ((*(int *)(this + 0x78) == 0) || (iVar1 = m_isOtf(this,*(int *)(this + 0x140)), iVar1 != 0))
    {
      if (param_1 != 0) {
        uVar2 = 0;
        do {
          iVar1 = (**(code **)(*(int *)this + 0xf4))(this);
          if (iVar1 < 0) {
            __android_log_print(6,DAT_0006c7c4 + 0x6c76c,DAT_0006c7c8 + 0x6c76e,
                                *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c7c0 + 0x6c766,0x119,
                                iVar1);
            return iVar1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_1);
      }
    }
    else {
      __android_log_print(5,DAT_0006c7b8 + 0x6c746,DAT_0006c7bc + 0x6c748,
                          *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c7b4 + 0x6c740,0x112,uVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


