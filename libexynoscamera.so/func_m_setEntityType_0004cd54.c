/* Function: m_setEntityType   @   0004cd54 */
/* Signature: undefined __thiscall m_setEntityType(ExynosCameraFrameEntity * this, entity_type param_1) */

/* android::ExynosCameraFrameEntity::m_setEntityType(android::entity_type) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::m_setEntityType(ExynosCameraFrameEntity *this,int param_2)

{
  undefined4 uVar1;
  
  *(int *)(this + 0x8d8) = param_2;
  if (param_2 == 2) {
    *(undefined4 *)(this + 0x8e0) = 1;
    *(undefined4 *)(this + 0x8e4) = 1;
    uVar1 = 0;
  }
  else if (param_2 == 1) {
    uVar1 = 0;
    *(undefined4 *)(this + 0x8e0) = 0;
    *(undefined4 *)(this + 0x8e4) = 1;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
    *(undefined4 *)(this + 0x8e0) = 1;
    *(undefined4 *)(this + 0x8e4) = 0;
  }
  else {
    *(undefined4 *)(this + 0x8e0) = 0;
    *(undefined4 *)(this + 0x8e4) = 0;
    *(undefined4 *)(this + 0x8d8) = 3;
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


