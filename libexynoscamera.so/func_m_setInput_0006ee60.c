/* Function: m_setInput   @   0006ee60 */
/* Signature: undefined __thiscall m_setInput(ExynosCameraPipe * this, ExynosCameraNode * * param_1, int * param_2, int * param_3) */

/* android::ExynosCameraPipe::m_setInput(android::ExynosCameraNode**, int*, int*) */

int __thiscall
android::ExynosCameraPipe::m_setInput
          (ExynosCameraPipe *this,ExynosCameraNode **param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    __android_log_print(6,DAT_0006efc8 + 0x6ef30,DAT_0006efcc + 0x6ef32,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_setInput",0x59c,param_1,
                        param_2,param_3);
    iVar5 = -0x26;
  }
  else {
    iVar5 = 0;
    iVar2 = 0;
    do {
      iVar3 = (**(code **)(*(int *)this + 0x138))(this,param_2[iVar2]);
      if (((iVar3 == 1) &&
          (iVar3 = (**(code **)(*(int *)this + 0x138))(this,param_3[iVar2]), iVar3 == 1)) &&
         (param_1[iVar2] != (ExynosCameraNode *)0x0)) {
        iVar3 = (**(code **)(*(int *)param_1[iVar2] + 0x88))();
        iVar4 = (**(code **)(*(int *)this + 0x138))(this,iVar3);
        if (iVar4 != 1 || iVar3 != param_3[iVar2]) {
          __android_log_print(3,DAT_0006efd0 + 0x6eeec,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): setInput(sensorIds : %d)",
                              *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_setInput",0x5bc,
                              param_3[iVar2]);
          iVar5 = (**(code **)(*(int *)param_1[iVar2] + 0x84))(param_1[iVar2],param_3[iVar2]);
          if (iVar5 < 0) {
            __android_log_print(6,DAT_0006efc0 + 0x6ef74,DAT_0006efc4 + 0x6ef70,
                                *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_setInput",0x5ce,iVar2,
                                param_2[iVar2],param_3[iVar2],iVar5);
            return iVar5;
          }
        }
      }
      bVar1 = iVar2 < 0x18;
      iVar2 = iVar2 + 1;
    } while (bVar1);
  }
  return iVar5;
}


