/* Function: waitFlashMainReady   @   0008ec28 */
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
    if (iVar2 != 0) goto LAB_0008ec66;
    usleep(15000);
    iVar2 = iVar3 + 15000;
    bVar1 = iVar3 < 0x6a339;
    iVar3 = iVar2;
  } while (bVar1);
  __android_log_print(6,DAT_0008ec74 + 0x8ec60,DAT_0008ec78 + 0x8ec62,"waitFlashMainReady",iVar2);
LAB_0008ec66:
  ExynosCameraActivityFlash::waitMainReady(*(ExynosCameraActivityFlash **)(this + 0xc));
  return;
}


