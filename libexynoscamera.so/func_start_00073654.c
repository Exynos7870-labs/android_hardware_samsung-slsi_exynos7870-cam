/* Function: start   @   00073654 */
/* Signature: undefined __thiscall start(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::start() */

undefined4 __thiscall android::ExynosCameraPipeGSC::start(ExynosCameraPipeGSC *this)

{
  __android_log_print(3,DAT_0007369c + 0x73682,DAT_000736a0 + 0x73668,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00073698 + 0x73678,0x47);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


