/* Function: stop   @   00062478 */
/* Signature: undefined __thiscall stop(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::stop() */

int __thiscall android::ExynosCameraMCPipe::stop(ExynosCameraMCPipe *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ExynosCameraMCPipe *pEVar4;
  undefined4 uVar5;
  int iVar6;
  
  __android_log_print(3,DAT_00062600 + 0x624a8,DAT_00062604 + 0x62492,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_000625f8,0x121);
  iVar1 = (**(code **)(*(int *)this + 0x120))(this);
  if (iVar1 == 0) {
    android::Thread::requestExitAndWait();
    android::Thread::requestExitAndWait();
    __android_log_print(3,DAT_00062644 + 0x62514,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Thread exited",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_000625f8,0x12d);
    ExynosCameraList<unsigned_int>::release
              (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1654));
    pEVar4 = this + 0xc;
    iVar6 = 0;
    do {
      if (*(int *)(this + iVar6 * 4 + 0xd54) != 0) {
        uVar3 = 0;
        do {
          *(undefined4 *)(pEVar4 + uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(this + iVar6 * 4 + 0xd54));
      }
      *(undefined4 *)(this + iVar6 * 4 + 0xc8c) = 0;
      *(undefined4 *)(this + iVar6 * 0x74 + 0x1658) = 0xfffffffe;
      this[iVar6 + 0x21ac] = (ExynosCameraMCPipe)0x0;
      if (*(int **)(this + iVar6 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar6 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) + 0xe0))();
      }
      iVar6 = iVar6 + 1;
      pEVar4 = pEVar4 + 0x80;
    } while (iVar6 != 0x19);
    this[*(int *)(*(int *)this + -0xc) + 0xfd5] = (ExynosCameraMCPipe)0x0;
    this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraMCPipe)0x0;
    iVar6 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar6 + 0xfc0);
    uVar2 = (**(code **)(*(int *)this + 0x7c))(this);
    __android_log_print(4,DAT_00062678 + 0x625e6,DAT_0006267c + 0x625e8,uVar5,this + iVar6 + 0x1ac,
                        &DAT_000625f8,0x14a,uVar2);
  }
  else {
    __android_log_print(6,DAT_00062608 + 0x624de,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_stopNode() fail, ret(%d)",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_000625f8,0x126,iVar1);
  }
  return iVar1;
}


