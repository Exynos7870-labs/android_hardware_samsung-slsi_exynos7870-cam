/* Function: m_setupReprocessingPipeline   @   0009adb4 */
/* Signature: undefined __thiscall m_setupReprocessingPipeline(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setupReprocessingPipeline() */

void __thiscall android::ExynosCamera3::m_setupReprocessingPipeline(ExynosCamera3 *this)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_158;
  ExynosCameraStream *local_154;
  undefined4 auStack_150 [26];
  undefined4 auStack_e8 [26];
  undefined4 auStack_80 [25];
  int local_1c;
  
  puVar6 = auStack_80;
  local_1c = **(int **)(DAT_0009b000 + 0x9adc6);
  piVar4 = *(int **)(this + 0x30);
  local_158 = 0;
  local_154 = (ExynosCameraStream *)0x0;
  __aeabi_memclr8(puVar6,100);
  __aeabi_memclr8(auStack_e8,100);
  __aeabi_memclr8(auStack_150,100);
  uVar5 = *(undefined4 *)(this + 0x48);
  uVar7 = 0xc9;
  iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xc9);
  puVar6[iVar1] = uVar5;
  uVar5 = *(undefined4 *)(this + 100);
  iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xcb);
  puVar6[iVar1] = uVar5;
  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x3c))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar4 + 0x60))(piVar4,auStack_80,0xc9);
    if (iVar1 == 0) {
      uVar7 = 0xcc;
      puVar6 = auStack_e8;
      goto LAB_0009ae4e;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar1 = DAT_0009b020 + 0x9ae42;
    uVar8 = 0xf36;
    uVar7 = 0xc9;
    iVar2 = DAT_0009b024 + 0x9ae48;
  }
  else {
LAB_0009ae4e:
    uVar5 = *(undefined4 *)(this + 100);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xcc);
    puVar6[iVar1] = uVar5;
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xcd);
    puVar6[iVar1] = uVar5;
    iVar1 = ExynosCamera3Parameters::isReprocessingIspMcscOTF
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar4 + 0x60))(piVar4,puVar6,uVar7);
      if (iVar1 != 0) {
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar8 = 0xf43;
        iVar1 = DAT_0009b028 + 0x9aea4;
        iVar2 = DAT_0009b02c + 0x9aea6;
        goto LAB_0009af92;
      }
      uVar7 = 0xcf;
      puVar6 = auStack_150;
    }
    uVar5 = *(undefined4 *)(this + 0x60);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xd0);
    puVar6[iVar1] = uVar5;
    uVar5 = *(undefined4 *)(this + 0x60);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xdb);
    puVar6[iVar1] = uVar5;
    uVar5 = *(undefined4 *)(this + 0x6c);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xdc);
    puVar6[iVar1] = uVar5;
    uVar5 = *(undefined4 *)(this + 0x6c);
    iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xde);
    puVar6[iVar1] = uVar5;
    iVar1 = ExynosCameraStreamManager::findStream(*(ExynosCameraStreamManager **)(this + 0x10),3);
    if (iVar1 == 1) {
      iVar1 = ExynosCameraStreamManager::getStream
                        (*(ExynosCameraStreamManager **)(this + 0x10),3,&local_154);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0009b030 + 0x9af20,DAT_0009b034 + 0x9af22,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_setupReprocessingPipeline",
                            0xf53);
      }
      iVar1 = (**(code **)(*(int *)local_154 + 0x5c))(local_154,&local_158);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0009b038 + 0x9af4e,DAT_0009b03c + 0x9af50,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_setupReprocessingPipeline",
                            0xf57);
      }
      uVar5 = local_158;
      iVar1 = (**(code **)(*piVar4 + 0x1c))(piVar4,0xdd);
      puVar6[iVar1] = uVar5;
    }
    iVar1 = (**(code **)(*piVar4 + 0x60))(piVar4,puVar6,uVar7);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(this + 0xc) + 0xc))();
      if (iVar1 == 0) {
        iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera3Parameters **)(this + 0xc));
        uVar5 = 0xcc;
        if (iVar1 != 0) {
          uVar5 = 0xcf;
        }
      }
      else {
        uVar5 = 0xc9;
      }
      iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera3Parameters **)(this + 0xc));
      pcVar3 = *(code **)(*piVar4 + 0x4c);
      if (iVar1 == 1) {
        uVar7 = *(undefined4 *)(this + 600);
      }
      else {
        (*pcVar3)(piVar4,*(undefined4 *)(this + 0x24c),uVar5);
        uVar7 = *(undefined4 *)(this + 600);
        pcVar3 = *(code **)(*piVar4 + 0x54);
      }
      (*pcVar3)(piVar4,uVar7,uVar5);
      goto LAB_0009af98;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar8 = 0xf5e;
    iVar1 = DAT_0009b040 + 0x9af92;
    iVar2 = DAT_0009b044 + 0x9af94;
  }
LAB_0009af92:
  __android_log_print(6,iVar1,iVar2,uVar5,this + 0x8c,"m_setupReprocessingPipeline",uVar8,uVar7);
LAB_0009af98:
  iVar1 = **(int **)(DAT_0009b048 + 0x9afa0) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


