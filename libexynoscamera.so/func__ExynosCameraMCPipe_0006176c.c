/* Function: ~ExynosCameraMCPipe   @   0006176c */
/* Signature: undefined __thiscall ~ExynosCameraMCPipe(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::~ExynosCameraMCPipe() */

void __thiscall android::ExynosCameraMCPipe::~ExynosCameraMCPipe(ExynosCameraMCPipe *this)

{
  ~ExynosCameraMCPipe(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x21c8));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


