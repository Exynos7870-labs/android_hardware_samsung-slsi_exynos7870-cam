/* Function: manageFrameHoldList   @   00080830 */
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
  longlong lVar3;
  
  ExynosCameraFrame::incRef(param_1);
  iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x9c))();
  if ((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x118))(), iVar1 == 9)) {
                    /* WARNING: Could not recover jumptable at 0x000cbf90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(DAT_000cbf94 + 0xcbf98))(this,param_1,param_2,param_3);
    return uVar2;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x11c))();
  if (iVar1 != 1) {
    if (*(int *)this == 1) {
      m_list_release(this,(ExynosCameraList *)(this + 0x68),param_2,param_3,param_4);
      *(undefined4 *)(this + 0xb8) = 0;
      *(undefined4 *)this = 0;
      uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        ((ExynosCameraList<unsigned_int> *)(this + 0x68));
      __android_log_print(4,DAT_0008094c + 0x8091e,"INFO(%s[%d]):m_OISFrameHoldList delete(%d)",
                          "manageFrameHoldList",0x72,uVar2);
    }
    m_manageNormalFrameHoldList(this,param_1,param_2,param_3,param_4);
    return 0;
  }
  if (*(int *)this == 0) {
    *(undefined4 *)(this + 0xb8) = 0;
    m_list_release(this,(ExynosCameraList *)(this + 8),param_2,param_3,param_4);
    *(undefined4 *)this = 1;
    uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)(this + 8));
    __android_log_print(4,DAT_00080990 + 0x808c2,"INFO(%s[%d]):m_frameHoldList delete(%d)",
                        "manageFrameHoldList",0x49,uVar2);
  }
  lVar3 = (**(code **)(**(int **)(this + 0x9c) + 0x88))();
  if (lVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000cbfb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(DAT_000cbfb4 + 0xcbfb8))(this,param_1,param_2,param_3);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000cbfa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(DAT_000cbfa4 + 0xcbfa8))(this,param_1,param_2,param_3);
  return uVar2;
}


