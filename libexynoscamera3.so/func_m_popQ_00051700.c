/* Function: m_popQ   @   00051700 */
/* Signature: undefined __thiscall m_popQ(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, ExynosCameraFrame * * param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_popQ(ExynosCameraList<android::ExynosCameraFrame*>*,
   android::ExynosCameraFrame**, bool, int) */

int __thiscall
android::ExynosCameraFrameSelector::m_popQ
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,ExynosCameraFrame **param_2,
          bool param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  iVar4 = DAT_00051790 + 0x51718;
  do {
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                      ((ExynosCameraList<android::ExynosCameraFrame*> *)param_1,param_2);
    if (iVar1 == -0x6e) {
      __android_log_print(3,iVar4,"DEBUG(%s[%d]):PopQ Time out -> retry[max cur](%d %d)","m_popQ",
                          0x22e,param_4,iVar3);
      iVar3 = iVar3 + 1;
    }
  } while ((iVar1 != 0) && (iVar3 < param_4));
  if (iVar1 == 0) {
    if (*param_2 != (ExynosCameraFrame *)0x0) {
      if (!param_3) {
        return 0;
      }
      ExynosCameraFrame::frameUnlock(*param_2);
      return 0;
    }
    uVar5 = 0x23c;
    iVar3 = 0;
    pcVar2 = "ERR(%s[%d]):popQ frame = NULL frame(%p)";
    iVar4 = (int)&DAT_00051790 + DAT_000517d4;
  }
  else {
    pcVar2 = "ERR(%s[%d]):popQ fail(%d)";
    uVar5 = 0x237;
    iVar4 = DAT_00051800 + 0x51760;
    iVar3 = iVar1;
  }
  __android_log_print(6,iVar4,pcVar2,"m_popQ",uVar5,iVar3);
  return iVar1;
}


