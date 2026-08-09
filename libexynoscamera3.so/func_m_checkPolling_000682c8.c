/* Function: m_checkPolling   @   000682c8 */
/* Signature: undefined __thiscall m_checkPolling(ExynosCameraMCPipe * this, ExynosCameraNode * param_1) */

/* android::ExynosCameraMCPipe::m_checkPolling(android::ExynosCameraNode*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::m_checkPolling(ExynosCameraMCPipe *this,ExynosCameraNode *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x80))(param_1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00068330 + 0x68308,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):polling fail, ret(%d)",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_checkPolling",0xe84,iVar1);
    uVar2 = 0xfffffc17;
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xff8) = 0xfffffc17;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


