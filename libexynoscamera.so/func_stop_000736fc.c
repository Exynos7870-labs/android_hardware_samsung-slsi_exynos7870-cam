/* Function: stop   @   000736fc */
/* Signature: undefined __thiscall stop(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::stop() */

undefined4 __thiscall android::ExynosCameraPipeGSC::stop(ExynosCameraPipeGSC *this)

{
  int iVar1;
  
  iVar1 = DAT_00073798 + 0x73710;
  __android_log_print(3,iVar1,DAT_0007379c + 0x73716,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00073790,0x50);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x1;
  android::Thread::requestExitAndWait();
  __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00073790,0x57);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


