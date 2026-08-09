/* Function: m_setStreamInfo   @   00090e40 */
/* Signature: undefined __thiscall m_setStreamInfo(ExynosCamera3 * this, camera3_stream_configuration * param_1) */

/* android::ExynosCamera3::m_setStreamInfo(camera3_stream_configuration*) */

void __thiscall
android::ExynosCamera3::m_setStreamInfo(ExynosCamera3 *this,camera3_stream_configuration *param_1)

{
  int iVar1;
  int iVar2;
  ExynosCameraStream *pEVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ExynosCamera3 *pEVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  camera3_stream *pcVar20;
  bool bVar21;
  undefined4 uVar22;
  camera3_stream *pcVar23;
  int local_3c;
  ExynosCameraStream *local_38;
  int local_34;
  int *local_30;
  camera3_stream *local_2c;
  int local_28;
  
  pEVar13 = this + 0x8c;
  local_28 = **(int **)(DAT_000911cc + 0x90e56);
  local_2c = (camera3_stream *)0x0;
  __android_log_print(3,DAT_000911e0 + 0x90e64,DAT_000911e4 + 0x90e66,*(undefined4 *)(this + 0x88),
                      pEVar13,"m_setStreamInfo",0x215);
  if (param_1 == (camera3_stream_configuration *)0x0) {
    uVar11 = *(undefined4 *)(this + 0x88);
    iVar6 = DAT_00091298 + 0x90f98;
    pcVar10 = (char *)(DAT_0009129c + 0x90f9a);
    pcVar18 = "m_setStreamInfo";
    iVar14 = 0x219;
  }
  else if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
    uVar11 = *(undefined4 *)(this + 0x88);
    iVar6 = DAT_00091290 + 0x90fb0;
    pcVar18 = "m_setStreamInfo";
    pcVar10 = (char *)(DAT_00091294 + 0x90fb6);
    iVar14 = 0x21e;
  }
  else if (*(int *)param_1 == 0) {
    uVar11 = *(undefined4 *)(this + 0x88);
    pcVar18 = "m_setStreamInfo";
    pcVar10 = (char *)(DAT_0009128c + 0x90fcc);
    iVar14 = 0x223;
    iVar6 = DAT_00091288 + 0x90fd4;
  }
  else {
    pcVar18 = (char *)**(undefined4 **)(param_1 + 4);
    uVar11 = *(undefined4 *)(this + 0x88);
    if ((camera3_stream *)pcVar18 != (camera3_stream *)0x0) {
      pcVar20 = (camera3_stream *)0x0;
      uVar19 = 1;
      do {
        iVar2 = *(int *)pcVar18;
        iVar4 = *(int *)(pcVar18 + 4);
        iVar8 = *(int *)(pcVar18 + 8);
        iVar17 = *(int *)(pcVar18 + 0xc);
        iVar14 = uVar19 - 1;
        iVar16 = *(int *)(pcVar18 + 0x10);
        pcVar23 = (camera3_stream *)pcVar18;
        iVar6 = iVar14;
        __android_log_print(3,DAT_000912a4 + 0x90eea,DAT_000912a8 + 0x90ede,uVar11,pEVar13,
                            "m_setStreamInfo",0x232,pcVar18,iVar14,iVar2,iVar16,iVar17,iVar4,iVar8);
        iVar5 = *(int *)(pcVar18 + 8);
        if (*(int *)(pcVar18 + 4) < 1) {
LAB_00090fec:
          uVar11 = *(undefined4 *)(this + 0x88);
          pcVar10 = (char *)(DAT_0009127c + 0x91012);
          iVar6 = DAT_00091278 + 0x9101a;
          goto LAB_00091018;
        }
        iVar9 = extraout_r2;
        if (0 < iVar5) {
          iVar9 = *(int *)(pcVar18 + 0xc);
        }
        iVar1 = iVar5 + -1;
        if (iVar5 >= 1) {
          iVar1 = iVar9;
        }
        if ((iVar1 < 0 != (iVar5 < 1 && SBORROW4(iVar5,1))) || (*(int *)(pcVar18 + 0x20) < 0))
        goto LAB_00090fec;
        if ((*(int *)pcVar18 - 1U < 2) &&
           (bVar21 = pcVar20 != (camera3_stream *)0x0, pcVar20 = (camera3_stream *)pcVar18, bVar21))
        {
          uVar11 = *(undefined4 *)(this + 0x88);
          pcVar10 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Multiple input streams requested!";
          pcVar18 = "m_setStreamInfo";
          iVar14 = 0x241;
          iVar6 = DAT_000911e8 + 0x911aa;
          goto LAB_00091018;
        }
        if (iVar9 == 0x21) {
          this[0x1b0] = (ExynosCamera3)0x1;
          iVar9 = *(int *)(pcVar18 + 0xc);
        }
        if ((iVar9 == 0x22) && (((byte)*(camera3_stream *)(pcVar18 + 0x12) & 1) != 0)) {
          __android_log_print(4,DAT_000912ac + 0x90f58,
                              "[CAM_ID(%d)][%s]-INFO(%s[%d]):recording stream checked",
                              *(undefined4 *)(this + 0x88),pEVar13,"m_setStreamInfo",0x24e,pcVar23,
                              iVar6,iVar2,iVar16,iVar17,iVar4,iVar8);
          this[0x1b2] = (ExynosCamera3)0x1;
        }
        if (*(uint *)param_1 <= uVar19) {
          local_34 = *(int *)(DAT_00091264 + 0x91042) + 8;
          local_30 = operator_new__(0xc);
          local_30[1] = (int)local_30;
          local_30[2] = (int)local_30;
          local_38 = (ExynosCameraStream *)0x0;
          List<unsigned_int>::clear((List<unsigned_int> *)&local_34);
          ExynosCameraStreamManager::getStreamKeys
                    (*(ExynosCameraStreamManager **)(this + 0x10),(List *)&local_34);
          piVar15 = (int *)local_30[2];
          if (piVar15 != local_30) {
            do {
              ExynosCameraStreamManager::getStream
                        (*(ExynosCameraStreamManager **)(this + 0x10),*piVar15,&local_38);
              (**(code **)(*(int *)local_38 + 0x40))(local_38,1);
              (**(code **)(*(int *)local_38 + 0x48))(local_38,0x11);
              piVar15 = (int *)piVar15[2];
            } while (piVar15 != local_30);
          }
          List<unsigned_int>::clear((List<unsigned_int> *)&local_34);
          local_2c = (camera3_stream *)0x0;
          local_3c = 0;
          local_38 = (ExynosCameraStream *)0x0;
          ExynosCameraStreamManager::getStreamKeys
                    (*(ExynosCameraStreamManager **)(this + 0x10),(List *)&local_34);
          piVar15 = (int *)local_30[2];
          if (piVar15 != local_30) {
            do {
              ExynosCameraStreamManager::getStream
                        (*(ExynosCameraStreamManager **)(this + 0x10),*piVar15,&local_38);
              (**(code **)(*(int *)local_38 + 0x44))(local_38,&local_3c);
              if (local_3c == 1) {
                (**(code **)(*(int *)local_38 + 0x24))(local_38,&local_2c);
                if ((int)local_2c < 0) {
                  pcVar23 = local_2c;
                  __android_log_print(6,DAT_000912b0 + 0x9111a,DAT_000912b4 + 0x9111c,
                                      *(undefined4 *)(this + 0x88),pEVar13,"m_setStreamInfo",0x26d,
                                      local_2c);
                }
                else {
                  ExynosCameraStreamManager::deleteStream
                            (*(ExynosCameraStreamManager **)(this + 0x10),(int)local_2c);
                }
              }
              piVar15 = (int *)piVar15[2];
            } while (piVar15 != local_30);
          }
          pcVar20 = pcVar23;
          if (*(int *)param_1 == 0) {
LAB_00091168:
            uVar12 = *(undefined4 *)(this + 0x88);
            iVar6 = DAT_00091274 + 0x9117c;
            uVar22 = 0x287;
            uVar11 = 3;
            puVar7 = (undefined *)(DAT_00091270 + 0x91186);
          }
          else {
            uVar19 = 0;
            while( true ) {
              local_38 = (ExynosCameraStream *)0x0;
              pcVar20 = *(camera3_stream **)(*(int *)(param_1 + 4) + uVar19 * 4);
              pEVar3 = *(ExynosCameraStream **)(pcVar20 + 0x18);
              if (pEVar3 == (ExynosCameraStream *)0x0) break;
              local_38 = pEVar3;
              (**(code **)(*(int *)pEVar3 + 0x40))(pEVar3,2);
LAB_0009115e:
              uVar19 = uVar19 + 1;
              pcVar20 = pcVar23;
              if (*(uint *)param_1 <= uVar19) goto LAB_00091168;
            }
            iVar6 = m_enumStreamInfo(this,pcVar20);
            if (iVar6 == 0) goto LAB_0009115e;
            uVar12 = *(undefined4 *)(this + 0x88);
            iVar6 = DAT_0009126c + 0x911be;
            uVar22 = 0x27c;
            uVar11 = 6;
            puVar7 = &UNK_000911ca + DAT_00091268;
          }
          __android_log_print(uVar11,puVar7,iVar6,uVar12,pEVar13,"m_setStreamInfo",uVar22,pcVar20);
          List<int>::~List((List<int> *)&local_34);
          goto LAB_00091022;
        }
        uVar11 = *(undefined4 *)(this + 0x88);
        pcVar18 = *(char **)(*(int *)(param_1 + 4) + uVar19 * 4);
        uVar19 = uVar19 + 1;
      } while ((camera3_stream *)pcVar18 != (camera3_stream *)0x0);
    }
    pcVar18 = "m_setStreamInfo";
    pcVar10 = (char *)(DAT_00091284 + 0x90fe4);
    iVar14 = 0x22c;
    iVar6 = DAT_00091280 + 0x90fec;
  }
LAB_00091018:
  __android_log_print(6,iVar6,pcVar10,uVar11,pEVar13,pcVar18,iVar14);
LAB_00091022:
  iVar6 = **(int **)(DAT_000912a0 + 0x9102a) - local_28;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


