/* Function: m_updateMetadataToFrame   @   000716d4 */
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
  
  iVar1 = **(int **)(DAT_0007186c + 0x716ec);
  local_184c = (ExynosCameraFrame *)0x0;
  if (param_1 == (void *)0x0) {
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):shot_ext is NULL";
    uVar8 = 0x1ee;
    iVar3 = DAT_000718d4 + 0x71776;
  }
  else {
    pEVar2 = this + *(int *)(*(int *)this + -0xc);
    if (-1 < param_2) {
      if (pEVar2[0xfd9] == (ExynosCameraPipeFlite)0x0) goto LAB_0007184a;
      iVar3 = (**(code **)(*(int *)pEVar2 + 0x100))(pEVar2,&local_184c,param_2);
      if (iVar3 == 0) {
        iVar3 = ExynosCameraFrame::getDynamicMeta(local_184c,acStack_1848);
        if (iVar3 == 0) {
          if ((local_15d8 != 0) && (local_1598 != 0 || iStack_1594 != 0)) goto LAB_0007184a;
          local_15d8 = *(int *)((int)param_1 + 0x29a0);
          iStack_1594 = *(int *)((int)param_1 + 0x29e4);
          local_1598 = *(int *)((int)param_1 + 0x29e0);
          iVar3 = ExynosCameraFrame::storeDynamicMeta(local_184c,acStack_1848);
          if (iVar3 == 0) goto LAB_0007184a;
          pEVar2 = this + *(int *)(*(int *)this + -0xc);
          uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
          param_2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_184c);
          uVar8 = 0x211;
          iVar4 = DAT_00071898 + 0x71844;
          iVar5 = DAT_0007189c + 0x71848;
        }
        else {
          pEVar2 = this + *(int *)(*(int *)this + -0xc);
          uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
          param_2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_184c);
          uVar8 = 0x206;
          iVar4 = DAT_00071890 + 0x717da;
          iVar5 = DAT_00071894 + 0x717dc;
        }
      }
      else {
        pEVar2 = this + *(int *)(*(int *)this + -0xc);
        uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
        uVar8 = 0x1ff;
        iVar4 = DAT_00071888 + 0x71750;
        iVar5 = DAT_0007188c + 0x71752;
      }
      __android_log_print(6,iVar4,iVar5,uVar7,pEVar2 + 0x1ac,"m_updateMetadataToFrame",uVar8,param_2
                          ,iVar3);
      goto LAB_0007184a;
    }
    uVar7 = *(undefined4 *)(pEVar2 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid index %d";
    uVar8 = 499;
    iVar3 = DAT_000718a0 + 0x71794;
  }
  __android_log_print(6,iVar3,pcVar6,uVar7,pEVar2 + 0x1ac,"m_updateMetadataToFrame",uVar8);
LAB_0007184a:
  iVar1 = **(int **)(DAT_00071908 + 0x71854) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


