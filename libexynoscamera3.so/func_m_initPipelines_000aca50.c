/* Function: m_initPipelines   @   000aca50 */
/* Signature: undefined __thiscall m_initPipelines(ExynosCamera3FrameFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3FrameFactory::m_initPipelines(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3FrameFactory::m_initPipelines
          (ExynosCamera3FrameFactory *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameEntity *this_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  ExynosCameraFrameEntity *this_01;
  int local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_000acb94 + 0xaca62);
  local_28 = 0;
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(param_1);
  if (this_00 != (ExynosCameraFrameEntity *)0x0) {
LAB_000aca7a:
    do {
      this_01 = this_00;
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrameEntity::getNextEntity(this_01);
      if (this_00 != (ExynosCameraFrameEntity *)0x0) {
        pcVar7 = *(code **)(*(int *)this + 0x5c);
        uVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar2 = (*pcVar7)(this,&local_28,uVar1);
        iVar3 = local_28;
        if ((iVar2 < 0) || (local_28 == 0)) {
          uVar1 = *(undefined4 *)(this + 4);
          uVar4 = 299;
          iVar3 = DAT_000acbb8 + 0xacb20;
          iVar6 = DAT_000acbbc + 0xacb22;
        }
        else {
          pcVar7 = *(code **)(*(int *)this + 0x4c);
          uVar1 = ExynosCameraFrameEntity::getPipeId(this_01);
          iVar2 = (*pcVar7)(this,iVar3,uVar1);
          if (iVar2 < 0) {
            uVar1 = *(undefined4 *)(this + 4);
            iVar3 = DAT_000acbb0 + 0xacb3e;
            uVar4 = 0x131;
            iVar6 = DAT_000acbb4 + 0xacb44;
          }
          else {
            iVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
            if (iVar3 == 0xe) goto LAB_000aca7a;
            pcVar7 = *(code **)(*(int *)this + 0xd0);
            uVar1 = ExynosCameraFrameEntity::getPipeId(this_01);
            uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
            uVar5 = (*pcVar7)(this,uVar1,uVar4);
            if (uVar5 < 0x80000000) goto LAB_000aca7a;
            uVar1 = *(undefined4 *)(this + 4);
            iVar2 = ExynosCameraFrameEntity::getPipeId(this_01);
            ExynosCameraFrameEntity::getPipeId(this_00);
            uVar4 = 0x139;
            iVar3 = DAT_000acba8 + 0xacb74;
            iVar6 = DAT_000acbac + 0xacb76;
          }
        }
        __android_log_print(6,iVar3,iVar6,uVar1,this + 8,"m_initPipelines",uVar4,iVar2);
        break;
      }
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getNextEntity(param_1);
    } while (this_00 != (ExynosCameraFrameEntity *)0x0);
  }
  iVar3 = **(int **)(DAT_000acbc0 + 0xacb82) - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


