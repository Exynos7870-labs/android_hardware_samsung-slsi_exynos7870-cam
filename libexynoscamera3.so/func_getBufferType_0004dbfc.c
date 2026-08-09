/* Function: getBufferType   @   0004dbfc */
/* Signature: undefined __thiscall getBufferType(ExynosCameraNode * this, int * param_1, v4l2_buf_type * param_2, v4l2_memory * param_3) */

/* android::ExynosCameraNode::getBufferType(int*, v4l2_buf_type*, v4l2_memory*) */

undefined4 __thiscall
android::ExynosCameraNode::getBufferType
          (ExynosCameraNode *this,int *param_1,v4l2_buf_type *param_2,v4l2_memory *param_3)

{
  *param_1 = *(int *)(this + 0x2f0);
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x2f4);
  *(undefined4 *)param_3 = *(undefined4 *)(this + 0x2f8);
  return 0;
}


