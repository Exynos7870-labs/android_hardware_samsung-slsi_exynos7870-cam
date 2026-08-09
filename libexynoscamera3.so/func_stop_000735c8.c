/* Function: stop   @   000735c8 */
/* Signature: undefined __thiscall stop(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::stop() */

undefined4 __thiscall android::ExynosCameraPipeGSC::stop(ExynosCameraPipeGSC *this)

{
  int iVar1;
  
  iVar1 = DAT_00073664 + 0x735dc;
  __android_log_print(3,iVar1,DAT_00073668 + 0x735e2,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007365c,0x50);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x1;
  android::Thread::requestExitAndWait();
  __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007365c,0x57);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


