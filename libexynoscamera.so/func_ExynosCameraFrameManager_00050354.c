/* Function: ExynosCameraFrameManager   @   00050354 */
/* Signature: undefined __thiscall ExynosCameraFrameManager(ExynosCameraFrameManager * this, char * param_1, int param_2, MODE param_3, uint param_4, uint param_5) */

/* android::ExynosCameraFrameManager::ExynosCameraFrameManager(char const*, int,
   android::FRAMEMGR_OPER::MODE, unsigned int, unsigned int) */

ExynosCameraFrameManager * __thiscall
android::ExynosCameraFrameManager::ExynosCameraFrameManager
          (ExynosCameraFrameManager *this,char *param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(DAT_000503dc + 0x50364);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  iVar2 = *piVar1;
  *(ExynosCameraFrameManager **)(this + 0x11c) = this + 0x120;
  *(ExynosCameraFrameManager **)(this + 0x108) = this + 0x10c;
  *(int *)this = iVar2 + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x130),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x13c),(pthread_mutexattr_t *)0x0);
  __android_log_print(3,DAT_000503e0 + 0x503ac,
                      "DEBUG(%s): FrameManager CREATE(name(%s) cameraid(%d) mode(%d)",
                      DAT_000503e0 + 0x503ac,param_1,param_2,param_4);
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 0x134) = param_5;
  *(undefined4 *)(this + 0x138) = param_6;
  strncpy((char *)(this + 8),param_1,0xff);
  m_setOperMode(this,param_4);
  m_init(this);
  return this;
}


