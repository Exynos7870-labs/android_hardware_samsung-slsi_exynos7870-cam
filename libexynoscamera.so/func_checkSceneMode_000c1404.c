/* Function: checkSceneMode   @   000c1404 */
/* Signature: undefined __thiscall checkSceneMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkSceneMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSceneMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  camera2_shot_ext *pcVar3;
  float fVar4;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_000c1614 + 0xc1436,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewSceneMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1610 + 0xc1432,__s1);
    iVar1 = strcmp(__s1,*(char **)(DAT_000c1648 + 0xc1444));
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = strcmp(__s1,*(char **)(DAT_000c164c + 0xc1456));
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(__s1,*(char **)(DAT_000c1650 + 0xc1468));
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = strcmp(__s1,*(char **)(DAT_000c1654 + 0xc1478));
          if (iVar1 == 0) {
            iVar1 = 8;
          }
          else {
            iVar1 = strcmp(__s1,*(char **)(DAT_000c1658 + 0xc1488));
            if (iVar1 == 0) {
              iVar1 = 0x10;
            }
            else {
              iVar1 = strcmp(__s1,*(char **)(DAT_000c165c + 0xc1498));
              if (iVar1 == 0) {
                iVar1 = 0x20;
              }
              else {
                iVar1 = strcmp(__s1,*(char **)(DAT_000c1660 + 0xc14a8));
                if (iVar1 == 0) {
                  iVar1 = 0x40;
                }
                else {
                  iVar1 = strcmp(__s1,*(char **)(DAT_000c1664 + 0xc14b8));
                  if (iVar1 == 0) {
                    iVar1 = 0x80;
                  }
                  else {
                    iVar1 = strcmp(__s1,*(char **)(DAT_000c1668 + 0xc14c8));
                    if (iVar1 == 0) {
                      iVar1 = 0x100;
                    }
                    else {
                      iVar1 = strcmp(__s1,*(char **)(DAT_000c166c + 0xc14d8));
                      if (iVar1 == 0) {
                        iVar1 = 0x200;
                      }
                      else {
                        iVar1 = strcmp(__s1,*(char **)(DAT_000c1670 + 0xc14e8));
                        if (iVar1 == 0) {
                          iVar1 = 0x400;
                        }
                        else {
                          iVar1 = strcmp(__s1,*(char **)(DAT_000c1674 + 0xc14f8));
                          if (iVar1 == 0) {
                            iVar1 = 0x800;
                          }
                          else {
                            iVar1 = strcmp(__s1,*(char **)(DAT_000c1678 + 0xc1508));
                            if (iVar1 == 0) {
                              iVar1 = 0x1000;
                            }
                            else {
                              iVar1 = strcmp(__s1,*(char **)(DAT_000c167c + 0xc1518));
                              if (iVar1 == 0) {
                                iVar1 = 0x2000;
                              }
                              else {
                                iVar1 = strcmp(__s1,*(char **)(DAT_000c1680 + 0xc1528));
                                if (iVar1 == 0) {
                                  iVar1 = 0x4000;
                                }
                                else {
                                  iVar1 = strcmp(__s1,"food");
                                  if (iVar1 == 0) {
                                    pcVar3 = (camera2_shot_ext *)(this + 0x1a8);
                                    fVar4 = (float)setMetaCtlExposureCompensation(pcVar3,2);
                                    setMetaCtlExposureCompensationStep(pcVar3,fVar4);
                                    setMetaCtlAeMode(pcVar3,0x66);
                                    iVar1 = 0x10000;
                                  }
                                  else {
                                    iVar1 = strcmp(__s1,"aqua_scn");
                                    if (iVar1 != 0) {
                                      __android_log_print(6,DAT_000c169c + 0xc1558,
                                                                                                                    
                                                  "[CAM_ID(%d)][%s]-ERR(%s):unmatched scene_mode(%s)"
                                                  ,*(undefined4 *)(this + 0x88),this + 0x90,
                                                  DAT_000c1698 + 0xc1554,__s1);
                                      return 0xffffffea;
                                    }
                                    iVar1 = 0x20000;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = getSceneMode(this);
    if (iVar2 != iVar1) {
      m_setSceneMode(this,iVar1);
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c16d4 + 0xc15f8));
      updatePreviewFpsRange(this);
    }
  }
  return 0;
}


