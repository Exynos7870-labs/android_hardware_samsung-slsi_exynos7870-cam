/* Function: start   @   000568c4 */
/* Signature: undefined __thiscall start(ExynosCameraNode * this) */

/* android::ExynosCameraNode::start() */

undefined4 __thiscall android::ExynosCameraNode::start(ExynosCameraNode *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x11d0) == 4) {
    iVar1 = m_streamOn(this);
    if (-1 < iVar1) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
      *(undefined4 *)(this + 0x11d0) = 5;
      this[0x10] = (ExynosCameraNode)0x1;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s):m_streamOn fail";
    iVar1 = DAT_00056950 + 0x56934;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = (char *)(DAT_0005694c + 0x5691a);
    iVar1 = DAT_00056948 + 0x5691e;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x12,"start");
  return 0xffffffda;
}


