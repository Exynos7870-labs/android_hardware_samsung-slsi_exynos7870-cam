/* Function: ExynosCameraPipeSTK_PREVIEW   @   0009c014 */
/* Signature: undefined __thiscall ExynosCameraPipeSTK_PREVIEW(ExynosCameraPipeSTK_PREVIEW * this, int param_1, ExynosCameraParameters * param_2, bool param_3, int * param_4) */

/* android::ExynosCameraPipeSTK_PREVIEW::ExynosCameraPipeSTK_PREVIEW(int,
   android::ExynosCameraParameters*, bool, int*) */

ExynosCameraPipeSTK_PREVIEW * __thiscall
android::ExynosCameraPipeSTK_PREVIEW::ExynosCameraPipeSTK_PREVIEW
          (ExynosCameraPipeSTK_PREVIEW *this,int param_1,ExynosCameraParameters *param_2,
          bool param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 0x40),param_1,param_2,param_3,param_4);
  iVar5 = DAT_0009c080;
  this[0x14] = (ExynosCameraPipeSTK_PREVIEW)0x0;
  iVar2 = *(int *)(iVar5 + 0x9c032);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(int *)(this + 0x40) = iVar2 + 0x180;
  iVar5 = DAT_0009c084;
  *(int *)this = iVar2 + 0xc;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  __android_log_print(3,iVar5 + 0x9c048,"ExynosCameraPipeSTK_PREVIEW Initialization Start!");
  iVar3 = m_init(this,param_4);
  iVar1 = DAT_0009c0f8;
  iVar2 = DAT_0009c0f4;
  iVar5 = DAT_0009c0bc;
  if (iVar3 < 0) {
    uVar4 = 6;
    this[0x14] = (ExynosCameraPipeSTK_PREVIEW)0x0;
    iVar5 = iVar2 + 0x9c076;
    pcVar6 = (char *)(iVar1 + 0x9c078);
  }
  else {
    this[0x14] = (ExynosCameraPipeSTK_PREVIEW)0x1;
    pcVar6 = "ExynosCameraPipeSTK_PREVIEW Initialization succeed!";
    iVar5 = iVar5 + 0x9c068;
    uVar4 = 3;
  }
  __android_log_print(uVar4,iVar5,pcVar6);
  return this;
}


