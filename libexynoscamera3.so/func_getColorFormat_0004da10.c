/* Function: getColorFormat   @   0004da10 */
/* Signature: undefined __thiscall getColorFormat(ExynosCameraNode * this, int * param_1, int * param_2, YUV_RANGE * param_3) */

/* android::ExynosCameraNode::getColorFormat(int*, int*, YUV_RANGE*) */

undefined4 __thiscall
android::ExynosCameraNode::getColorFormat
          (ExynosCameraNode *this,int *param_1,int *param_2,YUV_RANGE *param_3)

{
  undefined4 uVar1;
  
  *param_1 = *(int *)(this + 0x230);
  *param_2 = (uint)(byte)this[0x2dc];
  if (param_3 != (YUV_RANGE *)0x0) {
    uVar1 = m_V4L2_COLOR_RANGE_2_YUV_RANGE(this,*(int *)(this + 0x238));
    *(undefined4 *)param_3 = uVar1;
  }
  return 0;
}


