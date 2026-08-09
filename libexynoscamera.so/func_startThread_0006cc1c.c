/* Function: startThread   @   0006cc1c */
/* Signature: undefined __thiscall startThread(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::startThread() */

undefined4 __thiscall android::ExynosCameraPipe::startThread(ExynosCameraPipe *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x2b0) == 0) {
    __android_log_print(6,DAT_0006cd28 + 0x6cc86,
                        "[CAM_ID(%d)][%s]-ERR(%s): outputFrameQ is NULL, cannot start",
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"startThread");
    uVar2 = 0xffffffda;
  }
  else {
    gettimeofday((timeval *)(this + 0xfdc),(__timezone_ptr_t)0x0);
    iVar1 = android::Thread::isRunning();
    if (iVar1 == 0) {
      uVar2 = 0;
      (**(code **)(**(int **)(this + 0x70) + 8))(*(int **)(this + 0x70),this + 0x1ac,0,0);
      uVar4 = *(undefined4 *)(this + 0xfc0);
      uVar3 = (**(code **)(*(int *)this + 0x84))(this);
      __android_log_print(4,DAT_0006cce0 + 0x6ccca,
                          "[CAM_ID(%d)][%s]-INFO(%s[%d]):startThread is succeed (%d)",uVar4,
                          this + 0x1ac,"startThread",0x180,uVar3);
    }
    else {
      uVar3 = *(undefined4 *)(this + 0xfc0);
      uVar2 = (**(code **)(*(int *)this + 0x84))(this);
      __android_log_print(5,DAT_0006cd20 + 0x6cc66,DAT_0006cd24 + 0x6cc68,uVar3,this + 0x1ac,
                          "startThread",0x182,uVar2);
      uVar2 = 0;
    }
  }
  return uVar2;
}


