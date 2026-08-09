/* Function: m_waitAndpopQ   @   0008cb38 */
/* Signature: undefined __thiscall m_waitAndpopQ(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, ExynosCameraFrame * * param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_waitAndpopQ(ExynosCameraList<android::ExynosCameraFrame*>*,
   android::ExynosCameraFrame**, bool, int) */

int __thiscall
android::ExynosCameraFrameSelector::m_waitAndpopQ
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,ExynosCameraFrame **param_2,
          bool param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      ((ExynosCameraList<android::ExynosCameraFrame*> *)param_1,param_2);
    if (this[0x7c] != (ExynosCameraFrameSelector)0x0) {
      __android_log_print(3,DAT_0008cc0c + 0x8cbda,DAT_0008cc10 + 0x8cbdc,"m_waitAndpopQ",0x4ef);
      return 0;
    }
    if (iVar1 == -0x6e) {
      __android_log_print(3,DAT_0008cca0 + 0x8cb7c,
                          "DEBUG(%s[%d]):waitAndPopQ Time out -> retry[max cur](%d %d)",
                          "m_waitAndpopQ",0x4f6,param_4,iVar3);
      iVar3 = iVar3 + 1;
    }
    else if ((ExynosCameraGraphicBufferAllocator *)*param_2 !=
             (ExynosCameraGraphicBufferAllocator *)0x0) {
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)*param_2);
      __android_log_print(3,DAT_0008cca4 + 0x8cba6,DAT_0008cca8 + 0x8cba0,"m_waitAndpopQ",0x502,
                          uVar4);
    }
  } while ((iVar1 != 0) && (iVar3 < param_4));
  if (iVar1 == 0) {
    if (*param_2 != (ExynosCameraFrame *)0x0) {
      if (param_3) {
        ExynosCameraFrame::frameUnlock(*param_2);
      }
      return 0;
    }
    pcVar2 = "ERR(%s[%d]):wait for popQ frame = NULL frame(%p)";
    uVar4 = 0x50c;
    iVar1 = 0;
    iVar3 = (int)&DAT_0008cc0c + DAT_0008cc60;
  }
  else {
    iVar3 = DAT_0008cc98 + 0x8cbbc;
    uVar4 = 0x507;
    pcVar2 = (char *)(DAT_0008cc9c + 0x8cbc2);
  }
  __android_log_print(6,iVar3,pcVar2,"m_waitAndpopQ",uVar4,iVar1);
  return iVar1;
}


