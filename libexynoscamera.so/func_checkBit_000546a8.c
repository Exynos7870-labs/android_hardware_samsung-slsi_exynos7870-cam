/* Function: checkBit   @   000546a8 */
/* Signature: undefined __stdcall checkBit(uint * param_1, int param_2) */

/* android::checkBit(unsigned int*, int) */

bool android::checkBit(uint *param_1,int param_2)

{
  return (*param_1 & 1 << (param_2 & 0xffU)) != 0;
}


