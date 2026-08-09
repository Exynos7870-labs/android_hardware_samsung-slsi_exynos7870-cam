/* Function: m_getBuffer   @   0006e6e8 */
/* Signature: undefined __thiscall m_getBuffer(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_getBuffer() */

void __thiscall android::ExynosCameraPipe::m_getBuffer(ExynosCameraPipe *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  ExynosCameraPipe **ppEVar4;
  ExynosCameraActivityControl *this_00;
  code *pcVar5;
  ExynosCameraPipe *local_108;
  char *pcStack_104;
  undefined4 local_100;
  uint uStack_fc;
  int local_f8;
  undefined4 local_9c;
  uint local_94;
  ExynosCameraFrame *local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 auStack_84 [16];
  undefined4 auStack_44 [11];
  int local_18;
  
  local_18 = **(int **)(DAT_0006e898 + 0x6e6f4);
  local_90 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_8c);
  local_94 = 0xffffffff;
  uVar3 = (uint)(byte)this[0xfd5];
  if (*(int *)(this + 0xfb8) != 0) {
    if (uVar3 != 0) {
      iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0xcc))
                        (*(int **)(this + 0x1a4),(ExynosCameraBuffer *)&local_8c,&local_94);
      if (iVar1 < 0) {
        local_108 = this + 0x1ac;
        pcStack_104 = "m_getBuffer";
        local_100 = 0x516;
        __android_log_print(6,DAT_0006e91c + 0x6e866,DAT_0006e920 + 0x6e868,
                            *(undefined4 *)(this + 0xfc0));
      }
      else if ((int)local_94 < 0) {
        local_108 = this + 0x1ac;
        pcStack_104 = "m_getBuffer";
        local_100 = 0x51c;
        uStack_fc = local_94;
        __android_log_print(6,DAT_0006e914 + 0x6e88e,DAT_0006e918 + 0x6e890,
                            *(undefined4 *)(this + 0xfc0));
      }
      else {
        this_00 = *(ExynosCameraActivityControl **)(this + 0x6c);
        iVar1 = (**(code **)(*(int *)this + 0x84))(this);
        ExynosCameraActivityControl::activityAfterExecFunc
                  (this_00,iVar1,(ExynosCameraBuffer *)&local_8c);
        pcVar5 = *(code **)(*(int *)this + 0xfc);
        iVar1 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_8c);
        uVar3 = (*pcVar5)(this,auStack_44[iVar1],local_8c);
        if (0x7fffffff < uVar3) {
          local_108 = this + 0x1ac;
          pcStack_104 = "m_getBuffer";
          local_100 = 0x524;
          uStack_fc = uVar3;
          __android_log_print(6,DAT_0006e8a8 + 0x6e792,DAT_0006e8ac + 0x6e794,
                              *(undefined4 *)(this + 0xfc0));
        }
        iVar1 = 0x6c;
        pcVar5 = *(code **)(*(int *)this + 0x104);
        local_9c = 1;
        puVar2 = auStack_84;
        ppEVar4 = &local_108;
        do {
          iVar1 = iVar1 + -4;
          *ppEVar4 = (ExynosCameraPipe *)*puVar2;
          puVar2 = puVar2 + 1;
          ppEVar4 = ppEVar4 + 1;
        } while (iVar1 != 0);
        uVar3 = (*pcVar5)(this,&local_90,local_8c,uStack_88);
        if (0x7fffffff < uVar3) {
          local_108 = this + 0x1ac;
          pcStack_104 = "m_getBuffer";
          __android_log_print(6,DAT_0006e8b0 + 0x6e7dc,
                              "[CAM_ID(%d)][%s]-ERR(%s):m_comleteFrame fail",
                              *(undefined4 *)(this + 0xfc0));
        }
        if (local_90 == (ExynosCameraFrame *)0x0) {
          local_108 = this + 0x1ac;
          pcStack_104 = "m_getBuffer";
          __android_log_print(6,DAT_0006e8e4 + 0x6e7fa,"[CAM_ID(%d)][%s]-ERR(%s):curFrame is fail",
                              *(undefined4 *)(this + 0xfc0));
        }
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2b0),&local_90);
      }
      goto LAB_0006e832;
    }
    uVar3 = 0;
  }
  local_108 = this + 0x1ac;
  pcStack_104 = "m_getBuffer";
  local_100 = 0x510;
  uStack_fc = uVar3;
  local_f8 = *(int *)(this + 0xfb8);
  __android_log_print(3,DAT_0006e924 + 0x6e82a,DAT_0006e928 + 0x6e82c,*(undefined4 *)(this + 0xfc0))
  ;
LAB_0006e832:
  iVar1 = **(int **)(DAT_0006e92c + 0x6e83a) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


