/* Function: m_initPipelines   @   00099b00 */
/* Signature: undefined __thiscall m_initPipelines(ExynosCameraFrameFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameFactory::m_initPipelines(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCameraFrameFactory::m_initPipelines
          (ExynosCameraFrameFactory *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameEntity *this_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  ExynosCameraFrameEntity *this_01;
  int local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_00099c30 + 0x99b12);
  local_28 = 0;
  this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(param_1);
  if (this_00 != (ExynosCameraFrameEntity *)0x0) {
LAB_00099b28:
    do {
      this_01 = this_00;
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrameEntity::getNextEntity(this_01);
      if (this_00 != (ExynosCameraFrameEntity *)0x0) {
        pcVar7 = *(code **)(*(int *)this + 0x54);
        uVar1 = ExynosCameraFrameEntity::getPipeId(this_00);
        iVar2 = (*pcVar7)(this,&local_28,uVar1);
        iVar3 = local_28;
        if ((iVar2 < 0) || (local_28 == 0)) {
          uVar1 = *(undefined4 *)(this + 4);
          pcVar6 = (char *)(DAT_00099c94 + 0x99bc4);
          iVar3 = DAT_00099c90 + 0x99bcc;
        }
        else {
          pcVar7 = *(code **)(*(int *)this + 0x44);
          uVar1 = ExynosCameraFrameEntity::getPipeId(this_01);
          iVar2 = (*pcVar7)(this,iVar3,uVar1);
          if (iVar2 < 0) {
            uVar1 = *(undefined4 *)(this + 4);
            pcVar6 = (char *)(DAT_00099c8c + 0x99be0);
            iVar3 = DAT_00099c88 + 0x99be6;
          }
          else {
            iVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
            if (iVar3 == 0xe) goto LAB_00099b28;
            pcVar7 = *(code **)(*(int *)this + 0xd0);
            uVar1 = ExynosCameraFrameEntity::getPipeId(this_01);
            uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
            uVar5 = (*pcVar7)(this,uVar1,uVar4);
            if (uVar5 < 0x80000000) goto LAB_00099b28;
            uVar1 = *(undefined4 *)(this + 4);
            iVar2 = ExynosCameraFrameEntity::getPipeId(this_01);
            ExynosCameraFrameEntity::getPipeId(this_00);
            pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s):checkPipeInfo fail, Pipe[%d], Pipe[%d]";
            iVar3 = DAT_00099c44 + 0x99c14;
          }
        }
        __android_log_print(6,iVar3,pcVar6,uVar1,this + 8,"m_initPipelines",iVar2);
        break;
      }
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getNextEntity(param_1);
    } while (this_00 != (ExynosCameraFrameEntity *)0x0);
  }
  iVar3 = **(int **)(DAT_00099c98 + 0x99c1e) - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


