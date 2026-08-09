/* Function: deinit   @   00075474 */
/* Signature: undefined __thiscall deinit(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::deinit() */

void __thiscall android::ExynosCameraBufferManager::deinit(ExynosCameraBufferManager *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ExynosCameraBufferManager *pEVar6;
  undefined4 uVar7;
  
  pEVar6 = this + 0xeb0;
  __android_log_print(3,DAT_00075570 + 0x75494,DAT_00075574 + 0x75496,*(undefined4 *)(this + 0xfb0),
                      pEVar6,DAT_0007556c + 0x75490,0x7b);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    uVar4 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0x7e;
    iVar5 = DAT_000755c4 + 0x7555c;
    iVar2 = DAT_000755c8 + 0x75562;
    iVar3 = DAT_000755cc + 0x75564;
    uVar1 = 4;
  }
  else {
    if (*(int *)(this + 0xfc0) == 2) {
      android::Thread::join();
      __android_log_print(4,DAT_0007557c + 0x754cc,DAT_00075580 + 0x754ce,
                          *(undefined4 *)(this + 0xfb0),pEVar6,DAT_00075578 + 0x754c6,0x84);
    }
    if (0 < *(int *)(this + 0x10)) {
      iVar5 = 0;
      do {
        (**(code **)(*(int *)this + 0x2c))(this,iVar5,0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(this + 0x10));
    }
    iVar5 = m_free(this);
    if (iVar5 != 0) {
      __android_log_print(6,DAT_00075588 + 0x75510,"[CAM_ID(%d)][%s]-ERR(%s[%d])::free failed",
                          *(undefined4 *)(this + 0xfb0),pEVar6,DAT_00075584 + 0x7550a,0x8b);
    }
    if ((*(int **)(this + 0x28) != (int *)0x0) && (this[0x2c] != (ExynosCameraBufferManager)0x0)) {
      (**(code **)(**(int **)(this + 0x28) + 4))();
      *(undefined4 *)(this + 0x28) = 0;
    }
    uVar4 = *(undefined4 *)(this + 0xfb0);
    this[0x18] = (ExynosCameraBufferManager)0x0;
    *(undefined4 *)(this + 8) = 0;
    uVar7 = 0x94;
    iVar5 = DAT_000755b8 + 0x75540;
    iVar2 = DAT_000755bc + 0x75546;
    iVar3 = DAT_000755c0 + 0x75548;
    uVar1 = 3;
  }
  __android_log_print(uVar1,iVar2,iVar3,uVar4,pEVar6,iVar5,uVar7);
  return;
}


