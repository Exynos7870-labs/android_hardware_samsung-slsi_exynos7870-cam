/* Function: m_updateMetadataToFrame   @   000691c0 */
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
    pcVar3 = (char *)(DAT_000693c0 + 0x69248);
    iVar1 = DAT_000693bc + 0x6924a;
  }
  else if (param_2 < 0) {
    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar5 = 0xaae;
    iVar1 = DAT_000693b4 + 0x69270;
    pcVar3 = (char *)(DAT_000693b8 + 0x69272);
  }
  else if (param_3 == (ExynosCameraFrame *)0x0) {
    uVar4 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):frame is Null";
    uVar5 = 0xab2;
    iVar1 = DAT_00069384 + 0x69296;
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
          iVar1 = ExynosCameraFrame::setMetaDataEnable(param_3,true);
          return iVar1;
        }
        this = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + 0xfc0);
        uVar5 = 0xad0;
        pcVar3 = (char *)(DAT_00069378 + 0x692f4);
        iVar2 = DAT_00069374 + 0x692f8;
      }
      else {
        this = this + *(int *)(*(int *)this + -0xc);
        uVar4 = *(undefined4 *)(this + 0xfc0);
        pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):storeDynamicMeta() fail, ret(%d)";
        uVar5 = 0xaca;
        iVar2 = DAT_00069330 + 0x69224;
      }
      __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x1ac,"m_updateMetadataToFrame",uVar5,iVar1);
      return iVar1;
    }
    uVar4 = *(undefined4 *)(this + iVar1 + 0xfc0);
    this = this + iVar1 + 0x1ac;
    uVar5 = 0xab6;
    iVar1 = DAT_0006937c + 0x692b2;
    pcVar3 = (char *)(DAT_00069380 + 0x692b6);
  }
  __android_log_print(6,iVar1,pcVar3,uVar4,this,"m_updateMetadataToFrame",uVar5);
  return -0x16;
}


