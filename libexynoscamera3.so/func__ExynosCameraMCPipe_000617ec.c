/* Function: ~ExynosCameraMCPipe   @   000617ec */
/* Signature: undefined __thiscall ~ExynosCameraMCPipe(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::~ExynosCameraMCPipe() */

void __thiscall android::ExynosCameraMCPipe::~ExynosCameraMCPipe(ExynosCameraMCPipe *this)

{
  ~ExynosCameraMCPipe(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x21c8));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


