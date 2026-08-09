/* Function: setInfo   @   00076b18 */
/* Signature: undefined __stdcall setInfo(int param_1, uint * param_2, uint * param_3, int param_4, int param_5, bool param_6, bool param_7) */

/* android::ExynosCameraBufferManager::setInfo(int, unsigned int*, unsigned int*, int, int, bool,
   bool) */

uint android::ExynosCameraBufferManager::setInfo
               (int param_1,uint *param_2,uint *param_3,int param_4,int param_5,bool param_6,
               bool param_7)

{
  uint uVar1;
  undefined3 in_stack_00000005;
  undefined3 in_stack_00000009;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = _param_6;
  uVar1 = setInfo((ExynosCameraBufferManager *)param_1);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00076b60 + 0x76b50,DAT_00076b64 + 0x76b54,DAT_00076b68 + 0x76b56,0x1a9
                        ,_param_6,uVar2,uVar3,uVar4,_param_7);
  }
  return uVar1;
}


