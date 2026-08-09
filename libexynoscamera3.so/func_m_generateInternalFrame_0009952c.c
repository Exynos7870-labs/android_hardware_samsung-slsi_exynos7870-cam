/* Function: m_generateInternalFrame   @   0009952c */
/* Signature: undefined __thiscall m_generateInternalFrame(ExynosCamera3 * this, uint param_1, ExynosCamera3FrameFactory * param_2, List * param_3, Mutex * param_4, ExynosCameraFrame * * param_5) */

/* android::ExynosCamera3::m_generateInternalFrame(unsigned int,
   android::ExynosCamera3FrameFactory*, android::List<android::ExynosCameraFrame*>*,
   android::Mutex*, android::ExynosCameraFrame**) */

int __thiscall
android::ExynosCamera3::m_generateInternalFrame
          (ExynosCamera3 *this,uint param_1,ExynosCamera3FrameFactory *param_2,List *param_3,
          Mutex *param_4,ExynosCameraFrame **param_5)

{
  int iVar1;
  ExynosCameraFrame *pEVar2;
  undefined4 *puVar3;
  
  *param_5 = (ExynosCameraFrame *)0x0;
  iVar1 = m_searchFrameFromList(this,param_3,param_4,param_1,param_5);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00099680 + 0x995de,DAT_00099684 + 0x995e0,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_generateInternalFrame",0x20d1);
    iVar1 = -0x26;
  }
  else {
    pEVar2 = *param_5;
    if (pEVar2 == (ExynosCameraFrame *)0x0) {
      pEVar2 = (ExynosCameraFrame *)(**(code **)(*(int *)param_2 + 0x2c))(param_2,param_1);
      *param_5 = pEVar2;
      if (pEVar2 == (ExynosCameraFrame *)0x0) {
        __android_log_print(6,DAT_00099678 + 0x9960a,DAT_0009967c + 0x9960c,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_generateInternalFrame",
                            0x20d8);
        return -0x80000000;
      }
      pthread_mutex_lock((pthread_mutex_t *)param_4);
      iVar1 = *(int *)(param_3 + 4);
      puVar3 = operator_new(0xc);
      pEVar2 = *param_5;
      puVar3[2] = iVar1;
      *puVar3 = pEVar2;
      puVar3[1] = *(undefined4 *)(iVar1 + 4);
      *(undefined4 **)(*(int *)(iVar1 + 4) + 8) = puVar3;
      *(undefined4 **)(iVar1 + 4) = puVar3;
      pthread_mutex_unlock((pthread_mutex_t *)param_4);
      pEVar2 = *param_5;
    }
    iVar1 = ExynosCameraFrame::setFrameInfo
                      (pEVar2,*(ExynosCameraParameters **)(this + 0xc),param_1,5);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_0009961c + 0x995ba,
                          "ERR(%s[%d]):Failed to setFrameInfo with INTERNAL. frameCount %d",
                          "m_generateInternalFrame",0x20e4,param_1);
    }
  }
  return iVar1;
}


