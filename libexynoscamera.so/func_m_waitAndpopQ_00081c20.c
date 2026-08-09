/* Function: m_waitAndpopQ   @   00081c20 */
/* Signature: undefined __thiscall m_waitAndpopQ(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, ExynosCameraFrame * * param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_waitAndpopQ(ExynosCameraList<android::ExynosCameraFrame*>*,
   android::ExynosCameraFrame**, bool, int) */

int __thiscall
android::ExynosCameraFrameSelector::m_waitAndpopQ
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,ExynosCameraFrame **param_2,
          bool param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = DAT_00081db0 + 0x81c44;
  do {
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      ((ExynosCameraList<android::ExynosCameraFrame*> *)param_1,param_2);
    if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
      __android_log_print(3,DAT_00081d30 + 0x81cde,DAT_00081d34 + 0x81ce0,"m_waitAndpopQ",0x4ef);
      return 0;
    }
    if (iVar1 < 0) {
      if (iVar1 == -0x26) {
        if (this + 0x68 == (ExynosCameraFrameSelector *)param_1) {
          __android_log_print(6,DAT_00081d48 + 0x81cc2,"ERR(%s[%d]):m_OISFrameHoldList is empty",
                              "m_waitAndpopQ",0x4fc);
          return -0x26;
        }
        goto LAB_00081c5c;
      }
      if (iVar1 != -0x6e) goto LAB_00081c5c;
      __android_log_print(3,DAT_00081dc4 + 0x81c9e,
                          "DEBUG(%s[%d]):waitAndPopQ Time out -> retry[max cur](%d %d)",
                          "m_waitAndpopQ",0x4f6,param_4,iVar4);
      iVar4 = iVar4 + 1;
    }
    else {
LAB_00081c5c:
      if ((ExynosCameraGraphicBufferAllocator *)*param_2 !=
          (ExynosCameraGraphicBufferAllocator *)0x0) {
        uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)*param_2);
        __android_log_print(3,DAT_00081dc8 + 0x81c78,iVar5,"m_waitAndpopQ",0x502,uVar2);
      }
    }
    if ((iVar1 == 0) || (param_4 <= iVar4)) {
      if (iVar1 == 0) {
        if (*param_2 != (ExynosCameraFrame *)0x0) {
          if (param_3) {
            ExynosCameraFrame::frameUnlock(*param_2);
          }
          return 0;
        }
        uVar2 = 0x50c;
        iVar1 = 0;
        iVar4 = DAT_00081db4 + 0x81d2c;
        puVar3 = &UNK_00081d2e + DAT_00081db8;
      }
      else {
        iVar4 = DAT_00081dbc + 0x81cf6;
        uVar2 = 0x507;
        puVar3 = (undefined *)(DAT_00081dc0 + 0x81cfc);
      }
      __android_log_print(6,iVar4,puVar3,"m_waitAndpopQ",uVar2,iVar1);
      return iVar1;
    }
  } while( true );
}


