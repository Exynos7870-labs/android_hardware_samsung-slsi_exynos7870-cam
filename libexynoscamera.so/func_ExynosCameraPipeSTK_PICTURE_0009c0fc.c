/* Function: ExynosCameraPipeSTK_PICTURE   @   0009c0fc */
/* Signature: undefined __thiscall ExynosCameraPipeSTK_PICTURE(ExynosCameraPipeSTK_PICTURE * this, int param_1, ExynosCameraParameters * param_2, bool param_3, int * param_4) */

/* android::ExynosCameraPipeSTK_PICTURE::ExynosCameraPipeSTK_PICTURE(int,
   android::ExynosCameraParameters*, bool, int*) */

ExynosCameraPipeSTK_PICTURE * __thiscall
android::ExynosCameraPipeSTK_PICTURE::ExynosCameraPipeSTK_PICTURE
          (ExynosCameraPipeSTK_PICTURE *this,int param_1,ExynosCameraParameters *param_2,
          bool param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 0x7ec8),param_1,param_2,param_3,param_4);
  piVar4 = (int *)(DAT_0009c17c + 0x9c11e);
  *(undefined4 *)(this + 0x7eac) = 0;
  iVar5 = *piVar4;
  *(undefined4 *)(this + 0x7ea8) = 0;
  *(int *)(this + 0x7ec8) = iVar5 + 0x180;
  *(undefined4 *)(this + 0x7eb0) = 0;
  *(undefined4 *)(this + 0x7eb4) = 0;
  iVar6 = DAT_0009c180;
  this[0x14] = (ExynosCameraPipeSTK_PICTURE)0x0;
  *(int *)this = iVar5 + 0xc;
  __android_log_print(3,iVar6 + 0x9c144,"ExynosCameraPipeSTK_PICTURE Initialization Start!");
  iVar2 = m_init(this,param_4);
  iVar1 = DAT_0009c1f4;
  iVar5 = DAT_0009c1f0;
  iVar6 = DAT_0009c1b8;
  if (iVar2 < 0) {
    uVar3 = 6;
    this[0x14] = (ExynosCameraPipeSTK_PICTURE)0x0;
    iVar6 = iVar5 + 0x9c172;
    pcVar7 = (char *)(iVar1 + 0x9c174);
  }
  else {
    this[0x14] = (ExynosCameraPipeSTK_PICTURE)0x1;
    pcVar7 = "ExynosCameraPipeSTK_PICTURE Initialization succeed!";
    iVar6 = iVar6 + 0x9c164;
    uVar3 = 3;
  }
  __android_log_print(uVar3,iVar6,pcVar7);
  return this;
}


