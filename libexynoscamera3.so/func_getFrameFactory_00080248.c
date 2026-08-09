/* Function: getFrameFactory   @   00080248 */
/* Signature: undefined __thiscall getFrameFactory(ExynosCameraRequestManager * this, int param_1) */

/* android::ExynosCameraRequestManager::getFrameFactory(int) */

void __thiscall
android::ExynosCameraRequestManager::getFrameFactory(ExynosCameraRequestManager *this,int param_1)

{
  int iVar1;
  ExynosCamera3FrameFactory *pEVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ExynosCamera3FrameFactory *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000802e8 + 0x80256);
  local_18 = (ExynosCamera3FrameFactory *)0x0;
  if (param_1 < 0) {
    uVar5 = *(undefined4 *)(this + 0x148);
    uVar6 = 0x60e;
    iVar1 = DAT_000802f8 + 0x8029e;
    iVar3 = DAT_000802fc + 0x802a4;
    iVar4 = DAT_00080300 + 0x802a6;
  }
  else {
    iVar1 = m_popFactory(this,param_1,&local_18,(map *)(this + 0xfd74),(Mutex *)(this + 0xfd80));
    pEVar2 = local_18;
    if (-1 < iVar1) goto LAB_000802d2;
    uVar5 = *(undefined4 *)(this + 0x148);
    iVar3 = DAT_000802f0 + 0x802bc;
    uVar6 = 0x617;
    iVar1 = DAT_000802ec + 0x802c4;
    iVar4 = DAT_000802f4 + 0x802cc;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,this + 4,iVar1,uVar6,param_1);
  pEVar2 = (ExynosCamera3FrameFactory *)0x0;
LAB_000802d2:
  if (**(int **)(DAT_00080304 + 0x802da) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar2);
}


