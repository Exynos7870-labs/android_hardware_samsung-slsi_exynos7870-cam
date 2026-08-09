/* Function: printBufferState   @   00079674 */
/* Signature: undefined __thiscall printBufferState(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::printBufferState() */

void __thiscall
android::GrallocExynosCameraBufferManager::printBufferState(GrallocExynosCameraBufferManager *this)

{
  GrallocExynosCameraBufferManager *pGVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *(int *)(this + 0x10)) {
    pGVar1 = this + 0x94;
    iVar2 = 0;
    iVar3 = DAT_000796ec + 0x7969e;
    do {
      __android_log_print(4,DAT_000796f4 + 0x796d6,iVar3,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                          DAT_000796f0 + 0x796aa,0x9de,iVar2,*(undefined4 *)(pGVar1 + -0x58),
                          *(undefined4 *)(pGVar1 + -4),*(undefined4 *)pGVar1,this[iVar2 + 0x1188]);
      iVar2 = iVar2 + 1;
      pGVar1 = pGVar1 + 0x74;
    } while (iVar2 < *(int *)(this + 0x10));
  }
  return;
}


