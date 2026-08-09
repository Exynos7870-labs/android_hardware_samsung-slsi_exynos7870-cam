/* Function: m_fastenAeStable   @   000976e0 */
/* Signature: undefined __thiscall m_fastenAeStable(ExynosCamera3 * this, ExynosCamera3FrameFactory * param_1) */

/* android::ExynosCamera3::m_fastenAeStable(android::ExynosCamera3FrameFactory*) */

void __thiscall
android::ExynosCamera3::m_fastenAeStable(ExynosCamera3 *this,ExynosCamera3FrameFactory *param_1)

{
  ExynosCameraBufferManager *pEVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCameraBuffer *pEVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_4e0;
  ExynosCameraBufferManager *local_4dc;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 local_4c8;
  uint local_4c0 [3];
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  ExynosCameraBuffer aEStack_4ac [1160];
  int local_24;
  
  iVar6 = 0;
  local_24 = **(int **)(DAT_00097850 + 0x976f4);
  do {
    ExynosCameraBuffer::ExynosCameraBuffer(aEStack_4ac + iVar6);
    iVar6 = iVar6 + 0x74;
  } while (iVar6 != 0x488);
  local_4dc = (ExynosCameraBufferManager *)0x0;
  m_createBufferManager(this,&local_4dc,"SKIP_BUF",0);
  pEVar1 = local_4dc;
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c0[1] = 0;
  local_4d8 = 0;
  local_4c0[0] = 0x1000;
  local_4c8 = 0;
  local_4c0[2] = uStack_4d4;
  uStack_4b4 = uStack_4d0;
  uStack_4b0 = uStack_4cc;
  if (local_4dc == (ExynosCameraBufferManager *)0x0) {
    __android_log_print(6,DAT_000978e8 + 0x977d4,DAT_000978ec + 0x977d6,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_fastenAeStable",0x843);
    goto LAB_00097832;
  }
  uVar9 = 0;
  iVar6 = m_allocBuffers((ExynosCameraBufferManager *)this,(int)local_4dc,(uint *)0x2,local_4c0,
                         (int)&local_4d8,true,true);
  if (iVar6 < 0) {
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar8 = 0x849;
    uVar9 = 10;
    iVar6 = DAT_000978e0 + 0x977fc;
    pcVar4 = (char *)(DAT_000978e4 + 0x977fe);
LAB_00097818:
    __android_log_print(6,iVar6,pcVar4,uVar5,this + 0x8c,"m_fastenAeStable",uVar8,uVar9);
  }
  else {
    iVar6 = -1;
    pEVar7 = aEStack_4ac;
    do {
      iVar6 = iVar6 + 1;
      local_4e0 = iVar6;
      iVar2 = ExynosCameraBufferManager::getBuffer(pEVar1,&local_4e0,2,pEVar7);
      if (iVar2 < 0) {
        uVar5 = *(undefined4 *)(this + 0x88);
        pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):getBuffer fail";
        uVar8 = 0x851;
        iVar6 = DAT_000978b0 + 0x9781a;
        goto LAB_00097818;
      }
      pEVar7 = pEVar7 + 0x74;
    } while (iVar6 < 9);
    uVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1,10,aEStack_4ac);
    if (0x7fffffff < uVar3) {
      uVar5 = *(undefined4 *)(this + 0x88);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):fastenAeStable fail(%d)";
      uVar8 = 0x859;
      uVar9 = 0xffffffda;
      iVar6 = DAT_00097874 + 0x977b8;
      goto LAB_00097818;
    }
  }
  (**(code **)(*(int *)pEVar1 + 8))(pEVar1);
  (**(code **)(*(int *)pEVar1 + 4))(pEVar1);
  local_4dc = (ExynosCameraBufferManager *)0x0;
LAB_00097832:
  iVar6 = **(int **)(DAT_000978f0 + 0x9783c) - local_24;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


