/* Function: setColorFormat   @   0005589c */
/* Signature: undefined __thiscall setColorFormat(ExynosCameraNode * this, int param_1, int param_2, YUV_RANGE param_3) */

/* android::ExynosCameraNode::setColorFormat(int, int, YUV_RANGE) */

undefined4 __thiscall
android::ExynosCameraNode::setColorFormat
          (ExynosCameraNode *this,undefined4 param_1,ExynosCameraNode param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_mutex_t *__mutex;
  undefined4 uVar5;
  
  __mutex = (pthread_mutex_t *)(this + 0x344);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(this + 0x11d0);
  if (iVar1 - 3U < 2) {
    this[0x2dc] = param_3;
    *(undefined4 *)(this + 0x230) = param_1;
    iVar1 = m_YUV_RANGE_2_V4L2_COLOR_RANGE(this,param_4);
    if (-1 < iVar1) {
      *(int *)(this + 0x238) = iVar1;
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x15e;
    iVar2 = DAT_0005595c + 0x5592c;
    iVar3 = DAT_00055960 + 0x5592e;
    iVar1 = param_4;
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x153;
    iVar3 = DAT_00055958 + 0x5590a;
    iVar2 = DAT_00055954 + 0x5590e;
  }
  __android_log_print(6,iVar2,iVar3,uVar4,this + 0x12,"setColorFormat",uVar5,iVar1);
  pthread_mutex_unlock(__mutex);
  return 0xffffffda;
}


