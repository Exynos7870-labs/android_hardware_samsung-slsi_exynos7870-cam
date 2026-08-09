/* Function: setFormat   @   0004e4b0 */
/* Signature: undefined __thiscall setFormat(ExynosCameraNode * this) */

/* android::ExynosCameraNode::setFormat() */

undefined4 __thiscall android::ExynosCameraNode::setFormat(ExynosCameraNode *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(this + 0x344);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_setFmt(this);
    if (-1 < iVar1) {
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 0x214);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):m_setFmt fail";
    iVar1 = DAT_0004e540 + 0x4e51a;
    iVar2 = DAT_0004e544 + 0x4e522;
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x214);
    iVar1 = DAT_0004e534 + 0x4e4fe;
    iVar2 = DAT_0004e538 + 0x4e508;
    pcVar3 = (char *)(DAT_0004e53c + 0x4e50a);
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x12,iVar1);
  pthread_mutex_unlock(__mutex);
  return 0xffffffda;
}


