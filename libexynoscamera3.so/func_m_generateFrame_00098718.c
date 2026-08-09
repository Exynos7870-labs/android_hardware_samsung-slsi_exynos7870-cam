/* Function: m_generateFrame   @   00098718 */
/* Signature: undefined __thiscall m_generateFrame(ExynosCamera3 * this, int param_1, ExynosCamera3FrameFactory * param_2, List * param_3, Mutex * param_4, ExynosCameraFrame * * param_5) */

/* android::ExynosCamera3::m_generateFrame(int, android::ExynosCamera3FrameFactory*,
   android::List<android::ExynosCameraFrame*>*, android::Mutex*, android::ExynosCameraFrame**) */

int __thiscall
android::ExynosCamera3::m_generateFrame
          (ExynosCamera3 *this,int param_1,ExynosCamera3FrameFactory *param_2,List *param_3,
          Mutex *param_4,ExynosCameraFrame **param_5)

{
  ExynosCameraFrame *pEVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *param_5 = (ExynosCameraFrame *)0x0;
  if (-1 < param_1) {
    iVar3 = m_searchFrameFromList(this,param_3,param_4,param_1,param_5);
    if (iVar3 < 0) {
      __android_log_print(6,DAT_00098800 + 0x987ac,DAT_00098804 + 0x987ae,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_generateFrame",0xff2);
      return -0x26;
    }
    if (*param_5 != (ExynosCameraFrame *)0x0) {
      return iVar3;
    }
  }
  pEVar1 = (ExynosCameraFrame *)(**(code **)(*(int *)param_2 + 0x2c))(param_2,param_1);
  *param_5 = pEVar1;
  if (pEVar1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000987f8 + 0x987d4,DAT_000987fc + 0x987d6,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_generateFrame",0xffa);
    iVar3 = -0x80000000;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)param_4);
    iVar4 = *(int *)(param_3 + 4);
    puVar2 = operator_new(0xc);
    pEVar1 = *param_5;
    puVar2[2] = iVar4;
    *puVar2 = pEVar1;
    puVar2[1] = *(undefined4 *)(iVar4 + 4);
    *(undefined4 **)(*(int *)(iVar4 + 4) + 8) = puVar2;
    *(undefined4 **)(iVar4 + 4) = puVar2;
    pthread_mutex_unlock((pthread_mutex_t *)param_4);
  }
  return iVar3;
}


