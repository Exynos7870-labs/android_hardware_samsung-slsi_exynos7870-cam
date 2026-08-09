/* Function: m_checkInfoForAlloc   @   00077e24 */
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
    __android_log_print(6,DAT_00077f0c + 0x77e4e,DAT_00077f10 + 0x77e50,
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
        __android_log_print(6,DAT_00077f04 + 0x77ede,DAT_00077f08 + 0x77ee0,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_checkInfoForAlloc",0x534,
                            uVar2);
        return 0;
      }
      if (uVar2 != 0) {
        iVar4 = 0;
        do {
          if (*(int *)(pEVar3 + iVar4 * 4) == 0) {
            __android_log_print(6,DAT_00077efc + 0x77eb4,DAT_00077f00 + 0x77eb6,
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


