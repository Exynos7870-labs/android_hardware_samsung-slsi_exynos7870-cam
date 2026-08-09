/* Function: m_updateMetadataToFrame   @   0007183c */
/* Signature: undefined __thiscall m_updateMetadataToFrame(ExynosCameraPipeFlite * this, void * param_1, int param_2) */

/* android::ExynosCameraPipeFlite::m_updateMetadataToFrame(void*, int) */

void __thiscall
android::ExynosCameraPipeFlite::m_updateMetadataToFrame
          (ExynosCameraPipeFlite *this,void *param_1,int param_2)

{
  int iVar1;
  ExynosCameraPipeFlite *pEVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCameraFrame *local_184c;
  camera2_dm acStack_1848 [624];
  int local_15d8;
  int local_1598;
  int iStack_1594;
  
  iVar1 = **(int **)(DAT_000719d4 + 0x71854);
  local_184c = (ExynosCameraFrame *)0x0;
  if (param_1 == (void *)0x0) {
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):shot_ext is NULL";
    uVar8 = 0x1ee;
    iVar3 = DAT_00071a3c + 0x718de;
  }
  else {
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    if (-1 < param_2) {
      if (pEVar2[0xfd9] == (ExynosCameraPipeFlite)0x0) goto LAB_000719b2;
      iVar3 = (**(code **)(*(int *)pEVar2 + 0x100))(pEVar2,&local_184c,param_2);
      if (iVar3 == 0) {
        iVar3 = ExynosCameraFrame::getDynamicMeta(local_184c,acStack_1848);
        if (iVar3 == 0) {
          if ((local_15d8 != 0) && (local_1598 != 0 || iStack_1594 != 0)) goto LAB_000719b2;
          local_15d8 = *(int *)((int)param_1 + 0x29a0);
          iStack_1594 = *(int *)((int)param_1 + 0x29e4);
          local_1598 = *(int *)((int)param_1 + 0x29e0);
          iVar3 = ExynosCameraFrame::storeDynamicMeta(local_184c,acStack_1848);
          if (iVar3 == 0) goto LAB_000719b2;
          pEVar2 = this + *(int *)(*(int *)this + -0xc);
          uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
          param_2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_184c);
          uVar8 = 0x211;
          iVar4 = DAT_00071a00 + 0x719ac;
          iVar5 = DAT_00071a04 + 0x719b0;
        }
        else {
          pEVar2 = this + *(int *)(*(int *)this + -0xc);
          uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
          param_2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_184c);
          uVar8 = 0x206;
          iVar4 = DAT_000719f8 + 0x71942;
          iVar5 = DAT_000719fc + 0x71944;
        }
      }
      else {
        pEVar2 = this + *(int *)(*(int *)this + -0xc);
        uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
        uVar8 = 0x1ff;
        iVar4 = DAT_000719f0 + 0x718b8;
        iVar5 = DAT_000719f4 + 0x718ba;
      }
      __android_log_print(6,iVar4,iVar5,uVar7,pEVar2 + 0x1ac,"m_updateMetadataToFrame",uVar8,param_2
                          ,iVar3);
      goto LAB_000719b2;
    }
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid index %d";
    uVar8 = 499;
    iVar3 = DAT_00071a08 + 0x718fc;
  }
  __android_log_print(6,iVar3,pcVar6,uVar7,pEVar2 + 0x1ac,"m_updateMetadataToFrame",uVar8);
LAB_000719b2:
  iVar1 = **(int **)(DAT_00071a70 + 0x719bc) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


