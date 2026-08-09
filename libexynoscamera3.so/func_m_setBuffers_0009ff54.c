/* Function: m_setBuffers   @   0009ff54 */
/* Signature: undefined __thiscall m_setBuffers(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setBuffers() */

void __thiscall android::ExynosCamera3::m_setBuffers(ExynosCamera3 *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera3 *pEVar7;
  ExynosCamera3 *pEVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_b8;
  int local_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  timeval local_7c;
  timeval tStack_74;
  ExynosCamera3 *local_6c;
  uint local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_58;
  uint local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  int local_3c;
  
  uVar9 = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000a03a0 + 0x9ff72);
  local_80 = *(int *)(DAT_000a03a4 + 0x9ff7a) + 8;
  pEVar7 = (ExynosCamera3 *)(DAT_000a03a8 + 0x9ff8a);
  local_7c.tv_sec = 0;
  local_7c.tv_usec = iVar1;
  tStack_74.tv_sec = iVar4;
  tStack_74.tv_usec = iVar2;
  local_6c = pEVar7;
  gettimeofday(&local_7c,(__timezone_ptr_t)0x0);
  iVar5 = DAT_000a03ac + 0x9ffb2;
  local_40 = 0;
  pEVar8 = this + 0x8c;
  local_58 = 0;
  local_68 = uVar9;
  iStack_64 = iVar1;
  iStack_60 = iVar4;
  iStack_5c = iVar2;
  local_50 = uVar9;
  iStack_4c = iVar1;
  iStack_48 = iVar4;
  iStack_44 = iVar2;
  __android_log_print(4,iVar5,DAT_000a03b0 + 0x9ffce,*(undefined4 *)(this + 0x88),pEVar8,pEVar7,
                      0x1d40,*(undefined4 *)(this + 0x88));
  (**(code **)(**(int **)(this + 0xc) + 0x20))(*(int **)(this + 0xc),&uStack_94,&local_98);
  __android_log_print(4,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d]):HW Preview width x height = %dx%d",
                      *(undefined4 *)(this + 0x88),pEVar8,pEVar7,0x1d44,uStack_94,local_98);
  (**(code **)(**(int **)(this + 0xc) + 0x34))(*(int **)(this + 0xc),&uStack_9c,&local_a0);
  __android_log_print(4,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d]):HW Sensor  width x height = %dx%d",
                      *(undefined4 *)(this + 0x88),pEVar8,pEVar7,0x1d46,uStack_9c,local_a0);
  ExynosCamera3Parameters::getHwPictureSize
            (*(ExynosCamera3Parameters **)(this + 0xc),&iStack_a4,&local_a8);
  __android_log_print(4,iVar5,DAT_000a0434 + 0xa0064,*(undefined4 *)(this + 0x88),pEVar8,pEVar7,
                      0x1d48,iStack_a4,local_a8);
  (**(code **)(**(int **)(this + 0xc) + 0x48))(*(int **)(this + 0xc),&iStack_8c,&local_90);
  __android_log_print(4,iVar5,DAT_000a0438 + 0xa0094,*(undefined4 *)(this + 0x88),pEVar8,pEVar7,
                      0x1d4b,iStack_8c,local_90);
  (**(code **)(**(int **)(this + 0xc) + 0x18c))(*(int **)(this + 0xc),&iStack_84,&local_88);
  __android_log_print(4,iVar5,DAT_000a043c + 0xa00c4,*(undefined4 *)(this + 0x88),pEVar8,pEVar7,
                      0x1d4d,iStack_84,local_88);
  ExynosCamera3Parameters::getSensorMargin
            (*(ExynosCamera3Parameters **)(this + 0xc),&iStack_ac,&local_b0);
  iVar1 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
  if (iVar1 == 1) {
LAB_000a0126:
    local_68 = 0x1000;
    uVar6 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x388);
    iVar1 = m_allocBuffers((ExynosCameraBufferManager *)this,*(int *)(this + 0x4c),(uint *)0x2,
                           &local_68,(int)&local_50,SUB41(uVar6,0),true);
    if (iVar1 < 0) {
      uVar11 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1d79;
      iVar1 = DAT_000a0488 + 0xa0184;
      iVar4 = DAT_000a048c + 0xa018a;
      iVar2 = DAT_000a0490 + 0xa018c;
    }
    else {
      iVar1 = ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      if (iVar1 == 0) {
        iVar2 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
        iVar1 = iStack_8c;
        iVar4 = local_90;
        if (iVar2 == 1) {
          iVar1 = iStack_84;
          iVar4 = local_88;
        }
        local_68 = iVar4 * iVar1 * 2;
        iVar1 = m_allocBuffers((ExynosCameraBufferManager *)this,*(int *)(this + 0x50),(uint *)0x2,
                               &local_68,(int)&local_50,true,true);
        if (iVar1 < 0) {
          uVar11 = *(undefined4 *)(this + 0x88);
          uVar6 = 1;
          uVar10 = 0x1d88;
          iVar1 = DAT_000a044c + 0xa02da;
          iVar4 = DAT_000a0450 + 0xa02e0;
          iVar2 = DAT_000a0454 + 0xa02e2;
          goto LAB_000a0318;
        }
      }
      local_68 = iStack_8c * local_90 * 2;
      uVar11 = 0;
      iVar1 = m_allocBuffers((ExynosCameraBufferManager *)this,*(int *)(this + 0x68),(uint *)0x2,
                             &local_68,(int)&local_50,true,true);
      if (iVar1 < 0) {
        uVar11 = *(undefined4 *)(this + 0x88);
        uVar6 = 6;
        uVar10 = 0x1d96;
        iVar1 = DAT_000a047c + 0xa02bc;
        iVar4 = DAT_000a0480 + 0xa02c2;
        iVar2 = DAT_000a0484 + 0xa02c4;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x94))();
        if (iVar1 == 0) {
          local_b8 = 0;
          local_b4 = 0;
          (**(code **)(**(int **)(this + 0xc) + 100))(*(int **)(this + 0xc),&local_b4,&local_b8);
          local_50 = (((local_b4 * 3) / 2 + 0xf) / 0x10) * 0x10;
          local_68 = local_b8 * local_50;
          uVar6 = *(undefined4 *)(**(int **)(this + 0x1bc) + 0x390);
          uVar11 = 1;
          iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x58),2,&local_68,&local_50,uVar6,uVar6
                                 ,1,1,1);
          if (iVar1 < 0) {
            uVar11 = *(undefined4 *)(this + 0x88);
            uVar10 = 0x1da9;
            iVar1 = DAT_000a0458 + 0xa0312;
            iVar4 = DAT_000a045c + 0xa0318;
            iVar2 = DAT_000a0460 + 0xa031a;
            goto LAB_000a0318;
          }
        }
        uVar6 = uVar11;
        iVar1 = m_setInternalScpBuffer(this);
        uVar11 = *(undefined4 *)(this + 0x88);
        if (-1 < iVar1) {
          uVar10 = 0x1db4;
          iVar1 = DAT_000a0464 + 0xa029c;
          iVar4 = DAT_000a0468 + 0xa02a2;
          iVar2 = DAT_000a046c + 0xa02a4;
          uVar3 = 4;
          uVar6 = uVar11;
          goto LAB_000a031a;
        }
        uVar10 = 0x1db0;
        iVar4 = DAT_000a0474 + 0xa02f0;
        iVar2 = DAT_000a0478 + 0xa02f4;
        iVar1 = DAT_000a0470 + 0xa02f6;
      }
    }
  }
  else {
    local_68 = (iStack_ac + iStack_8c) * (local_90 + local_b0) * 2;
    iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x48),2,&local_68,&local_50,2,2,0,1,0);
    if (-1 < iVar1) goto LAB_000a0126;
    uVar11 = *(undefined4 *)(this + 0x88);
    uVar6 = 2;
    uVar10 = 0x1d6b;
    iVar1 = DAT_000a0440 + 0xa01a2;
    iVar4 = DAT_000a0444 + 0xa01a8;
    iVar2 = DAT_000a0448 + 0xa01aa;
  }
LAB_000a0318:
  uVar3 = 6;
LAB_000a031a:
  __android_log_print(uVar3,iVar4,iVar2,uVar11,pEVar8,iVar1,uVar10,uVar6);
  local_80 = *(int *)(DAT_000a0494 + 0xa0326) + 8;
  gettimeofday(&tStack_74,(__timezone_ptr_t)0x0);
  if (local_6c == (ExynosCamera3 *)0x0) {
    iVar4 = DAT_000a04a0 + 0xa0378;
    iVar2 = DAT_000a04a4 + 0xa037a;
  }
  else {
    iVar4 = DAT_000a0498 + 0xa036e;
    iVar2 = DAT_000a049c + 0xa0370;
    pEVar8 = local_6c;
  }
  __android_log_print(3,iVar4,iVar2,
                      (tStack_74.tv_sec - local_7c.tv_sec) * 1000 +
                      (tStack_74.tv_usec / 1000 - local_7c.tv_usec / 1000),pEVar8,iVar1,uVar10,uVar6
                     );
  iVar1 = **(int **)(DAT_000a04a8 + 0xa0386) - local_3c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


