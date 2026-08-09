/* Function: setParentPipeId   @   00042cc8 */
/* Signature: undefined __thiscall setParentPipeId(ExynosCameraFrameEntity * this, pipeline param_1) */

/* android::ExynosCameraFrameEntity::setParentPipeId(pipeline) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::setParentPipeId(ExynosCameraFrameEntity *this,undefined4 param_2)

{
  if (-1 < *(int *)(this + 0x93c)) {
    __android_log_print(6,DAT_00042d04 + 0x42cea,
                        "ERR(%s[%d]):m_parentPipeId(%d) is already set. parentPipeId(%d)",
                        "setParentPipeId",2000,*(int *)(this + 0x93c),param_2);
    return 0xffffffea;
  }
  this[0x938] = (ExynosCameraFrameEntity)0x1;
  *(undefined4 *)(this + 0x93c) = param_2;
  return 0;
}


