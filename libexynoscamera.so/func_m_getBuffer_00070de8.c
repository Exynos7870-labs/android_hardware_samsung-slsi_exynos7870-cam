/* Function: m_getBuffer   @   00070de8 */
/* Signature: undefined __thiscall m_getBuffer(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::m_getBuffer() */

void __thiscall android::ExynosCameraPipeFlite::m_getBuffer(ExynosCameraPipeFlite *this)

{
  int iVar1;
  ExynosCameraPipeFlite *pEVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ExynosCameraActivityControl *this_00;
  code *pcVar6;
  ExynosCameraPipeFlite **ppEVar7;
  ExynosCameraPipeFlite *local_108;
  char *pcStack_104;
  undefined4 local_100;
  uint local_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_9c;
  uint local_94;
  ExynosCameraFrame *local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 auStack_84 [16];
  int aiStack_44 [11];
  int local_18;
  
  local_18 = **(int **)(DAT_00071020 + 0x70df4);
  local_90 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_8c);
  local_94 = 0xffffffff;
  iVar1 = *(int *)(*(int *)this + -0xc);
  uVar5 = (uint)(byte)this[iVar1 + 0xfd5];
  if (*(int *)(this + iVar1 + 0xfb8) != 0) {
    if (uVar5 != 0) {
      iVar1 = (**(code **)(**(int **)(this + iVar1 + 0x7c) + 0xcc))
                        (*(int **)(this + iVar1 + 0x7c),(ExynosCameraBuffer *)&local_8c,&local_94);
      if (iVar1 < 0) {
        local_108 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        pcStack_104 = "m_getBuffer";
        local_100 = 0xda;
        __android_log_print(6,DAT_000710b0 + 0x70ff2,DAT_000710b4 + 0x70ff0,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
      }
      else {
        pEVar2 = this + *(int *)(*(int *)this + -0xc);
        if ((int)local_94 < 0) {
          local_108 = pEVar2 + 0x1ac;
          pcStack_104 = "m_getBuffer";
          local_100 = 0xe0;
          local_fc = local_94;
          __android_log_print(6,DAT_000710a8 + 0x71014,DAT_000710ac + 0x71016,
                              *(undefined4 *)(pEVar2 + 0xfc0));
        }
        else {
          this_00 = *(ExynosCameraActivityControl **)(pEVar2 + 0x6c);
          iVar1 = (**(code **)(*(int *)pEVar2 + 0x84))();
          ExynosCameraActivityControl::activityAfterExecFunc
                    (this_00,iVar1,(ExynosCameraBuffer *)&local_8c);
          pcVar6 = *(code **)(*(int *)this + 0x24);
          iVar1 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_8c);
          uVar5 = (*pcVar6)(this,aiStack_44[iVar1],local_8c);
          if (0x7fffffff < uVar5) {
            local_108 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            pcStack_104 = "m_getBuffer";
            local_100 = 0xe8;
            local_fc = uVar5;
            __android_log_print(6,DAT_00071030 + 0x70ea6,DAT_00071034 + 0x70ea8,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
          }
          iVar1 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)&local_8c);
          iVar1 = aiStack_44[iVar1];
          if ((iVar1 != 0) &&
             (iVar3 = *(int *)(iVar1 + 0x110), *(int *)(this + 4) = iVar3, 0 < iVar3)) {
            local_fc = *(uint *)(iVar1 + 0x104);
            iStack_f8 = *(int *)(iVar1 + 0x108);
            uStack_f4 = *(undefined4 *)(iVar1 + 0x10c);
            local_108 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            local_f0 = *(undefined4 *)(iVar1 + 0x110);
            pcStack_104 = "m_getBuffer";
            local_100 = 0xf5;
            __android_log_print(4,DAT_00071038 + 0x70efa,
                                "[CAM_ID(%d)][%s]-INFO(%s[%d]): ( %d %d %d %d )",
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
          }
          iVar1 = *(int *)(*(int *)this + -0xc);
          pcVar6 = *(code **)(*(int *)(this + iVar1) + 0x104);
          local_9c = 1;
          iVar3 = 0x6c;
          puVar4 = auStack_84;
          ppEVar7 = &local_108;
          do {
            iVar3 = iVar3 + -4;
            *ppEVar7 = (ExynosCameraPipeFlite *)*puVar4;
            puVar4 = puVar4 + 1;
            ppEVar7 = ppEVar7 + 1;
          } while (iVar3 != 0);
          uVar5 = (*pcVar6)(this + iVar1,&local_90,local_8c,uStack_88);
          if (0x7fffffff < uVar5) {
            local_108 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            pcStack_104 = "m_getBuffer";
            __android_log_print(6,DAT_0007106c + 0x70f50,
                                "[CAM_ID(%d)][%s]-ERR(%s):m_comleteFrame fail",
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
          }
          if (local_90 == (ExynosCameraFrame *)0x0) {
            local_108 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
            pcStack_104 = "m_getBuffer";
            __android_log_print(6,DAT_000710a0 + 0x70f78,DAT_000710a4 + 0x70f64,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
          }
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2b0),&local_90);
        }
      }
      goto LAB_00070fb4;
    }
    uVar5 = 0;
  }
  local_108 = this + iVar1 + 0x1ac;
  pcStack_104 = "m_getBuffer";
  local_100 = 0xd4;
  local_fc = uVar5;
  iStack_f8 = *(int *)(this + iVar1 + 0xfb8);
  __android_log_print(3,DAT_000710b8 + 0x70fae,DAT_000710bc + 0x70fb0,
                      *(undefined4 *)(this + iVar1 + 0xfc0));
LAB_00070fb4:
  iVar1 = **(int **)(DAT_000710c0 + 0x70fbc) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


