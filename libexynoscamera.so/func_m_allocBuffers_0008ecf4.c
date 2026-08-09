/* Function: m_allocBuffers   @   0008ecf4 */
/* Signature: undefined __stdcall m_allocBuffers(ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, bool param_6, bool param_7) */

/* android::ExynosCamera::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, bool, bool) */

uint android::ExynosCamera::m_allocBuffers
               (ExynosCameraBufferManager *param_1,int param_2,uint *param_3,uint *param_4,
               int param_5,bool param_6,bool param_7)

{
  uint uVar1;
  undefined3 in_stack_00000005;
  undefined3 in_stack_00000009;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = m_allocBuffers((ExynosCamera *)param_1);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0008ed54 + 0x8ed44,DAT_0008ed58 + 0x8ed46,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,DAT_0008ed50 + 0x8ed3a,0x11c7
                        ,_param_6,uVar2,_param_7);
  }
  return uVar1;
}


