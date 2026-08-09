/* Function: stop   @   00074534 */
/* Signature: undefined __thiscall stop(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::stop() */

undefined4 __thiscall android::ExynosCameraPipeSTK_PICTURE::stop(ExynosCameraPipeSTK_PICTURE *this)

{
  undefined4 uVar1;
  ExynosCameraPipeSTK_PICTURE *pEVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = DAT_00074648 + 0x74548;
  __android_log_print(3,iVar5,DAT_0007464c + 0x7454e,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00074640,0x6f);
  android::Thread::requestExitAndWait();
  uVar6 = 0x74;
  __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00074640,0x74);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  if (this[0x14] == (ExynosCameraPipeSTK_PICTURE)0x0) {
    pcVar4 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): STK_PICTURE already deinit";
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar6 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar1 = 0x79;
    iVar5 = DAT_00074698 + 0x745fe;
  }
  else {
    if (*(code **)(this + 0x7e18) != (code *)0x0) {
      iVar5 = (**(code **)(this + 0x7e18))(*(undefined4 *)(this + 0x10));
      if (iVar5 < 0) {
        uVar1 = 6;
        iVar3 = DAT_0007468c + 0x7460a;
        iVar5 = DAT_00074688 + 0x7460e;
      }
      else {
        iVar3 = DAT_00074684 + 0x745d6;
        uVar6 = 0x83;
        uVar1 = 3;
        iVar5 = DAT_00074680 + 0x745de;
      }
      __android_log_print(uVar1,iVar5,iVar3,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00074640,uVar6);
      this[0x14] = (ExynosCameraPipeSTK_PICTURE)0x0;
    }
    pcVar4 = (char *)(DAT_00074694 + 0x74622);
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar6 = *(undefined4 *)(pEVar2 + 0xfc0);
    uVar1 = 0x87;
    iVar5 = DAT_00074690 + 0x74636;
  }
  __android_log_print(3,iVar5,pcVar4,uVar6,pEVar2 + 0x1ac,&DAT_00074640,uVar1);
  return 0;
}


