/* Function: m_allocBuffers   @   00096bb8 */
/* Signature: undefined __stdcall m_allocBuffers(ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, bool param_6, bool param_7) */

/* android::ExynosCamera3::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, bool, bool) */

uint android::ExynosCamera3::m_allocBuffers
               (ExynosCameraBufferManager *param_1,int param_2,uint *param_3,uint *param_4,
               int param_5,bool param_6,bool param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = ExynosCameraBufferManager::setInfo(param_2,param_3,param_4,param_5,param_6,param_7);
  if ((int)uVar1 < 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    uVar6 = 0x1cd2;
    iVar2 = DAT_00096c48 + 0x96c24;
    iVar3 = DAT_00096c4c + 0x96c2e;
    iVar4 = DAT_00096c50 + 0x96c30;
  }
  else {
    uVar1 = ExynosCameraBufferManager::alloc((ExynosCameraBufferManager *)param_2);
    if (uVar1 < 0x80000000) {
      return uVar1;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    uVar6 = 0x1cd8;
    iVar2 = DAT_00096c3c + 0x96c04;
    iVar3 = DAT_00096c40 + 0x96c0c;
    iVar4 = DAT_00096c44 + 0x96c0e;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,param_1 + 0x8c,iVar2,uVar6);
  return uVar1;
}


