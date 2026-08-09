/* Function: m_allocBuffers   @   00096b18 */
/* Signature: undefined __thiscall m_allocBuffers(ExynosCamera3 * this, ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, int param_6, bool param_7, bool param_8) */

/* android::ExynosCamera3::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, int, bool, bool) */

uint __thiscall
android::ExynosCamera3::m_allocBuffers
          (ExynosCamera3 *this,ExynosCameraBufferManager *param_1,int param_2,uint *param_3,
          uint *param_4,int param_5,int param_6,bool param_7,bool param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 in_stack_00000011;
  undefined4 uVar6;
  
  uVar1 = ExynosCameraBufferManager::setInfo
                    ((int)param_1,(uint *)param_2,param_3,(int)param_4,param_5,SUB41(param_6,0),
                     param_7);
  if ((int)uVar1 < 0) {
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar6 = 0x1cb0;
    iVar2 = DAT_00096bac + 0x96b88;
    iVar3 = DAT_00096bb0 + 0x96b92;
    iVar4 = DAT_00096bb4 + 0x96b94;
  }
  else {
    uVar1 = ExynosCameraBufferManager::alloc(param_1);
    if (uVar1 < 0x80000000) {
      return uVar1;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar6 = 0x1cb6;
    iVar2 = DAT_00096ba0 + 0x96b68;
    iVar3 = DAT_00096ba4 + 0x96b70;
    iVar4 = DAT_00096ba8 + 0x96b72;
  }
  __android_log_print(6,iVar3,iVar4,uVar5,this + 0x8c,iVar2,uVar6,_param_8);
  return uVar1;
}


