/* Function: setDefaultParameter   @   000c2350 */
/* Signature: undefined __thiscall setDefaultParameter(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::setDefaultParameter() */

void __thiscall android::ExynosCamera1Parameters::setDefaultParameter(ExynosCamera1Parameters *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ExynosCamera1Parameters *pEVar5;
  char *pcVar6;
  undefined4 uVar7;
  ExynosCamera1Parameters *pEVar8;
  ExynosCamera1Parameters *pEVar9;
  uint uVar10;
  ExynosCamera1Parameters *pEVar11;
  ExynosCamera1Parameters *pEVar12;
  ExynosCamera1Parameters *pEVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  String8 aSStack_158 [4];
  int local_154;
  int local_150;
  uint local_14c;
  uint local_148;
  undefined4 local_144;
  CameraParameters aCStack_140 [24];
  String8 aSStack_128 [256];
  int local_28;
  
  pEVar12 = this + 0x90;
  local_28 = **(int **)(DAT_000c3284 + 0xc2368);
  __android_log_print(4,DAT_000c32bc + 0xc2388,"[CAM_ID(%d)][%s]-INFO(%s[%d])",
                      *(undefined4 *)(this + 0x88),pEVar12,"setDefaultParameter",0x222);
  android::CameraParameters::CameraParameters(aCStack_140);
  android::String8::String8((String8 *)&local_144);
  *(undefined4 *)(this + 0x8124) = 0;
  pEVar8 = this + 0x7f98;
  pEVar13 = this + 0x7f9c;
  (**(code **)(*(int *)this + 400))(this,pEVar8,pEVar13);
  m_setHwPreviewSize(this,*(int *)(this + 0x7f98),*(int *)(this + 0x7f9c));
  android::String8::setTo((char *)&local_144);
  iVar1 = getResolutionList((String8 *)&local_144,*(ExynosSensorInfoBase **)(this + 0x8138),
                            (int *)pEVar8,(int *)pEVar13,0,*(int *)(this + 0x88));
  pEVar5 = this + 0x8138;
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000c32c4 + 0xc2418,
                        "[CAM_ID(%d)][%s]-ERR(%s):getResolutionList(MODE_PREVIEW) fail",
                        *(undefined4 *)(this + 0x88),pEVar12,"setDefaultParameter");
    *(undefined4 *)pEVar8 = 0x280;
    *(undefined4 *)pEVar13 = 0x1e0;
    android::String8::format((char *)aSStack_128,"%dx%d",0x280,0x1e0);
    android::String8::setTo((String8 *)&local_144);
    android::String8::~String8(aSStack_128);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3310 + 0xc245c));
  __android_log_print(3,DAT_000c3318 + 0xc2484,DAT_000c3314 + 0xc2478,*(undefined4 *)(this + 0x88),
                      pEVar12,"setDefaultParameter",*(undefined4 *)pEVar8,*(undefined4 *)pEVar13);
  android::CameraParameters::setPreviewSize((int)aCStack_140,*(int *)pEVar8);
  android::String8::setTo((char *)&local_144);
  android::String8::format
            ((char *)aSStack_128,DAT_000c3324 + 0xc24ba,*(undefined4 *)(DAT_000c3320 + 0xc24b6),
             *(undefined4 *)(DAT_000c3328 + 0xc24c0));
  android::String8::setTo((String8 *)&local_144);
  android::String8::~String8(aSStack_128);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c332c + 0xc24e0));
  android::CameraParameters::setPreviewFormat((char *)aCStack_140);
  pEVar11 = this + 0x7fc8;
  pEVar9 = this + 0x7fcc;
  getMaxVideoSize(this,(int *)pEVar11,(int *)pEVar9);
  android::String8::setTo((char *)&local_144);
  iVar1 = getResolutionList((String8 *)&local_144,*(ExynosSensorInfoBase **)pEVar5,(int *)pEVar11,
                            (int *)pEVar9,2,*(int *)(this + 0x88));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000c3330 + 0xc2540,DAT_000c3334 + 0xc2542,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"setDefaultParameter");
    *(undefined4 *)(this + 0x7fb8) = 0x280;
    *(undefined4 *)(this + 0x7fbc) = 0x1e0;
    android::String8::format
              ((char *)aSStack_128,"%dx%d",*(undefined4 *)pEVar11,*(undefined4 *)pEVar9);
    android::String8::setTo((String8 *)&local_144);
    android::String8::~String8(aSStack_128);
  }
  iVar1 = DAT_000c3338 + 0xc25ae;
  __android_log_print(3,iVar1,DAT_000c333c + 0xc25ba,*(undefined4 *)(this + 0x88),pEVar12,
                      "setDefaultParameter",local_144);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3340 + 0xc25ca));
  __android_log_print(3,iVar1,DAT_000c3344 + 0xc25e4,*(undefined4 *)(this + 0x88),pEVar12,
                      "setDefaultParameter",*(undefined4 *)pEVar11,*(undefined4 *)pEVar9);
  __android_log_print(3,iVar1,DAT_000c3348 + 0xc2604,*(undefined4 *)(this + 0x88),pEVar12,
                      "setDefaultParameter",*(undefined4 *)(this + 0x7fb8),
                      *(undefined4 *)(this + 0x7fbc));
  android::CameraParameters::setVideoSize((int)aCStack_140,*(int *)(this + 0x7fb8));
  iVar1 = getAdaptiveCSCRecording(this);
  if (iVar1 == 1) {
    __android_log_print(4,DAT_000c334c + 0xc2642,DAT_000c3350 + 0xc2648,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"setDefaultParameter",0x267);
    pcVar6 = *(char **)(DAT_000c3354 + 0xc2658);
  }
  else {
    __android_log_print(4,DAT_000c335c + 0xc2672,DAT_000c3360 + 0xc2678,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"setDefaultParameter",0x26a);
    pcVar6 = *(char **)(DAT_000c3364 + 0xc2684);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  android::String8::setTo((char *)&local_144);
  android::String8::format((char *)aSStack_128,"%dx%d",*(undefined4 *)pEVar8,*(undefined4 *)pEVar13)
  ;
  android::String8::setTo((String8 *)&local_144);
  android::String8::~String8(aSStack_128);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3370 + 0xc26ce));
  pEVar8 = this + 0x7fa8;
  pEVar13 = this + 0x7fac;
  getMaxPictureSize(this,(int *)pEVar8,(int *)pEVar13);
  android::String8::setTo((char *)&local_144);
  iVar1 = getResolutionList((String8 *)&local_144,*(ExynosSensorInfoBase **)pEVar5,(int *)pEVar8,
                            (int *)pEVar13,1,*(int *)(this + 0x88));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000c3374 + 0xc272a,DAT_000c3378 + 0xc272c,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"setDefaultParameter");
    *(undefined4 *)pEVar8 = 0x1e0;
    android::String8::format((char *)aSStack_128,"%dx%d",0x1e0,*(undefined4 *)pEVar13);
    android::String8::setTo((String8 *)&local_144);
    android::String8::~String8(aSStack_128);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c337c + 0xc2764));
  __android_log_print(3,DAT_000c3384 + 0xc278e,DAT_000c3380 + 0xc2782,*(undefined4 *)(this + 0x88),
                      pEVar12,"setDefaultParameter",*(undefined4 *)pEVar8,*(undefined4 *)pEVar13);
  android::CameraParameters::setPictureSize((int)aCStack_140,*(int *)pEVar8);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3388 + 0xc27a2));
  android::CameraParameters::setPictureFormat((char *)aCStack_140);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3390 + 0xc27c6));
  pEVar13 = this + 0x8054;
  pEVar8 = this + 0x8058;
  getMaxThumbnailSize(this,(int *)pEVar13,(int *)pEVar8);
  android::String8::setTo((char *)&local_144);
  iVar1 = getResolutionList((String8 *)&local_144,*(ExynosSensorInfoBase **)pEVar5,(int *)pEVar13,
                            (int *)pEVar8,3,*(int *)(this + 0x88));
  if (iVar1 != 0) {
    android::String8::format
              ((char *)aSStack_128,"%dx%d",*(undefined4 *)pEVar13,*(undefined4 *)pEVar8);
    android::String8::setTo((String8 *)&local_144);
    android::String8::~String8(aSStack_128);
  }
  android::String8::append((char *)&local_144);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c33a4 + 0xc2840));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33a8 + 0xc2850));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33ac + 0xc2860));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c33b0 + 0xc2872));
  getMinExposureCompensation(this);
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33b8 + 0xc288a));
  getMaxExposureCompensation(this);
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33bc + 0xc28a0));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33c0 + 0xc28b0));
  fVar14 = (float)getExposureCompensationStep(this);
  android::CameraParameters::setFloat((char *)aCStack_140,fVar14);
  iVar1 = getAutoExposureLockSupported(this);
  if (iVar1 == 1) {
    pcVar6 = *(char **)(DAT_000c33c8 + 0xc28e2);
  }
  else {
    pcVar6 = *(char **)(DAT_000c33d0 + 0xc28f2);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  getMaxNumDetectedFaces(this);
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33d8 + 0xc290c));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c33dc + 0xc291c));
  iVar1 = getVideoSnapshotSupported(this);
  if (iVar1 == 1) {
    pcVar6 = *(char **)(DAT_000c33e0 + 0xc2938);
  }
  else {
    pcVar6 = *(char **)(DAT_000c33e8 + 0xc2948);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  iVar1 = getVideoStabilizationSupported(this);
  if (iVar1 == 1) {
    pcVar6 = *(char **)(DAT_000c33f0 + 0xc2966);
  }
  else {
    pcVar6 = *(char **)(DAT_000c33f8 + 0xc2976);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  uVar2 = getSupportedFocusModes(this);
  android::String8::setTo((char *)&local_144);
  if (((uVar2 & 1) != 0) || ((int)(uVar2 << 0x1c) < 0)) {
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((uVar2 & 0x20) != 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((uVar2 & 0x40) != 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x17) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3428 + 0xc2a72));
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 0x40) == 0) {
      if ((uVar2 & 0x20) == 0) {
        if ((int)(uVar2 << 0x1c) < 0) {
          pcVar6 = *(char **)(DAT_000c344c + 0xc2ace);
        }
        else {
          pcVar6 = *(char **)(DAT_000c3444 + 0xc2abe);
        }
      }
      else {
        pcVar6 = *(char **)(DAT_000c343c + 0xc2aaa);
      }
    }
    else {
      pcVar6 = *(char **)(DAT_000c3434 + 0xc2a98);
    }
  }
  else {
    pcVar6 = *(char **)(DAT_000c342c + 0xc2a86);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  if (iVar1 == 0) {
    pcVar6 = *(char **)(DAT_000c345c + 0xc2b06);
  }
  else {
    pcVar6 = *(char **)(DAT_000c3454 + 0xc2af6);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3464 + 0xc2b1c));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3474 + 0xc2b2c));
  if ((int)(uVar2 << 0x18) < 0) {
    android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3478 + 0xc2b42));
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c347c + 0xc2b54));
  }
  uVar2 = getSupportedFlashModes(this);
  if (uVar2 != 1) {
    android::String8::setTo((char *)&local_144);
    if ((uVar2 & 1) != 0) {
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1b) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c349c + 0xc2c0a));
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c34a0 + 0xc2c18));
  }
  uVar2 = getSupportedSceneModes(this);
  android::String8::setTo((char *)&local_144);
  if ((uVar2 & 1) != 0) {
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x19) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x18) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x17) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x16) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x15) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x14) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x13) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x12) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x11) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3cf0 + 0xc2dfe));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3cf4 + 0xc2e0c));
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    uVar2 = getSupportedColorEffects(this);
    android::String8::setTo((char *)&local_144);
    if ((uVar2 & 1) != 0) {
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1b) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x19) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x18) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    if ((int)(uVar2 << 0x17) < 0) {
      android::String8::append((char *)&local_144);
      android::String8::append((char *)&local_144);
    }
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d24 + 0xc2f50));
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d28 + 0xc2f5e));
  }
  uVar2 = getSupportedWhiteBalance(this);
  android::String8::setTo((char *)&local_144);
  if ((uVar2 & 1) != 0) {
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x19) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x18) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d54 + 0xc3072));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d58 + 0xc3080));
  iVar1 = getAutoWhiteBalanceLockSupported(this);
  if (iVar1 == 1) {
    pcVar6 = *(char **)(DAT_000c3d68 + 0xc30a4);
  }
  else {
    pcVar6 = *(char **)(DAT_000c3d60 + 0xc30b4);
  }
  android::CameraParameters::set((char *)aCStack_140,pcVar6);
  android::String8::setTo((char *)&local_144);
  uVar2 = getSupportedAntibanding(this);
  if ((uVar2 & 1) != 0) {
    android::String8::append((char *)&local_144);
  }
  m_chooseAntiBandingFrequency(this);
  android::String8::append((char *)&local_144);
  android::String8::append((char *)&local_144);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d78 + 0xc3110));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d7c + 0xc3120));
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3d80 + 0xc3130));
  setHorizontalViewAngle(this,0x280,0x1e0);
  fVar14 = (float)getHorizontalViewAngle(this);
  android::CameraParameters::setFloat((char *)aCStack_140,fVar14);
  fVar14 = (float)getVerticalViewAngle(this);
  android::CameraParameters::setFloat((char *)aCStack_140,fVar14);
  getMaxNumMeteringAreas(this);
  android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3d8c + 0xc3180));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d90 + 0xc3192));
  iVar1 = getZoomSupported(this);
  if (iVar1 == 1) {
    iVar1 = getMaxZoomLevel(this);
    __android_log_print(4,DAT_000c3dac + 0xc31bc,DAT_000c3db0 + 0xc31c0,"setDefaultParameter",iVar1)
    ;
    if (0 < iVar1) {
      android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3dc8 + 0xc31d4));
      iVar3 = getSmoothZoomSupported(this);
      if (iVar3 == 1) {
        pcVar6 = *(char **)(DAT_000c3dd8 + 0xc31f4);
      }
      else {
        pcVar6 = *(char **)(DAT_000c3dd0 + 0xc34dc);
      }
      android::CameraParameters::set((char *)aCStack_140,pcVar6);
      android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3de0 + 0xc34f0));
      android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3de4 + 800000));
      fVar14 = (float)(**(code **)(*(int *)this + 0x194))(this);
      android::String8::setTo((char *)&local_144);
      iVar1 = getZoomRatioList((String8 *)&local_144,iVar1,(int)fVar14,
                               (int *)(*(int *)pEVar5 + 0x28c));
      if (iVar1 == 0) {
        pcVar6 = *(char **)(DAT_000c3df4 + 0xc355a);
      }
      else {
        pcVar6 = *(char **)(DAT_000c3dec + 0xc354c);
      }
      android::CameraParameters::set((char *)aCStack_140,pcVar6);
      android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3df8 + 0xc356e));
      goto LAB_000c3572;
    }
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3db4 + 0xc3246));
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3dbc + 0xc325a));
    android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3dc0 + 0xc326a));
    piVar4 = (int *)(DAT_000c3dc4 + 0xc3278);
  }
  else {
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3d98 + 0xc3206));
    android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3da0 + 0xc321a));
    android::CameraParameters::set((char *)aCStack_140,*(int *)(DAT_000c3da4 + 0xc322a));
    piVar4 = (int *)(DAT_000c3da8 + 0xc3238);
  }
  android::CameraParameters::set((char *)aCStack_140,*piVar4);
LAB_000c3572:
  local_148 = 0xf;
  local_14c = 0x1e;
  getPreviewFpsRange(this,&local_148,&local_14c);
  __android_log_print(4,DAT_000c3e04 + 0xc35b2,DAT_000c3e08 + 0xc35a0,*(undefined4 *)(this + 0x88),
                      pEVar12,DAT_000c3e00 + 0xc35ac,0x42d,local_148,local_14c);
  uVar10 = local_148;
  uVar2 = local_14c;
  android::String8::setTo((char *)&local_144);
  snprintf((char *)aSStack_128,0x100,(char *)0x100,&DAT_000c3e10,uVar10);
  android::String8::append((char *)&local_144);
  if ((int)uVar10 < (int)uVar2) {
    do {
      uVar10 = uVar10 + 1;
      snprintf((char *)aSStack_128,0x100,(char *)0x100,&DAT_000c3e14,uVar10);
      android::String8::append((char *)&local_144);
    } while (uVar2 != uVar10);
  }
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3e18 + 0xc361e));
  local_148 = local_148 * 1000;
  local_14c = local_14c * 1000;
  android::String8::setTo((char *)&local_144);
  getSupportedFpsList((String8 *)&local_144,local_148,local_14c,*(int *)(this + 0x88),
                      *(ExynosSensorInfoBase **)pEVar5);
  __android_log_print(4,DAT_000c3e20 + 0xc3674,DAT_000c3e24 + 0xc366a,*(undefined4 *)(this + 0x88),
                      pEVar12,"setDefaultParameter",local_144);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3e28 + 0xc3680));
  android::CameraParameters::setPreviewFrameRate((int)aCStack_140);
  if (30000 < local_14c) {
    local_14c = 30000;
  }
  uVar2 = local_14c;
  snprintf((char *)aSStack_128,0x100,(char *)0x100,"%d,%d",local_14c >> 1,local_14c);
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3e34 + 0xc36cc));
  local_154 = 0;
  local_150 = 0;
  getFocalLength(this,&local_150,&local_154);
  if (local_154 == 1) {
    uVar7 = 0;
  }
  else if (local_154 == 10) {
    uVar7 = 1;
  }
  else if (local_154 == 100) {
    uVar7 = 2;
  }
  else {
    uVar7 = 3;
  }
  fVar14 = (float)VectorSignedToFloat(local_154,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(local_150,(byte)(in_fpscr >> 0x16) & 3);
  snprintf((char *)aSStack_128,0x100,(char *)0x100,DAT_000c3e38 + 0xc372e,uVar7,uVar2,
           (double)(fVar15 / fVar14));
  android::CameraParameters::set((char *)aCStack_140,*(char **)(DAT_000c3e3c + 0xc3748));
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3e40 + 0xc375e));
  android::CameraParameters::set((char *)aCStack_140,"iso");
  uVar2 = getSupportedISO(this);
  android::String8::setTo((char *)&local_144);
  if ((uVar2 & 1) != 0) {
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3e64 + 0xc3812));
  android::CameraParameters::set((char *)aCStack_140,0xc3e68);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e6c + 0xc382c);
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3e70 + 0xc383c));
  uVar2 = getSupportedMeteringMode(this);
  android::String8::setTo((char *)&local_144);
  if ((uVar2 & 4) != 0) {
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    android::String8::append((char *)&local_144);
    android::String8::append((char *)&local_144);
  }
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3e88 + 0xc38ac));
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e8c + 0xc38ba);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e90 + 0xc38c8);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e94 + 0xc38d8);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e98 + 0xc38e6);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3e9c + 0xc38f4);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ea0 + 0xc3904);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ea4 + 0xc3912);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ea8 + 0xc3920);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3eac + 0xc3930);
  android::CameraParameters::set((char *)aCStack_140,0xc3eb0);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3eb4 + 0xc394a);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3eb8 + 0xc395a);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ebc + 0xc3968);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ec0 + 0xc3976);
  getFnumber(this,&local_150,&local_154);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ec4 + 0xc3992);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ec8 + 0xc39a0);
  getApertureValue(this,&local_150,&local_154);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ecc + 0xc39b8);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ed0 + 0xc39c6);
  getFocalLength(this,&local_150,&local_154);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ed4 + 0xc39de);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ed8 + 0xc39ec);
  getFocalLengthIn35mmFilm(this);
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3edc + 0xc3a00);
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3ee0 + 0xc3a12));
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3ee8 + 0xc3a20));
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3eec + 0xc3a2e));
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3ef0 + 0xc3a3c));
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3ef4 + 0xc3a4a));
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3ef8 + 0xc3a58);
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3efc + 0xc3a68));
  android::String8::setTo((char *)&local_144);
  iVar1 = DAT_000c3f08 + 0xc3a8a;
  android::String8::format((char *)aSStack_158,iVar1,5,5);
  android::String8::setTo((String8 *)&local_144);
  android::String8::~String8(aSStack_158);
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3f0c + 0xc3aaa));
  android::CameraParameters::set((char *)aCStack_140,"drc");
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3f18 + 0xc3aca));
  android::CameraParameters::set((char *)aCStack_140,"odc");
  android::CameraParameters::set((char *)aCStack_140,DAT_000c3f20 + 0xc3ae4);
  android::String8::setTo((char *)&local_144);
  android::String8::format((char *)aSStack_158,iVar1,10000,24000);
  android::String8::setTo((String8 *)&local_144);
  android::String8::~String8(aSStack_158);
  android::CameraParameters::set((char *)aCStack_140,(char *)(DAT_000c3f24 + 0xc3b1a));
  if (*(int *)(this + 0x8c) == 1) {
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f28 + 0xc3b34);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f2c + 0xc3b4a);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f30 + 0xc3b60);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f34 + 0xc3b6e);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f38 + 0xc3b7e);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f3c + 0xc3b92);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f40 + 0xc3ba0);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f44 + 0xc3bb0);
    android::CameraParameters::set((char *)aCStack_140,0xc3f48);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f4c + 0xc3bd0);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f50 + 0xc3be0);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f54 + 0xc3bf4);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f58 + 0xc3c02);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f5c + 0xc3c12);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f60 + 0xc3c26);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f64 + 0xc3c34);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f68 + 0xc3c44);
    android::CameraParameters::set((char *)aCStack_140,DAT_000c3f6c + 0xc3c58);
  }
  android::SortedVectorImpl::operator=
            ((SortedVectorImpl *)(this + 400),(SortedVectorImpl *)aCStack_140);
  android::String8::setTo((String8 *)(this + 0x1a4));
  uVar2 = setParameters(this,aCStack_140);
  if (0x7fffffff < uVar2) {
    __android_log_print(6,DAT_000c3f70 + 0xc3c8e,DAT_000c3f74 + 0xc3c94,*(undefined4 *)(this + 0x88)
                        ,pEVar12,"setDefaultParameter",0x53f);
  }
  android::String8::~String8((String8 *)&local_144);
  android::CameraParameters::~CameraParameters(aCStack_140);
  if (**(int **)(DAT_000c3f78 + 0xc3cae) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


