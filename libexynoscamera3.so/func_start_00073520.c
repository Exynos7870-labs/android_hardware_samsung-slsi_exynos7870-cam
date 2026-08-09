/* Function: start   @   00073520 */
/* Signature: undefined __thiscall start(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::start() */

undefined4 __thiscall android::ExynosCameraPipeGSC::start(ExynosCameraPipeGSC *this)

{
  __android_log_print(3,DAT_00073568 + 0x7354e,DAT_0007356c + 0x73534,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00073564 + 0x73544,0x47);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


