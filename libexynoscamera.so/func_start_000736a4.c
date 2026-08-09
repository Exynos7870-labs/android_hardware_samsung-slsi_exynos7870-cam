/* Function: start   @   000736a4 */
/* Signature: undefined __thiscall start(ExynosCameraPipeGSC * this) */

/* virtual thunk to android::ExynosCameraPipeGSC::start() */

undefined4 __thiscall android::ExynosCameraPipeGSC::start(ExynosCameraPipeGSC *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -0x30);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_000736f4 + 0x736da,DAT_000736f8 + 0x736b8,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_000736f0 + 0x736d0,0x47);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


