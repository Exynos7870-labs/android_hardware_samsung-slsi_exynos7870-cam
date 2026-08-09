/* Function: start   @   00073570 */
/* Signature: undefined __thiscall start(ExynosCameraPipeGSC * this) */

/* virtual thunk to android::ExynosCameraPipeGSC::start() */

undefined4 __thiscall android::ExynosCameraPipeGSC::start(ExynosCameraPipeGSC *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -0x30);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_000735c0 + 0x735a6,DAT_000735c4 + 0x73584,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_000735bc + 0x7359c,0x47);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd6] = (ExynosCameraPipeGSC)0x0;
  return 0;
}


