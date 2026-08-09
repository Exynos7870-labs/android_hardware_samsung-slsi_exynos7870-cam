/* Function: ExynosCameraMCPipe   @   000aed30 */
/* Signature: undefined __thiscall ExynosCameraMCPipe(ExynosCameraMCPipe * this, int param_1, ExynosCameraParameters * param_2, bool param_3, ExynosCameraDeviceInfo * param_4) */

/* android::ExynosCameraMCPipe::ExynosCameraMCPipe(int, android::ExynosCameraParameters*, bool,
   android::ExynosCameraDeviceInfo*) */

ExynosCameraMCPipe * __thiscall
android::ExynosCameraMCPipe::ExynosCameraMCPipe
          (ExynosCameraMCPipe *this,int param_1,ExynosCameraParameters *param_2,bool param_3,
          ExynosCameraDeviceInfo *param_4)

{
  int iVar1;
  ExynosCameraBuffer *this_00;
  int iVar2;
  
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 0x21c8),param_1,param_2,param_3,(int *)0x0);
  iVar1 = *(int *)(DAT_000aed8c + 0xaed4a);
  *(int *)(this + 0x21c8) = iVar1 + 0x2d0;
  *(int *)this = iVar1 + 0xc;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  __aeabi_memclr4(this + 0xdb8,0x76c);
  this_00 = (ExynosCameraBuffer *)(this + 0x1658);
  iVar1 = 0xb54;
  do {
    iVar2 = ExynosCameraBuffer::ExynosCameraBuffer(this_00);
    iVar1 = iVar1 + -0x74;
    this_00 = (ExynosCameraBuffer *)(iVar2 + 0x74);
  } while (iVar1 != 0);
  m_init(this,param_4);
  return this;
}


