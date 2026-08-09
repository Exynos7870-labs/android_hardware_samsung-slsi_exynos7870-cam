/* Function: m_setMapBuffer   @   0006a8a4 */
/* Signature: undefined __thiscall m_setMapBuffer(ExynosCameraMCPipe * this, ExynosCameraNode * param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraMCPipe::m_setMapBuffer(android::ExynosCameraNode*,
   android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_setMapBuffer
          (ExynosCameraMCPipe *this,ExynosCameraNode *param_1,ExynosCameraBuffer *param_2)

{
  ExynosCameraMCPipe *pEVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == (ExynosCameraBuffer *)0x0) {
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Buffer is NULL";
    pEVar1 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar1 + 0xfc0);
    uVar6 = 0xce0;
    iVar2 = DAT_0006a93c + 0x6a8ce;
    iVar3 = DAT_0006a940 + 0x6a8d6;
  }
  else {
    if (param_1 != (ExynosCameraNode *)0x0) {
      return 0;
    }
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Node is NULL";
    pEVar1 = this + *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(pEVar1 + 0xfc0);
    uVar6 = 0xce4;
    iVar2 = DAT_0006a908 + 0x6a8f4;
    iVar3 = DAT_0006a90c + 0x6a8fc;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,pEVar1 + 0x1ac,iVar2,uVar6);
  return 0xffffffea;
}


