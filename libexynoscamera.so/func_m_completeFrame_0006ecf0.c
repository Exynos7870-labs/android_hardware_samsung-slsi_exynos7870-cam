/* Function: m_completeFrame   @   0006ecf0 */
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
    __android_log_print(6,DAT_0006ee58 + 0x6ed94,DAT_0006ee5c + 0x6ed8c,param_1[0x3f0],
                        param_1 + 0x6b,"m_completeFrame",param_3);
    uVar1 = 0xffffffea;
  }
  else {
    this = (ExynosCameraFrame *)param_1[param_3 + 0xae];
    *param_2 = this;
    if (this == (ExynosCameraFrame *)0x0) {
      __android_log_print(6,DAT_0006ee50 + 0x6edb6,DAT_0006ee54 + 0x6edb0,param_1[0x3f0],
                          param_1 + 0x6b,"m_completeFrame");
      (**(code **)(*param_1 + 200))(param_1);
      uVar1 = 0xffffffea;
    }
    else {
      if (in_stack_0000006c == 0) {
        iVar2 = param_1[0x3f0];
        uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)this);
        __android_log_print(3,DAT_0006ee08 + 0x6ed42,DAT_0006ee0c + 0x6ed46,iVar2,param_1 + 0x6b,
                            "m_completeFrame",0x581,uVar1,param_3);
        this = (ExynosCameraFrame *)*param_2;
      }
      uVar1 = (**(code **)(*param_1 + 0x84))(param_1);
      iVar2 = ExynosCameraFrame::setEntityState(this,uVar1,3);
      if (iVar2 < 0) {
        __android_log_print(6,DAT_0006ee10 + 0x6ede8,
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


