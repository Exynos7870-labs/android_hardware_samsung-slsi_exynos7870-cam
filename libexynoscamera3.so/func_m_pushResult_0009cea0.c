/* Function: m_pushResult   @   0009cea0 */
/* Signature: undefined __thiscall m_pushResult(ExynosCamera3 * this, uint param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3::m_pushResult(unsigned int, camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3::m_pushResult(ExynosCamera3 *this,uint param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_7e18 [10032];
  undefined1 auStack_56e8 [624];
  uint local_5478;
  undefined1 auStack_32f8 [13016];
  
  iVar1 = **(int **)(DAT_0009cff8 + 0x9ceb8);
  piVar2 = (int *)ExynosCameraRequestManager::getServiceRequest
                            (*(ExynosCameraRequestManager **)(this + 4),param_1);
  if (piVar2 == (int *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar6 = 0x1e40;
    iVar3 = DAT_0009d084 + 0x9cf46;
    pcVar5 = (char *)(DAT_0009d088 + 0x9cf48);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,auStack_7e18);
    if (iVar3 < 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):getResultShot failed ";
      uVar6 = 0x1e46;
      iVar3 = DAT_0009d04c + 0x9cf64;
    }
    else {
      if (*(uint *)(param_2 + 0x29a0) < local_5478) {
        uVar6 = *(undefined4 *)(this + 0x88);
        uVar4 = (**(code **)(*piVar2 + 8))(piVar2);
        __android_log_print(4,DAT_0009d044 + 0x9cf24,DAT_0009d048 + 0x9cf26,uVar6,this + 0x8c,
                            "m_pushResult",0x1e4d,param_1,uVar4,local_5478);
        goto LAB_0009cfd6;
      }
      __aeabi_memcpy(auStack_56e8,param_2 + 0x2730,0x1820);
      __aeabi_memcpy(auStack_32f8,param_2 + 0x4b20,13000);
      iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,auStack_7e18);
      if (-1 < iVar3) {
        (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),piVar2);
        goto LAB_0009cfd6;
      }
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):setResultShot failed ";
      uVar6 = 0x1e58;
      iVar3 = DAT_0009d00c + 0x9cfce;
    }
  }
  __android_log_print(6,iVar3,pcVar5,uVar4,this + 0x8c,"m_pushResult",uVar6);
LAB_0009cfd6:
  iVar1 = **(int **)(DAT_0009d08c + 0x9cfe0) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


