/* Function: dumpList   @   00082038 */
/* Signature: undefined __thiscall dumpList(ExynosCameraCallbackSequencer * this) */

/* android::ExynosCameraCallbackSequencer::dumpList() */

void __thiscall
android::ExynosCameraCallbackSequencer::dumpList(ExynosCameraCallbackSequencer *this)

{
  ExynosCameraCallbackSequencer *pEVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,DAT_00082100 + 0x820b4,DAT_00082104 + 0x820b6,"dumpList",0xa88,0);
  }
  else {
    pEVar1 = *(ExynosCameraCallbackSequencer **)(this + 4);
    if (this != pEVar1) {
      __android_log_print(6,DAT_000820c4 + 0x8206c,"DEBUG(%s[%d]):frameCount(%d), size(%zu)",
                          "dumpList",0xa83,*(undefined4 *)(pEVar1 + 8),*(int *)(this + 8));
      pEVar1 = *(ExynosCameraCallbackSequencer **)(pEVar1 + 4);
      if (this != pEVar1) {
        iVar2 = DAT_000820fc + 0x82080;
        do {
          __android_log_print(6,iVar2,"DEBUG(%s[%d]):frameCount(%d), size(%zu)","dumpList",0xa83,
                              *(undefined4 *)(pEVar1 + 8),*(undefined4 *)(this + 8));
          pEVar1 = *(ExynosCameraCallbackSequencer **)(pEVar1 + 4);
        } while (this != pEVar1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0xc));
  return;
}


