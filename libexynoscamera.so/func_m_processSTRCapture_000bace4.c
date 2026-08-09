/* Function: m_processSTRCapture   @   000bace4 */
/* Signature: undefined __thiscall m_processSTRCapture(ExynosCamera * this, char * param_1, char * param_2, ExynosCameraFrame * param_3) */

/* android::ExynosCamera::m_processSTRCapture(char*, char*, android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_processSTRCapture
          (ExynosCamera *this,char *param_1,char *param_2,ExynosCameraFrame *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ExynosCamera *pEVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uchar *local_480;
  uint local_47c;
  timeval local_478;
  timeval tStack_470;
  int local_464;
  int local_460;
  int local_45c;
  int iStack_458;
  uint local_454;
  undefined4 local_450;
  uint local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 local_43c;
  camera2_node_group acStack_438 [32];
  int local_418;
  int local_414;
  int aiStack_354 [64];
  int aiStack_254 [83];
  undefined1 auStack_108 [72];
  undefined4 local_c0;
  int local_b0 [2];
  char *local_a8;
  char *local_a4;
  char *local_9c;
  char *local_98;
  undefined4 local_78;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int local_28;
  
  local_28 = **(int **)(DAT_000bb2b8 + 0xbacfc);
  if (*(int *)(this + 0xb38) == 0) {
    uVar11 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000bb3c4 + 0xbaf10;
    iVar4 = DAT_000bb3c8 + 0xbaf12;
  }
  else {
    uVar7 = *(uint *)(this + 0x8d0);
    local_478.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    tStack_470.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    tStack_470.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_454 = 0;
    local_450 = 0;
    local_45c = 0;
    iStack_458 = 0;
    local_464 = 0;
    local_460 = 0;
    local_478.tv_sec = 0;
    local_44c = uVar7;
    __aeabi_memclr8(aiStack_354 + 3,0x100);
    ExynosCameraFrame::getNodeGroupInfo(param_3,acStack_438,0);
    if (uVar7 != 0) {
      (**(code **)(**(int **)(this + 0x2c) + 0x24))(*(int **)(this + 0x2c),&iStack_458,&local_45c);
      ExynosCamera1Parameters::getPreviewSize
                (*(ExynosCamera1Parameters **)(this + 0x2c),&local_460,&local_464);
      piVar9 = aiStack_354 + 5;
      piVar10 = (int *)(*(int *)(this + 0xb64) + 0x2d9c);
      uVar7 = 0;
      do {
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
        if (iVar1 == 0) {
          aiStack_254[3] = 0;
          local_b0[0] = 0;
          (**(code **)(**(int **)(this + 0x2c) + 100))
                    (*(int **)(this + 0x2c),aiStack_254 + 3,local_b0);
          iVar1 = m_calibratePosition(this,aiStack_254[3],local_460,piVar10[-2]);
          piVar9[-2] = iVar1;
          iVar1 = m_calibratePosition(this,local_b0[0],local_464,piVar10[-1]);
          piVar9[-1] = iVar1;
          iVar1 = m_calibratePosition(this,aiStack_254[3],local_460,*piVar10);
          *piVar9 = iVar1;
          iVar4 = piVar10[1];
          iVar1 = local_b0[0];
LAB_000bae3e:
          iVar1 = m_calibratePosition(this,iVar1,local_464,iVar4);
        }
        else {
          if ((local_418 < local_460) || (local_414 < local_464)) {
            iVar1 = m_calibratePosition(this,local_418,local_460,piVar10[-2]);
            piVar9[-2] = iVar1;
            iVar1 = m_calibratePosition(this,local_414,local_464,piVar10[-1]);
            piVar9[-1] = iVar1;
            iVar1 = m_calibratePosition(this,local_418,local_460,*piVar10);
            *piVar9 = iVar1;
            iVar4 = piVar10[1];
            iVar1 = local_414;
            goto LAB_000bae3e;
          }
          iVar4 = piVar10[-1];
          iVar5 = *piVar10;
          iVar1 = piVar10[1];
          piVar9[-2] = piVar10[-2];
          piVar9[-1] = iVar4;
          *piVar9 = iVar5;
        }
        piVar9[1] = iVar1;
        uVar7 = uVar7 + 1;
        piVar10 = piVar10 + 4;
        piVar9 = piVar9 + 4;
      } while (uVar7 < local_44c);
      iVar1 = *(int *)(*(int *)(this + 0xb64) + 0x2bd0);
      __aeabi_memclr8(aiStack_254 + 3,0x140);
      if (iVar1 != 1) {
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xbc))();
        if (iVar1 == 0) {
          if (local_44c != 0) {
            iVar1 = *(int *)(this + 0xb64);
            piVar10 = aiStack_354 + 3;
            piVar9 = aiStack_254 + 3;
            uVar7 = 0;
            do {
              if (*(int *)(iVar1 + 0x2bd4 + uVar7 * 4) != 0) {
                iVar4 = piVar10[1];
                iVar5 = piVar10[2];
                iVar8 = piVar10[3];
                *piVar9 = *piVar10;
                piVar9[1] = iVar4;
                piVar9[2] = iVar5;
                piVar9[3] = iVar8;
              }
              uVar7 = uVar7 + 1;
              piVar9 = piVar9 + 5;
              piVar10 = piVar10 + 4;
            } while (uVar7 < local_44c);
          }
        }
        else if (local_44c != 0) {
          iVar1 = *(int *)(this + 0xb64);
          iVar8 = 0xc;
          iVar4 = 0;
          iVar5 = 0xc;
          uVar7 = 0;
          do {
            if (*(int *)(iVar1 + 0x2bd4 + iVar4) != 0) {
              iVar2 = aiStack_354[iVar4 + 4];
              *(int *)((int)aiStack_254 + iVar8) = local_460 - aiStack_354[iVar4 + 5];
              iVar3 = *(int *)((int)aiStack_354 + iVar5);
              *(int *)((int)aiStack_254 + iVar4 * 5 + 0x10) = iVar2;
              *(int *)((int)aiStack_254 + iVar4 * 5 + 0x14) = local_460 - iVar3;
              *(undefined4 *)((int)(aiStack_254 + 3) + iVar8) =
                   *(undefined4 *)((int)(aiStack_354 + 3) + iVar5);
            }
            uVar7 = uVar7 + 1;
            iVar8 = iVar8 + 0x14;
            iVar5 = iVar5 + 0x10;
            iVar4 = iVar4 + 4;
          } while (uVar7 < local_44c);
        }
      }
      __aeabi_memclr8(local_b0,0x88);
      local_78 = 3;
      local_98 = param_2 + local_45c * iStack_458;
      local_a4 = param_1 + local_45c * iStack_458;
      local_70 = iStack_458;
      iStack_6c = local_45c;
      iStack_68 = local_460;
      local_64 = local_464;
      local_a8 = param_1;
      local_9c = param_2;
      __aeabi_memclr8(auStack_108,0x54);
      local_c0 = m_getUniOrientationMode(this);
      iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xbc))();
      if (iVar1 == 1) {
        iVar1 = m_getUniOrientationMode(this);
        if (iVar1 == 3) {
          local_c0 = 1;
        }
        else if (iVar1 == 1) {
          local_c0 = 3;
        }
      }
      local_444 = 0;
      uStack_440 = 0;
      local_43c = 0;
      local_448 = getCameraId(this);
      local_450 = (**(code **)(**(int **)(this + 0x2c) + 0x9c))();
      iVar1 = ExynosCamera1Parameters::getFlashMode(*(ExynosCamera1Parameters **)(this + 0x2c));
      local_454 = (uint)(iVar1 == 2);
      if (iVar1 == 4) {
        local_454 = 2;
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb2bc + 0xbb00c,0,local_b0);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb2d4 + 0xbb02e,DAT_000bb2d8 + 0xbb030,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x320b);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb2dc + 0xbb042,0xb,auStack_108);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb2e0 + 0xbb064,DAT_000bb2e4 + 0xbb066,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x3210);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb2e8 + 0xbb078,8,&local_448);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb2ec + 0xbb09a,DAT_000bb2f0 + 0xbb09c,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x3215);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb2f4 + 0xbb0ae,0xe,&local_44c);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb2f8 + 0xbb0d0,DAT_000bb2fc + 0xbb0d2,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x321a);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb300 + 0xbb0e4,0xf,
                             aiStack_254 + 3);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb304 + 0xbb106,DAT_000bb308 + 0xbb108,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x321f);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb30c + 0xbb11a,0x15,&local_450);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb310 + 0xbb13c,DAT_000bb314 + 0xbb13e,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x3224);
      }
      uVar7 = uni_plugin_set(*(undefined4 *)(this + 0xb38),DAT_000bb318 + 0xbb150,0x16,&local_454);
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb31c + 0xbb172,DAT_000bb320 + 0xbb174,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x3229);
      }
      gettimeofday(&local_478,(__timezone_ptr_t)0x0);
      uVar7 = uni_plugin_process(*(undefined4 *)(this + 0xb38));
      if (0x7fffffff < uVar7) {
        __android_log_print(6,DAT_000bb324 + 0xbb1aa,DAT_000bb328 + 0xbb1ac,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x3230);
      }
      local_480 = operator_new__(0x78);
      local_480[4] = '\0';
      local_480[5] = '\0';
      local_480[6] = '\0';
      local_480[7] = '\0';
      local_480[0] = '\0';
      local_480[1] = '\0';
      local_480[2] = '\0';
      local_480[3] = '\0';
      iVar1 = uni_plugin_get(*(undefined4 *)(this + 0xb38),DAT_000bb32c + 0xbb1ca,0xc,&local_480);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_000bb330 + 0xbb1f4,
                            "[CAM_ID(%d)][%s]-[STR_CAPTURE](%s[%d]): get debug info failed!!",
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRCapture",0x323a);
      }
      pEVar6 = this + 0x78;
      uVar11 = 0x323d;
      uVar7 = local_47c;
      __android_log_print(3,DAT_000bb374 + 0xbb212,DAT_000bb378 + 0xbb214,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_processSTRCapture",0x323d,local_47c
                         );
      if (local_47c < 0x79) {
        __android_log_print(3,DAT_000bb37c + 0xbb22c,
                            "[CAM_ID(%d)][%s]-[STR_CAPTURE] debugData.data = %s",
                            *(undefined4 *)(this + 0x68),pEVar6,local_480,uVar11,uVar7);
        ExynosCamera1Parameters::setSTRdebugInfo
                  (*(ExynosCamera1Parameters **)(this + 0x2c),local_480,local_47c);
      }
      if (local_480 != (uchar *)0x0) {
        operator_delete__(local_480);
      }
      gettimeofday(&tStack_470,(__timezone_ptr_t)0x0);
      iVar1 = (int)((ulonglong)((longlong)local_478.tv_usec * -0x10624dd3) >> 0x20);
      __android_log_print(3,DAT_000bb3b4 + 0xbb28c,DAT_000bb3b8 + 0xbb28e,
                          *(undefined4 *)(this + 0x68),pEVar6,
                          (tStack_470.tv_sec - local_478.tv_sec) * 1000 +
                          ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_470.tv_usec / 1000,uVar11,uVar7)
      ;
      goto LAB_000bb296;
    }
    uVar11 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000bb3bc + 0xbaf24;
    iVar4 = DAT_000bb3c0 + 0xbaf26;
  }
  __android_log_print(3,iVar1,iVar4,uVar11,this + 0x78);
LAB_000bb296:
  iVar1 = **(int **)(DAT_000bb3cc + 0xbb2a0) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


