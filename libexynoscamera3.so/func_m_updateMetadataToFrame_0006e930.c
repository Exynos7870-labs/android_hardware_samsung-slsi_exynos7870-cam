/* Function: m_updateMetadataToFrame   @   0006e930 */
/* Signature: undefined __thiscall m_updateMetadataToFrame(ExynosCameraPipe * this, void * param_1, int param_2) */

/* android::ExynosCameraPipe::m_updateMetadataToFrame(void*, int) */

void __thiscall
android::ExynosCameraPipe::m_updateMetadataToFrame(ExynosCameraPipe *this,void *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ExynosCameraFrame *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0006ea58 + 0x6e940);
  local_1c = (ExynosCameraFrame *)0x0;
  if (param_1 == (void *)0x0) {
    uVar3 = *(undefined4 *)(this + 0xfc0);
    iVar1 = DAT_0006eafc + 0x6e9ae;
    uVar4 = 0x53d;
    pcVar2 = (char *)(DAT_0006eb00 + 0x6e9b2);
  }
  else {
    if (-1 < param_2) {
      if (this[0xfd9] != (ExynosCameraPipe)0x0) {
        iVar1 = (**(code **)(*(int *)this + 0x100))(this,&local_1c,param_2);
        if (iVar1 < 0) {
          uVar3 = *(undefined4 *)(this + 0xfc0);
          uVar4 = 0x54c;
          iVar1 = DAT_0006eac0 + 0x6e9f8;
          pcVar2 = (char *)(DAT_0006eac4 + 0x6e9fa);
        }
        else {
          param_2 = ExynosCameraFrame::storeDynamicMeta(local_1c,param_1);
          if (param_2 < 0) {
            uVar3 = *(undefined4 *)(this + 0xfc0);
            uVar4 = 0x552;
            iVar1 = DAT_0006eab8 + 0x6ea1a;
            pcVar2 = (char *)(DAT_0006eabc + 0x6ea1c);
          }
          else {
            param_2 = ExynosCameraFrame::storeUserDynamicMeta(local_1c,param_1);
            if (-1 < param_2) goto LAB_0006ea3e;
            uVar3 = *(undefined4 *)(this + 0xfc0);
            pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): storeUserDynamicMeta fail ret(%d)";
            uVar4 = 0x558;
            iVar1 = DAT_0006ea74 + 0x6ea3a;
          }
        }
        __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x1ac,"m_updateMetadataToFrame",uVar4,
                            param_2);
      }
      goto LAB_0006ea3e;
    }
    uVar3 = *(undefined4 *)(this + 0xfc0);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): Invalid index(%d)";
    uVar4 = 0x541;
    iVar1 = DAT_0006eac8 + 0x6e9d0;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x1ac,"m_updateMetadataToFrame",uVar4);
LAB_0006ea3e:
  iVar1 = **(int **)(DAT_0006eb04 + 0x6ea46) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


