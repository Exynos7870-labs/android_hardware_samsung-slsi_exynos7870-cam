/* Function: setAllocator   @   000758c4 */
/* Signature: undefined __thiscall setAllocator(ExynosCameraBufferManager * this, void * param_1) */

/* android::ExynosCameraBufferManager::setAllocator(void*) */

undefined4 __thiscall
android::ExynosCameraBufferManager::setAllocator(ExynosCameraBufferManager *this,void *param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (param_1 == (void *)0x0) {
    __android_log_print(6,DAT_00075928 + 0x75900,DAT_0007592c + 0x75902,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"setAllocator",0xb6);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x40))(this,param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar1;
}


