/* Function: m_setupEntity   @   0008b908 */
/* Signature: undefined __thiscall m_setupEntity(ExynosCamera * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3, ExynosCameraBuffer * param_4) */

/* android::ExynosCamera::m_setupEntity(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera::m_setupEntity
          (ExynosCamera *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3,
          ExynosCameraBuffer *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0008ba50 + 0x8b91a);
  iVar1 = ExynosCameraFrame::getSrcBufferState(param_2,param_1,(entity_buffer_state *)&local_20);
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 0x68);
    uVar5 = 0x685;
    iVar2 = DAT_0008ba84 + 0x8b9ac;
    iVar3 = DAT_0008ba88 + 0x8b9ae;
  }
  else if ((local_20 == 1) && (iVar1 = m_setSrcBuffer(this,param_1,param_2,param_3), iVar1 < 0)) {
    uVar4 = *(undefined4 *)(this + 0x68);
    uVar5 = 0x68c;
    iVar2 = DAT_0008ba7c + 0x8b9ec;
    iVar3 = DAT_0008ba80 + 0x8b9ee;
  }
  else {
    iVar1 = ExynosCameraFrame::getDstBufferState(param_2,param_1,(entity_buffer_state *)&local_20,0)
    ;
    if (iVar1 < 0) {
      uVar4 = *(undefined4 *)(this + 0x68);
      uVar5 = 0x694;
      iVar2 = DAT_0008ba74 + 0x8b9cc;
      iVar3 = DAT_0008ba78 + 0x8b9ce;
    }
    else if ((local_20 == 1) && (iVar1 = m_setDstBuffer(this,param_1,param_2,param_4), iVar1 < 0)) {
      uVar4 = *(undefined4 *)(this + 0x68);
      uVar5 = 0x69b;
      iVar2 = DAT_0008ba6c + 0x8ba2c;
      iVar3 = DAT_0008ba70 + 0x8ba2e;
    }
    else {
      iVar1 = ExynosCameraFrame::setEntityState(param_2,param_1,2);
      if (-1 < iVar1) goto LAB_0008ba34;
      uVar4 = *(undefined4 *)(this + 0x68);
      iVar2 = DAT_0008ba64 + 0x8ba08;
      uVar5 = 0x6a2;
      iVar3 = DAT_0008ba68 + 0x8ba0e;
    }
  }
  __android_log_print(6,iVar2,iVar3,uVar4,this + 0x78,"m_setupEntity",uVar5,param_1,iVar1);
LAB_0008ba34:
  iVar1 = **(int **)(DAT_0008ba8c + 0x8ba3c) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


