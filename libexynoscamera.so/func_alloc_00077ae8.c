/* Function: alloc   @   00077ae8 */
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
  local_20 = **(int **)(DAT_00077d4c + 0x77afa);
  local_34.tv_sec = 0;
  local_24 = (ExynosCameraBufferManager *)0x77d54;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (this[0x18] != (ExynosCameraBufferManager)0x0) {
    pEVar3 = this + 0xeb0;
    pcVar9 = "alloc";
    uVar10 = 200;
    __android_log_print(4,DAT_00077d5c + 0x77b4c,DAT_00077d60 + 0x77b4e,
                        *(undefined4 *)(this + 0xfb0),pEVar3,"alloc",200,1);
    goto LAB_00077bb2;
  }
  iVar1 = m_checkInfoForAlloc(this);
  if (iVar1 == 0) {
    uVar7 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_checkInfoForAlloc failed";
    uVar10 = 0xcd;
    iVar1 = DAT_00077d64 + 0x77baa;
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
      iVar1 = DAT_00077dc0 + 0x77cee;
      __android_log_print(3,iVar1,DAT_00077dc4 + 0x77cf4,*(undefined4 *)(this + 0xfb0),pEVar8,
                          "alloc",0xf1,uVar2,uVar7,uVar6);
      dumpBufferInfo(this);
      pcVar9 = "alloc";
      uVar10 = 0xf4;
      pEVar3 = pEVar8;
      __android_log_print(3,iVar1,DAT_00077dc8 + 0x77d0e,*(undefined4 *)(this + 0xfb0),pEVar8,
                          "alloc",0xf4);
      if (*(int *)(this + 0xfc0) == 2) {
        (**(code **)(**(int **)(this + 0x1100) + 0x20))(*(int **)(this + 0x1100),0,0);
        pcVar9 = "alloc";
        uVar10 = 0xf9;
        __android_log_print(4,DAT_00077dcc + 0x77d42,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]):allocationThread is started",
                            *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xf9,uVar2,uVar7,uVar6);
        pEVar3 = pEVar8;
      }
      goto LAB_00077bb2;
    }
    pEVar8 = this + 0xeb0;
    pcVar9 = "alloc";
    uVar10 = 0xdc;
    pEVar3 = pEVar8;
    __android_log_print(6,DAT_00077da8 + 0x77c5a,DAT_00077dac + 0x77c60,
                        *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xdc);
    if (this[0x21] == (ExynosCameraBufferManager)0x0) goto LAB_00077bb2;
    pcVar9 = "alloc";
    uVar10 = 0xe0;
    __android_log_print(3,DAT_00077db0 + 0x77c8a,DAT_00077db4 + 0x77c80,
                        *(undefined4 *)(this + 0xfb0),pEVar8,"alloc",0xe0,
                        *(undefined4 *)(this + 0xc));
    iVar1 = m_defaultFree(this,*(int *)(this + 0xfc4),*(int *)(this + 0xc) + *(int *)(this + 0xfc4),
                          (bool)this[0x21]);
    pEVar3 = pEVar8;
    if (iVar1 == 0) goto LAB_00077bb2;
    uVar7 = *(undefined4 *)(this + 0xfb0);
    iVar1 = DAT_00077db8 + 0x77cb2;
    pcVar4 = (char *)(DAT_00077dbc + 0x77cb8);
    uVar10 = 0xe2;
  }
  else {
    uVar7 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = (char *)(DAT_00077da4 + 0x77b8c);
    uVar10 = 0xd4;
    iVar1 = DAT_00077da0 + 0x77b92;
  }
  pEVar3 = this + 0xeb0;
  pcVar9 = "alloc";
  __android_log_print(6,iVar1,pcVar4,uVar7,pEVar3,"alloc",uVar10);
LAB_00077bb2:
  this[0x18] = (ExynosCameraBufferManager)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  if (local_24 == (ExynosCameraBufferManager *)0x0) {
    iVar1 = DAT_00077e18 + 0x77c16;
    iVar5 = DAT_00077e1c + 0x77c18;
  }
  else {
    iVar1 = DAT_00077e10 + 0x77c0c;
    iVar5 = DAT_00077e14 + 0x77c0e;
    pEVar3 = local_24;
  }
  __android_log_print(3,iVar1,iVar5,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      (tStack_2c.tv_usec / 1000 - local_34.tv_usec / 1000),pEVar3,pcVar9,uVar10);
  iVar1 = **(int **)(DAT_00077e20 + 0x77c24) - local_20;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


