/* Function: m_updateMetadataToFrame   @   0006937c */
/* Signature: undefined __thiscall m_updateMetadataToFrame(ExynosCameraMCPipe * this, void * param_1, int param_2, ExynosCameraFrame * param_3, NODE_TYPE param_4) */

/* android::ExynosCameraMCPipe::m_updateMetadataToFrame(void*, int, android::ExynosCameraFrame*,
   android::NODE_TYPE) */

int __thiscall
android::ExynosCameraMCPipe::m_updateMetadataToFrame
          (ExynosCameraMCPipe *this,camera2_shot_ext *param_1,int param_2,ExynosCameraFrame *param_3
          ,int param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar5 = 0xaaa;
    pcVar3 = (char *)(DAT_0006957c + 0x69404);
    iVar1 = DAT_00069578 + 0x69406;
  }
  else if (param_2 < 0) {
    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar5 = 0xaae;
    iVar1 = DAT_00069570 + 0x6942c;
    pcVar3 = (char *)(DAT_00069574 + 0x6942e);
  }
  else if (param_3 == (ExynosCameraFrame *)0x0) {
    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):frame is Null";
    uVar5 = 0xab2;
    iVar1 = DAT_00069540 + 0x69452;
  }
  else {
    iVar1 = *(int *)(*(int *)this + -0xc);
    if (-1 < param_5) {
      if (this[iVar1 + 0xfd9] == (ExynosCameraMCPipe)0x0) {
        return 0;
      }
      iVar1 = ExynosCameraFrame::storeDynamicMeta(param_3,param_1);
      if (iVar1 == 0) {
        iVar1 = ExynosCameraFrame::storeUserDynamicMeta(param_3,param_1);
        if (iVar1 == 0) {
          if (*(int *)(param_1 + 0x29a0) == 0) {
            return 0;
          }
                    /* WARNING: Could not recover jumptable at 0x000cbc30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (*(code *)(DAT_000cbc34 + 0xcbc38))(param_3,1);
          return iVar1;
        }
        this = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + 0xfc0);
        uVar5 = 0xad0;
        pcVar3 = (char *)(DAT_00069534 + 0x694b0);
        iVar2 = DAT_00069530 + 0x694b4;
      }
      else {
        this = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + 0xfc0);
        pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):storeDynamicMeta() fail, ret(%d)";
        uVar5 = 0xaca;
        iVar2 = DAT_000694ec + 0x693e0;
      }
      __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x1ac,"m_updateMetadataToFrame",uVar5,iVar1);
      return iVar1;
    }
    uVar4 = *(undefined4 *)(this + iVar1 + 0xfc0);
    this = this + iVar1 + 0x1ac;
    uVar5 = 0xab6;
    iVar1 = DAT_00069538 + 0x6946e;
    pcVar3 = (char *)(DAT_0006953c + 0x69472);
  }
  __android_log_print(6,iVar1,pcVar3,uVar4,this,"m_updateMetadataToFrame",uVar5);
  return -0x16;
}


