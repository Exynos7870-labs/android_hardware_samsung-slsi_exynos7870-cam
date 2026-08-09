/* Function: prepare   @   0006c85c */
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
  __android_log_print(3,DAT_0006c934 + 0x6c884,"[CAM_ID(%d)][%s]-DEBUG(%s[%d] prepareCnt:%d)",
                      *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c930 + 0x6c880,0x108,param_1);
  if (*(int *)(this + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006c984 + 0x6c8d0,DAT_0006c988 + 0x6c8d6,
                        *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c980 + 0x6c8ca,uVar4,uVar2);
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
            __android_log_print(6,DAT_0006c978 + 0x6c920,DAT_0006c97c + 0x6c922,
                                *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c974 + 0x6c91a,0x119,
                                iVar1);
            return iVar1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_1);
      }
    }
    else {
      __android_log_print(5,DAT_0006c96c + 0x6c8fa,DAT_0006c970 + 0x6c8fc,
                          *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006c968 + 0x6c8f4,0x112,uVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


