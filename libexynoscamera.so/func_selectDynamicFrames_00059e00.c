/* Function: selectDynamicFrames   @   00059e00 */
/* Signature: undefined __thiscall selectDynamicFrames(ExynosCameraFrameSelector * this, int param_1, int param_2, bool param_3, int param_4, int param_5) */

/* android::ExynosCameraFrameSelector::selectDynamicFrames(int, int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::selectDynamicFrames
          (ExynosCameraFrameSelector *this,int param_1,int param_2,bool param_3,int param_4,
          int param_5)

{
  m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
  return;
}


