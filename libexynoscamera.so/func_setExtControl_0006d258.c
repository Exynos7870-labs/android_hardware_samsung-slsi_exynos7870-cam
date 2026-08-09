/* Function: setExtControl   @   0006d258 */
/* Signature: undefined __thiscall setExtControl(ExynosCameraPipe * this, v4l2_ext_controls * param_1) */

/* android::ExynosCameraPipe::setExtControl(v4l2_ext_controls*) */

int __thiscall
android::ExynosCameraPipe::setExtControl(ExynosCameraPipe *this,v4l2_ext_controls *param_1)

{
  int *piVar1;
  int iVar2;
  ExynosCameraPipe *pEVar3;
  undefined4 uVar4;
  
  pEVar3 = this + 0x1ac;
  uVar4 = 0x208;
  __android_log_print(3,DAT_0006d2e0 + 0x6d27a,DAT_0006d2e4 + 0x6d27c,*(undefined4 *)(this + 0xfc0),
                      pEVar3,"setExtControl",0x208);
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006d2f0 + 0x6d2ba,
                        "[CAM_ID(%d)][%s]-ERR(%s):m_mainNode == NULL. so, fail",
                        *(undefined4 *)(this + 0xfc0),pEVar3,"setExtControl",uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006d2e8 + 0x6d2a2,DAT_0006d2ec + 0x6d2a4,
                          *(undefined4 *)(this + 0xfc0),pEVar3,"setExtControl",uVar4);
    }
  }
  return iVar2;
}


