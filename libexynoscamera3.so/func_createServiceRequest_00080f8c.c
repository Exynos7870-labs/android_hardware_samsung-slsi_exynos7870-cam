/* Function: createServiceRequest   @   00080f8c */
/* Signature: undefined __thiscall createServiceRequest(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::createServiceRequest() */

void __thiscall
android::ExynosCameraRequestManager::createServiceRequest(ExynosCameraRequestManager *this)

{
  int iVar1;
  ExynosCameraRequestManager *this_00;
  char *pcVar2;
  undefined4 uVar3;
  Mutex *pMVar4;
  undefined4 uVar5;
  ExynosCameraRequest *local_1c;
  int local_18;
  
  pMVar4 = (Mutex *)(this + 0x144);
  local_18 = **(int **)(DAT_00081030 + 0x80fa0);
  local_1c = (ExynosCameraRequest *)0x0;
  iVar1 = m_popFront(this,&local_1c,(list *)(this + 0x104),pMVar4);
  if (iVar1 < 0) {
    uVar3 = *(undefined4 *)(this + 0x148);
    uVar5 = 0x7f0;
    iVar1 = DAT_00081090 + 0x80ff4;
    pcVar2 = (char *)(DAT_00081094 + 0x80ff6);
  }
  else {
    this_00 = (ExynosCameraRequestManager *)m_push(this,local_1c,(map *)(this + 0x124),pMVar4);
    if (-1 < (int)this_00) {
      m_increasePipelineDepth(this_00,(map *)(this + 0x124),pMVar4);
      goto LAB_00081016;
    }
    uVar3 = *(undefined4 *)(this + 0x148);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):request m_push is failed request";
    uVar5 = 0x7f7;
    iVar1 = DAT_0008104c + 0x81010;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 4,"createServiceRequest",uVar5);
LAB_00081016:
  iVar1 = **(int **)(DAT_00081098 + 0x8101e) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


