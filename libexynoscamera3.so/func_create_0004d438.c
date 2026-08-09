/* Function: create   @   0004d438 */
/* Signature: undefined __thiscall create(ExynosCameraNode * this, char * param_1, char * param_2) */

/* android::ExynosCameraNode::create(char const*, char const*) */

undefined4 __thiscall
android::ExynosCameraNode::create(ExynosCameraNode *this,char *param_1,char *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffea;
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    uVar1 = 0;
    *(undefined4 *)(this + 0x11d4) = 0;
    strncpy((char *)(this + 0x12),param_1,0xff);
    strncpy((char *)(this + 0x112),param_2,0xff);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
    *(undefined4 *)(this + 0x11d0) = 2;
    this[0x11] = (ExynosCameraNode)0x1;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
  }
  return uVar1;
}


