/* Function: m_setupEntity   @   00098808 */
/* Signature: undefined __thiscall m_setupEntity(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3, ExynosCameraBuffer * param_4) */

/* android::ExynosCamera3::m_setupEntity(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3::m_setupEntity
          (ExynosCamera3 *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3,
          ExynosCameraBuffer *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0009894c + 0x9881a);
  uVar1 = ExynosCameraFrame::getSrcBufferState(param_2,param_1,(entity_buffer_state *)&local_20);
  if ((int)uVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar5 = 0x100e;
    iVar2 = DAT_00098980 + 0x988c8;
    iVar3 = DAT_00098984 + 0x988ca;
  }
  else if ((local_20 == 1) && (uVar1 = m_setSrcBuffer(this,param_1,param_2,param_3), (int)uVar1 < 0)
          ) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar5 = 0x1015;
    iVar2 = DAT_00098978 + 0x98908;
    iVar3 = DAT_0009897c + 0x9890a;
  }
  else {
    uVar1 = ExynosCameraFrame::getDstBufferState(param_2,param_1,(entity_buffer_state *)&local_20,0)
    ;
    if ((int)uVar1 < 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = 0x101d;
      iVar2 = DAT_00098970 + 0x988e8;
      iVar3 = DAT_00098974 + 0x988ea;
    }
    else if ((local_20 == 1) &&
            (uVar1 = m_setDstBuffer(this,param_1,param_2,param_4), (int)uVar1 < 0)) {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = 0x1024;
      iVar2 = DAT_00098968 + 0x98928;
      iVar3 = DAT_0009896c + 0x9892a;
    }
    else {
      uVar1 = ExynosCameraFrame::setEntityState(param_2,param_1,2);
      if (uVar1 < 0x80000000) goto LAB_00098930;
      uVar4 = *(undefined4 *)(this + 0x88);
      iVar2 = DAT_00098960 + 0x988a4;
      uVar5 = 0x102b;
      iVar3 = DAT_00098964 + 0x988aa;
    }
  }
  __android_log_print(6,iVar2,iVar3,uVar4,this + 0x8c,"m_setupEntity",uVar5,param_1,uVar1);
LAB_00098930:
  iVar2 = **(int **)(DAT_00098988 + 0x98938) - local_1c;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


