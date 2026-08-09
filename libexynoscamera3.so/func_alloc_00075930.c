/* Function: alloc   @   00075930 */
/* Signature: undefined __thiscall alloc(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::alloc() */

void __thiscall android::ExynosCameraBufferManager::alloc(ExynosCameraBufferManager *this)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraBufferManager *pEVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ExynosCameraBufferManager *pEVar8;
  char *pcVar9;
  undefined4 uVar10;
  timeval local_34;
  timeval tStack_2c;
  ExynosCameraBufferManager *local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_00075b94 + 0x75942);
  local_34.tv_sec = 0;
  local_24 = (ExynosCameraBufferManager *)0x75b9c;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (this[0x18] != (ExynosCameraBufferManager)0x0) {
    pEVar3 = this + 0xeb0;
    pcVar9 = "alloc";
    uVar10 = 200;
    __android_log_print(4,DAT_00075ba4 + 0x75994,DAT_00075ba8 + 0x75996,
                        *(undefined4 *)(this + 0xfb0),pEVar3,"alloc",200,1);
    goto LAB_000759fa;
  }
  iVar1 = m_checkInfoForAlloc(this);
  if (iVar1 == 0) {
    uVar7 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_checkInfoForAlloc failed";
    uVar10 = 0xcd;
    iVar1 = DAT_00075bac + 0x759f2;
  }
  else if ((this[0x21] == (ExynosCameraBufferManager)0x0) ||
          (iVar1 = m_defaultAlloc(this,*(int *)(this + 0xfc4),
                                  *(int *)(this + 0xc) + *(int *)(this + 0xfc4),true), iVar1 == 0))
  {
    iVar1 = (**(code **)(*(int *)this + 0x44))
                      (this,*(int *)(this + 0xfc4),*(int *)(this + 0xc) + *(int *)(this + 0xfc4));
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
      (**(code **)(*(int *)this + 0x3c))(this);
      uVar7 = *(undefined4 *)(this + 0xc);
      uVar2 = *(undefined4 *)(this + 0x10);
      uVar6 = *(undefined4 *)(this + 0x14);
      pEVar8 = this + 0xeb0;
      this[4] = (ExynosCameraBufferManager)0x1;
      iVar1 = DAT_00075c08 + 0x75b36;
      __android_log_print(3,iVar1,DAT_00075c0c + 0x75b3c,*(undefined4 *)(this + 0xfb0),pEVar8,
                          "alloc",0xf1,uVar2,uVar7,uVar6);
      dumpBufferInfo(this);
      pcVar9 = "alloc";
      uVar10 = 0xf4;
      pEVar3 = pEVar8;
      __android_log_print(3,iVar1,DAT_00075c10 + 0x75b56,*(undefined4 *)(this + 0xfb0),pEVar8,
                          "alloc",0xf4);
      if (*(int *)(this + 0xfc0) == 2) {
        (**(code **)(**(int **)(this + 0x1100) + 0x20))(*(int **)(this + 0x1100),0,0);
        pcVar9 = "alloc";
        uVar10 = 0xf9;
        __android_log_print(4,DAT_00075c14 + 0x75b8a,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]):allocationThread is started",
                            *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xf9,uVar2,uVar7,uVar6);
        pEVar3 = pEVar8;
      }
      goto LAB_000759fa;
    }
    pEVar8 = this + 0xeb0;
    pcVar9 = "alloc";
    uVar10 = 0xdc;
    pEVar3 = pEVar8;
    __android_log_print(6,DAT_00075bf0 + 0x75aa2,DAT_00075bf4 + 0x75aa8,
                        *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xdc);
    if (this[0x21] == (ExynosCameraBufferManager)0x0) goto LAB_000759fa;
    pcVar9 = "alloc";
    uVar10 = 0xe0;
    __android_log_print(3,DAT_00075bf8 + 0x75ad2,DAT_00075bfc + 0x75ac8,
                        *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xe0,
                        *(undefined4 *)(this + 0xc));
    iVar1 = m_defaultFree(this,*(int *)(this + 0xfc4),*(int *)(this + 0xc) + *(int *)(this + 0xfc4),
                          (bool)this[0x21]);
    pEVar3 = pEVar8;
    if (iVar1 == 0) goto LAB_000759fa;
    uVar7 = *(undefined4 *)(this + 0xfb0);
    iVar1 = DAT_00075c00 + 0x75afa;
    pcVar4 = (char *)(DAT_00075c04 + 0x75b00);
    uVar10 = 0xe2;
  }
  else {
    uVar7 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = (char *)(DAT_00075bec + 0x759d4);
    uVar10 = 0xd4;
    iVar1 = DAT_00075be8 + 0x759da;
  }
  pEVar3 = this + 0xeb0;
  pcVar9 = "alloc";
  __android_log_print(6,iVar1,pcVar4,uVar7,pEVar3,"alloc",uVar10);
LAB_000759fa:
  this[0x18] = (ExynosCameraBufferManager)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  if (local_24 == (ExynosCameraBufferManager *)0x0) {
    iVar1 = DAT_00075c60 + 0x75a5e;
    iVar5 = DAT_00075c64 + 0x75a60;
  }
  else {
    iVar1 = DAT_00075c58 + 0x75a54;
    iVar5 = DAT_00075c5c + 0x75a56;
    pEVar3 = local_24;
  }
  __android_log_print(3,iVar1,iVar5,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      (tStack_2c.tv_usec / 1000 - local_34.tv_usec / 1000),pEVar3,pcVar9,uVar10);
  iVar1 = **(int **)(DAT_00075c68 + 0x75a6c) - local_20;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


