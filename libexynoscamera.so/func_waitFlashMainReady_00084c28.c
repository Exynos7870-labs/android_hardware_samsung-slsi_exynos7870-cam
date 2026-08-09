/* Function: waitFlashMainReady   @   00084c28 */
/* Signature: undefined __thiscall waitFlashMainReady(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::waitFlashMainReady() */

void __thiscall
android::ExynosCameraActivityControl::waitFlashMainReady(ExynosCameraActivityControl *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = ExynosCameraActivityFlash::checkPreFlash(*(ExynosCameraActivityFlash **)(this + 0xc));
    if (iVar2 != 0) goto LAB_00084c66;
    usleep(15000);
    iVar2 = iVar3 + 15000;
    bVar1 = iVar3 < 0x6a339;
    iVar3 = iVar2;
  } while (bVar1);
  __android_log_print(6,DAT_00084c74 + 0x84c60,DAT_00084c78 + 0x84c62,"waitFlashMainReady",iVar2);
LAB_00084c66:
                    /* WARNING: Could not recover jumptable at 0x000cbff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbff4 + 0xcbff8))(*(undefined4 *)(this + 0xc));
  return;
}


