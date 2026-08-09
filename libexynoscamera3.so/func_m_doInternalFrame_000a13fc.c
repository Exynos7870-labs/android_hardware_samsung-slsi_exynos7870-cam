/* Function: m_doInternalFrame   @   000a13fc */
/* Signature: undefined __thiscall m_doInternalFrame(ExynosCamera3 * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3::m_doInternalFrame(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3::m_doInternalFrame(ExynosCamera3 *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_fc08 [672];
  int local_f968;
  int local_f880;
  int local_f850;
  int iStack_f84c;
  int local_f848;
  int iStack_f844;
  undefined1 auStack_7e18 [540];
  int local_7bfc;
  int local_7b98;
  int local_7b78;
  int local_7a90;
  int local_7a60;
  int local_7a5c;
  int local_7a58;
  int local_7a54;
  
  iVar1 = **(int **)(DAT_000a1588 + 0xa1412);
  __aeabi_memclr8(auStack_7e18,0x7df0);
  __aeabi_memclr8(auStack_fc08,0x7df0);
  iVar2 = (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_7e18);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1,auStack_fc08);
    if (iVar2 == 0) {
      if (((local_7bfc == 1) || (local_7b98 == 1)) &&
         ((local_f850 != local_7a60 || iStack_f84c != local_7a5c ||
          ((local_f848 != local_7a58 || iStack_f844 != local_7a54 || (local_7b78 != local_f968))))))
      {
        __android_log_print(4,DAT_000a15b0 + 0xa1548,DAT_000a15b4 + 0xa154a,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_doInternalFrame",0x213d);
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      if ((local_7a90 == 100) && (local_f880 == 0x69)) {
        __android_log_print(4,DAT_000a15b8 + 0xa157e,DAT_000a15bc + 0xa1580,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_doInternalFrame",0x2144);
        uVar3 = 1;
      }
      goto LAB_000a14aa;
    }
    uVar6 = *(undefined4 *)(this + 0x88);
    uVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
    uVar7 = 0x2135;
    iVar4 = DAT_000a15a8 + 0xa14a0;
    iVar5 = DAT_000a15ac + 0xa14a2;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0x88);
    uVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
    uVar7 = 0x212f;
    iVar4 = DAT_000a15a0 + 0xa1466;
    iVar5 = DAT_000a15a4 + 0xa146a;
  }
  __android_log_print(6,iVar4,iVar5,uVar6,this + 0x8c,"m_doInternalFrame",uVar7,uVar3,iVar2);
  uVar3 = 0;
LAB_000a14aa:
  if (**(int **)(DAT_000a15c0 + 0xa14b4) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


