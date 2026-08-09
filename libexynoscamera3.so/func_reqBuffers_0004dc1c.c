/* Function: reqBuffers   @   0004dc1c */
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
  local_14 = **(int **)(DAT_0004dcc4 + 0x4dc2c);
  local_18 = 0;
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_reqBuffers(this,&local_18);
    if (-1 < iVar1) {
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock(__mutex);
      uVar2 = 0;
      goto LAB_0004dcac;
    }
    uVar2 = *(undefined4 *)(this + 0x214);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):m_setFmt fail result[%d]";
    iVar3 = DAT_0004dcdc + 0x4dc9e;
    iVar1 = local_18;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x214);
    iVar1 = 0x1ea;
    pcVar4 = (char *)(DAT_0004dcd8 + 0x4dc80);
    iVar3 = DAT_0004dcd4 + 0x4dc84;
  }
  __android_log_print(6,iVar3,pcVar4,uVar2,this + 0x12,"reqBuffers",iVar1);
  pthread_mutex_unlock(__mutex);
  uVar2 = 0xffffffda;
LAB_0004dcac:
  if (**(int **)(DAT_0004dd14 + 0x4dcb4) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


