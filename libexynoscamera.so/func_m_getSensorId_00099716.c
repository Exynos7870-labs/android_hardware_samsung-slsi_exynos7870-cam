/* Function: m_getSensorId   @   00099716 */
/* Signature: undefined __thiscall m_getSensorId(ExynosCameraFrameFactory * this, uint param_1, bool param_2, bool param_3, bool param_4) */

/* android::ExynosCameraFrameFactory::m_getSensorId(unsigned int, bool, bool, bool) */

uint __thiscall
android::ExynosCameraFrameFactory::m_getSensorId
          (ExynosCameraFrameFactory *this,uint param_1,bool param_2,bool param_3,bool param_4)

{
  uint uVar1;
  
  _param_4 = (uint)param_4;
  uVar1 = getSensorId(*(int *)(this + 4));
  return (uVar1 & 0xff) << 0x10 |
         param_1 * 0x100 + 0x9c00 & 0xffff | (uint)param_2 << 4 | (uint)param_3 | _param_4 << 0x18;
}


