/* Function: reqBuffers   @   00055bd4 */
/* Signature: undefined __thiscall reqBuffers(ExynosCameraNode * this) */

/* android::ExynosCameraNode::reqBuffers() */

void __thiscall android::ExynosCameraNode::reqBuffers(ExynosCameraNode *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  pthread_mutex_t *__mutex;
  int local_18;
  int local_14;
  
  __mutex = (pthread_mutex_t *)(this + 0x344);
  local_14 = **(int **)(DAT_00055c7c + 0x55be4);
  local_18 = 0;
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_reqBuffers(this,&local_18);
    if (-1 < iVar1) {
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock(__mutex);
      uVar2 = 0;
      goto LAB_00055c64;
    }
    uVar2 = *(undefined4 *)(this + 0x214);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):m_setFmt fail result[%d]";
    iVar3 = DAT_00055c94 + 0x55c56;
    iVar1 = local_18;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x214);
    iVar1 = 0x1ea;
    pcVar4 = (char *)(DAT_00055c90 + 0x55c38);
    iVar3 = DAT_00055c8c + 0x55c3c;
  }
  __android_log_print(6,iVar3,pcVar4,uVar2,this + 0x12,"reqBuffers",iVar1);
  pthread_mutex_unlock(__mutex);
  uVar2 = 0xffffffda;
LAB_00055c64:
  if (**(int **)(DAT_00055ccc + 0x55c6c) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


