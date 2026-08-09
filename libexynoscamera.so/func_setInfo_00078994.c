/* Function: setInfo   @   00078994 */
/* Signature: undefined __stdcall setInfo(int param_1, uint * param_2, uint * param_3, int param_4, bool param_5, bool param_6) */

/* android::ExynosCameraBufferManager::setInfo(int, unsigned int*, unsigned int*, int, bool, bool)
    */

uint android::ExynosCameraBufferManager::setInfo
               (int param_1,uint *param_2,uint *param_3,int param_4,bool param_5,bool param_6)

{
  uint uVar1;
  undefined3 in_stack_00000001;
  undefined3 in_stack_00000005;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = _param_5;
  uVar1 = setInfo((ExynosCameraBufferManager *)param_1);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000789dc + 0x789cc,DAT_000789e0 + 0x789d0,DAT_000789e4 + 0x789d2,0x16c
                        ,_param_5,uVar2,uVar3,uVar4,_param_6);
  }
  return uVar1;
}


