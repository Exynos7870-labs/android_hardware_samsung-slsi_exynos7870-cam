/* Function: FrameWorker   @   00046c40 */
/* Signature: undefined __thiscall FrameWorker(FrameWorker * this, char * param_1, int param_2, MODE param_3) */

/* android::FrameWorker::FrameWorker(char const*, int, android::FRAMEMGR_OPER::MODE) */

FrameWorker * __thiscall
android::FrameWorker::FrameWorker
          (FrameWorker *this,int *param_1,char *param_2,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[1];
  *(undefined4 *)(this + 0x108) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x118),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 4) = param_4;
  strncpy((char *)(this + 8),param_2,0xff);
  *(undefined4 *)(this + 0x10c) = param_5;
  (**(code **)(*(int *)this + 0x24))(this);
  return this;
}


