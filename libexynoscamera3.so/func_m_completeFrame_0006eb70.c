/* Function: m_completeFrame   @   0006eb70 */
/* Signature: undefined __stdcall m_completeFrame(ExynosCameraFrame * * param_1, ExynosCameraBuffer param_2, bool param_3) */

/* android::ExynosCameraPipe::m_completeFrame(android::ExynosCameraFrame**,
   android::ExynosCameraBuffer, bool) */

undefined4 android::ExynosCameraPipe::m_completeFrame(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  ExynosCameraFrame *this;
  int iVar2;
  int in_stack_0000006c;
  
  if (param_3 < 0) {
    __android_log_print(6,DAT_0006ecd8 + 0x6ec14,DAT_0006ecdc + 0x6ec0c,param_1[0x3f0],
                        param_1 + 0x6b,"m_completeFrame",param_3);
    uVar1 = 0xffffffea;
  }
  else {
    this = (ExynosCameraFrame *)param_1[param_3 + 0xae];
    *param_2 = this;
    if (this == (ExynosCameraFrame *)0x0) {
      __android_log_print(6,DAT_0006ecd0 + 0x6ec36,DAT_0006ecd4 + 0x6ec30,param_1[0x3f0],
                          param_1 + 0x6b,"m_completeFrame");
      (**(code **)(*param_1 + 200))(param_1);
      uVar1 = 0xffffffea;
    }
    else {
      if (in_stack_0000006c == 0) {
        iVar2 = param_1[0x3f0];
        uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)this);
        __android_log_print(3,DAT_0006ec88 + 0x6ebc2,DAT_0006ec8c + 0x6ebc6,iVar2,param_1 + 0x6b,
                            "m_completeFrame",0x581,uVar1,param_3);
        this = (ExynosCameraFrame *)*param_2;
      }
      uVar1 = (**(code **)(*param_1 + 0x84))(param_1);
      iVar2 = ExynosCameraFrame::setEntityState(this,uVar1,3);
      if (iVar2 < 0) {
        __android_log_print(6,DAT_0006ec90 + 0x6ec68,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):set entity state fail, ret(%d)",
                            param_1[0x3f0],param_1 + 0x6b,"m_completeFrame",0x586,iVar2);
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        param_1[param_3 + 0xae] = 0;
        param_1[0x3ee] = param_1[0x3ee] + -1;
      }
    }
  }
  return uVar1;
}


