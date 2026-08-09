/* Function: manageFrameHoldList   @   0008c5e4 */
/* Signature: undefined __thiscall manageFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::manageFrameHoldList(android::ExynosCameraFrame*, int, bool,
   int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::manageFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  ExynosCameraFrame::incRef(param_1);
  iVar1 = (**(code **)(**(int **)(this + 100) + 0x9c))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(this + 100) + 0x118))();
    if (iVar1 != 9) {
      m_manageNormalFrameHoldList(this,param_1,param_2,param_3,param_4);
      return 0;
    }
  }
  uVar2 = m_manageHdrFrameHoldList(this,param_1,param_2,param_3,param_4);
  return uVar2;
}


