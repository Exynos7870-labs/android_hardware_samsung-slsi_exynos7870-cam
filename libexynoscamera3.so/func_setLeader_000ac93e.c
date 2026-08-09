/* Function: setLeader   @   000ac93e */
/* Signature: undefined __thiscall setLeader(ExynosCamera3FrameFactory * this, int param_1, bool param_2) */

/* android::ExynosCamera3FrameFactory::setLeader(int, bool) */

uint __thiscall
android::ExynosCamera3FrameFactory::setLeader
          (ExynosCamera3FrameFactory *this,int param_1,bool param_2)

{
  return param_1 & 0xfffffff0U | (uint)param_2;
}


