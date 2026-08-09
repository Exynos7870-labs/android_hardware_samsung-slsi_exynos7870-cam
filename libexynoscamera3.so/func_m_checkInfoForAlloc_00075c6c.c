/* Function: m_checkInfoForAlloc   @   00075c6c */
/* Signature: undefined __thiscall m_checkInfoForAlloc(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::m_checkInfoForAlloc() */

undefined4 __thiscall
android::ExynosCameraBufferManager::m_checkInfoForAlloc(ExynosCameraBufferManager *this)

{
  int iVar1;
  uint uVar2;
  ExynosCameraBufferManager *pEVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)(this + 0xc);
  if (0x20 < uVar2) {
    __android_log_print(6,DAT_00075d54 + 0x75c96,DAT_00075d58 + 0x75c98,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_checkInfoForAlloc",0x52b,uVar2
                       );
    return 0;
  }
  if (uVar2 != 0) {
    iVar1 = *(int *)(this + 0xfc4);
    iVar5 = iVar1 + uVar2;
    pEVar3 = this + iVar1 * 0x74 + 0x50;
    do {
      uVar2 = *(uint *)(this + iVar1 * 0x74 + 0x34);
      if (7 < uVar2) {
        __android_log_print(6,DAT_00075d4c + 0x75d26,DAT_00075d50 + 0x75d28,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_checkInfoForAlloc",0x534,
                            uVar2);
        return 0;
      }
      if (uVar2 != 0) {
        iVar4 = 0;
        do {
          if (*(int *)(pEVar3 + iVar4 * 4) == 0) {
            __android_log_print(6,DAT_00075d44 + 0x75cfc,DAT_00075d48 + 0x75cfe,
                                *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_checkInfoForAlloc",
                                0x53c,iVar1,iVar4,0);
            return 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar2);
      }
      iVar1 = iVar1 + 1;
      pEVar3 = pEVar3 + 0x74;
    } while (iVar1 < iVar5);
  }
  return 1;
}


