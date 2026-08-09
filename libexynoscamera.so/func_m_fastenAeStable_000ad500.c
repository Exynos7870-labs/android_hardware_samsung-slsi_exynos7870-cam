/* Function: m_fastenAeStable   @   000ad500 */
/* Signature: undefined __thiscall m_fastenAeStable(ExynosCamera * this) */

/* android::ExynosCamera::m_fastenAeStable() */

void __thiscall android::ExynosCamera::m_fastenAeStable(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  ExynosCameraBuffer *pEVar3;
  undefined4 uVar4;
  int local_4d8;
  ExynosCameraBufferManager *local_4d4;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  uint local_4b8 [3];
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  ExynosCameraBuffer aEStack_4a4 [1160];
  int local_1c;
  
  iVar2 = 0;
  local_1c = **(int **)(DAT_000ad658 + 0xad514);
  do {
    ExynosCameraBuffer::ExynosCameraBuffer(aEStack_4a4 + iVar2);
    iVar2 = iVar2 + 0x74;
  } while (iVar2 != 0x488);
  local_4d4 = (ExynosCameraBufferManager *)0x0;
  m_createInternalBufferManager((ExynosCameraBufferManager **)this,(char *)&local_4d4);
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4b8[1] = 0;
  local_4b8[0] = 0x1000;
  local_4d0 = 0;
  local_4c0 = 0;
  local_4b8[2] = uStack_4cc;
  uStack_4ac = uStack_4c8;
  uStack_4a8 = uStack_4c4;
  if (local_4d4 == (ExynosCameraBufferManager *)0x0) {
    __android_log_print(6,DAT_000ad6b4 + 0xad5d6,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):createBufferManager failed",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_fastenAeStable",0x78c);
  }
  else {
    uVar4 = 0;
    iVar2 = m_allocBuffers((ExynosCameraBufferManager *)this,(int)local_4d4,(uint *)0x2,local_4b8,
                           (int)&local_4d0,true,true);
    if (iVar2 < 0) {
      __android_log_print(6,DAT_000ad6ac + 0xad5fa,DAT_000ad6b0 + 0xad5fc,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_fastenAeStable",0x793,10);
    }
    else {
      iVar2 = -1;
      pEVar3 = aEStack_4a4;
      do {
        iVar2 = iVar2 + 1;
        local_4d8 = iVar2;
        iVar1 = ExynosCameraBufferManager::getBuffer(local_4d4,&local_4d8,2,pEVar3);
        if (iVar1 < 0) {
          __android_log_print(6,DAT_000ad67c + 0xad620,"[CAM_ID(%d)][%s]-ERR(%s[%d]):getBuffer fail"
                              ,*(undefined4 *)(this + 0x68),this + 0x78,"m_fastenAeStable",0x79b,
                              uVar4);
          goto LAB_000ad622;
        }
        pEVar3 = pEVar3 + 0x74;
      } while (iVar2 < 9);
      (**(code **)(**(int **)(this + 0x30) + 0x1c))(*(int **)(this + 0x30),10,aEStack_4a4);
      this[0x5a] = (ExynosCamera)0x1;
LAB_000ad622:
      (**(code **)(*(int *)local_4d4 + 8))();
      if (local_4d4 != (ExynosCameraBufferManager *)0x0) {
        (**(code **)(*(int *)local_4d4 + 4))();
      }
      local_4d4 = (ExynosCameraBufferManager *)0x0;
    }
  }
  iVar2 = **(int **)(DAT_000ad6f0 + 0xad642) - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


