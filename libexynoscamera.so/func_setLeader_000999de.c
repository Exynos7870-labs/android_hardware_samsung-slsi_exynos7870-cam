/* Function: setLeader   @   000999de */
/* Signature: undefined __thiscall setLeader(ExynosCameraFrameFactory * this, int param_1, bool param_2) */

/* android::ExynosCameraFrameFactory::setLeader(int, bool) */

uint __thiscall
android::ExynosCameraFrameFactory::setLeader
          (ExynosCameraFrameFactory *this,int param_1,bool param_2)

{
  return param_1 & 0xfffffff0U | (uint)param_2;
}


