/* Function: ExynosCamera3Stream   @   00082614 */
/* Signature: undefined __thiscall ExynosCamera3Stream(ExynosCamera3Stream * this, int param_1, camera3_stream * param_2) */

/* android::ExynosCamera3Stream::ExynosCamera3Stream(int, camera3_stream*) */

void __thiscall
android::ExynosCamera3Stream::ExynosCamera3Stream
          (ExynosCamera3Stream *this,int param_1,camera3_stream *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)android::RefBase::RefBase((RefBase *)this);
  piVar2[6] = -1;
  piVar2[4] = -1;
  piVar2[5] = -1;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = -1;
  piVar2[10] = 0;
  iVar1 = DAT_00082644;
  piVar2[2] = (int)param_2;
  piVar2[3] = param_1;
  *piVar2 = *(int *)(iVar1 + 0x8263c) + 8;
  return;
}


