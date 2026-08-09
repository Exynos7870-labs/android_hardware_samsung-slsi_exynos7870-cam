/* Function: deinit   @   0007762c */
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
  __android_log_print(3,DAT_00077728 + 0x7764c,DAT_0007772c + 0x7764e,*(undefined4 *)(this + 0xfb0),
                      pEVar6,DAT_00077724 + 0x77648,0x7b);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    uVar4 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0x7e;
    iVar5 = DAT_0007777c + 0x77714;
    iVar2 = DAT_00077780 + 0x7771a;
    iVar3 = DAT_00077784 + 0x7771c;
    uVar1 = 4;
  }
  else {
    if (*(int *)(this + 0xfc0) == 2) {
      android::Thread::join();
      __android_log_print(4,DAT_00077734 + 0x77684,DAT_00077738 + 0x77686,
                          *(undefined4 *)(this + 0xfb0),pEVar6,DAT_00077730 + 0x7767e,0x84);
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
      __android_log_print(6,DAT_00077740 + 0x776c8,"[CAM_ID(%d)][%s]-ERR(%s[%d])::free failed",
                          *(undefined4 *)(this + 0xfb0),pEVar6,DAT_0007773c + 0x776c2,0x8b);
    }
    if ((*(int **)(this + 0x28) != (int *)0x0) && (this[0x2c] != (ExynosCameraBufferManager)0x0)) {
      (**(code **)(**(int **)(this + 0x28) + 4))();
      *(undefined4 *)(this + 0x28) = 0;
    }
    uVar4 = *(undefined4 *)(this + 0xfb0);
    this[0x18] = (ExynosCameraBufferManager)0x0;
    *(undefined4 *)(this + 8) = 0;
    uVar7 = 0x94;
    iVar5 = DAT_00077770 + 0x776f8;
    iVar2 = DAT_00077774 + 0x776fe;
    iVar3 = DAT_00077778 + 0x77700;
    uVar1 = 3;
  }
  __android_log_print(uVar1,iVar2,iVar3,uVar4,pEVar6,iVar5,uVar7);
  return;
}


