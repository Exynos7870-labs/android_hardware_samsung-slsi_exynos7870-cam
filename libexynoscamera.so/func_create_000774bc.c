/* Function: create   @   000774bc */
/* Signature: undefined __thiscall create(ExynosCameraBufferManager * this, char * param_1, int param_2, void * param_3) */

/* android::ExynosCameraBufferManager::create(char const*, int, void*) */

undefined4 __thiscall
android::ExynosCameraBufferManager::create
          (ExynosCameraBufferManager *this,char *param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  *(int *)(this + 0xfb0) = param_2;
  strncpy((char *)(this + 0xeb0),param_1,0xff);
  if (param_3 == (void *)0x0) {
    uVar2 = 0;
    iVar1 = m_createDefaultAllocator(this,false);
    if (iVar1 != 0) {
      __android_log_print(6,DAT_00077530 + 0x77512,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_createDefaultAllocator failed",
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,"create",0x48);
      uVar2 = 0xffffffda;
    }
  }
  else {
    *(void **)(this + 0x28) = param_3;
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}


