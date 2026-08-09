/* Function: printBufferState   @   000774a0 */
/* Signature: undefined __thiscall printBufferState(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::printBufferState() */

void __thiscall
android::ExynosCameraBufferManager::printBufferState(ExynosCameraBufferManager *this)

{
  ExynosCameraBufferManager *pEVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (0 < *(int *)(this + 0x10)) {
    iVar2 = *(int *)(this + 0xfc4);
    iVar5 = DAT_00077518 + 0x774d0;
    iVar3 = DAT_0007751c + 0x774d2;
    iVar4 = DAT_00077520 + 0x774d4;
    pEVar1 = this + iVar2 * 0x74 + 0x94;
    do {
      __android_log_print(4,iVar3,iVar4,*(undefined4 *)(this + 0xfb0),this + 0xeb0,iVar5,0x592,iVar2
                          ,*(undefined4 *)(pEVar1 + -0x58),*(undefined4 *)(pEVar1 + -4),
                          *(undefined4 *)pEVar1);
      iVar2 = iVar2 + 1;
      pEVar1 = pEVar1 + 0x74;
    } while (iVar2 < *(int *)(this + 0x10) + *(int *)(this + 0xfc4));
  }
  return;
}


