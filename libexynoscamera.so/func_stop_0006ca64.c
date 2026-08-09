/* Function: stop   @   0006ca64 */
/* Signature: undefined __thiscall stop(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::stop() */

int __thiscall android::ExynosCameraPipe::stop(ExynosCameraPipe *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  ExynosCameraPipe *pEVar5;
  uint uVar6;
  undefined4 uVar7;
  
  pEVar5 = this + 0x1ac;
  uVar7 = 0x140;
  __android_log_print(3,DAT_0006cb8c + 0x6ca80,DAT_0006cb90 + 0x6ca86,*(undefined4 *)(this + 0xfc0),
                      pEVar5,&DAT_0006cb84,0x140);
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    __android_log_print(6,DAT_0006cc0c + 0x6cb4c,DAT_0006cc10 + 0x6cb4e,
                        *(undefined4 *)(this + 0xfc0),pEVar5,&DAT_0006cb84,uVar7);
    iVar1 = -0x26;
  }
  else {
    this[0xfd5] = (ExynosCameraPipe)0x0;
    iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0xa8))();
    if (iVar1 < 0) {
      uVar7 = *(undefined4 *)(this + 0xfc0);
      iVar2 = DAT_0006cc04 + 0x6cb66;
      pcVar3 = (char *)(DAT_0006cc08 + 0x6cb6c);
    }
    else {
      android::Thread::requestExitAndWait();
      iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x6c))();
      uVar7 = *(undefined4 *)(this + 0xfc0);
      if (-1 < iVar1) {
        __android_log_print(3,DAT_0006cb94 + 0x6cad6,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                            uVar7,pEVar5,&DAT_0006cb84,0x159);
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x2ac));
        (**(code **)(**(int **)(this + 0x1a4) + 0xe0))();
        uVar6 = *(uint *)(this + 0xfc8);
        pEVar5 = this + 0x338;
        iVar1 = 0;
        do {
          if (uVar6 == 0) {
            uVar6 = 0;
          }
          else {
            uVar4 = 0;
            do {
              *(undefined4 *)(this + uVar4 * 4 + 0x2b8) = 0;
              *(undefined4 *)(pEVar5 + uVar4 * 4) = 0;
              uVar4 = uVar4 + 1;
              uVar6 = *(uint *)(this + 0xfc8);
            } while (uVar4 < uVar6);
          }
          iVar1 = iVar1 + 1;
          pEVar5 = pEVar5 + 0x80;
        } while (iVar1 != 0x19);
        this[0xfd6] = (ExynosCameraPipe)0x0;
        *(undefined4 *)(this + 0xfb8) = 0;
        *(undefined4 *)(this + 0xffc) = 0;
        *(undefined4 *)(this + 0xfec) = 0;
        *(undefined4 *)(this + 0xff0) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(this + 0xff4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(this + 0xff8) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        return 0;
      }
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s): node clrBuffers fail, ret(%d)";
      iVar2 = DAT_0006cbc8 + 0x6cb78;
    }
    __android_log_print(6,iVar2,pcVar3,uVar7,pEVar5,&DAT_0006cb84,iVar1);
  }
  return iVar1;
}


