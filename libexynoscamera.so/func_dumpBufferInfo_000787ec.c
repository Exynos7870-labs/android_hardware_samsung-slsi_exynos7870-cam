/* Function: dumpBufferInfo   @   000787ec */
/* Signature: undefined __thiscall dumpBufferInfo(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::dumpBufferInfo() */

void __thiscall android::ExynosCameraBufferManager::dumpBufferInfo(ExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ExynosCameraBufferManager *pEVar6;
  
  iVar1 = *(int *)(this + 0x10);
  if (0 < iVar1) {
    iVar2 = *(int *)(this + 0xfc4);
    pEVar6 = this + iVar2 * 0x74;
    iVar5 = DAT_000788c4 + 0x78816;
    iVar4 = DAT_000788c8 + 0x78818;
    iVar3 = iVar2;
    do {
      if (0 < *(int *)(this + iVar3 * 0x74 + 0x34)) {
        iVar1 = 0;
        do {
          __android_log_print(4,iVar5,iVar4,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                              "dumpBufferInfo",0x5d1,*(undefined4 *)(this + iVar3 * 0x74 + 0x30),
                              iVar1,*(undefined4 *)(pEVar6 + iVar1 * 4 + 0x3c),
                              *(undefined4 *)(pEVar6 + iVar1 * 4 + 0x78),
                              *(undefined4 *)(pEVar6 + iVar1 * 4 + 0x50),
                              *(undefined4 *)(this + iVar3 * 0x74 + 0x90),
                              *(undefined4 *)(this + iVar3 * 0x74 + 0x94));
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(this + iVar3 * 0x74 + 0x34));
        iVar2 = *(int *)(this + 0xfc4);
        iVar1 = *(int *)(this + 0x10);
      }
      iVar3 = iVar3 + 1;
      pEVar6 = pEVar6 + 0x74;
    } while (iVar3 < iVar2 + iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x000cbef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_000cbef8 + DAT_000cbef4))(this);
  return;
}


