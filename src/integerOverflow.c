#include <inttypes.h>
#include <stdio.h>
#include <stdint.h>

void banalCaseOfIntegerOverflowWithUnsignedInt() {
	uint32_t positiveInteger = 0x00000000u;
	positiveInteger = 0xFFFFFFFFu;
	positiveInteger = positiveInteger + 1u;

	printf("%" PRIu32 "\n", positiveInteger);
}

void banalCaseOfIntegerOverflowWithSignedInt() {
	int32_t integer = 0x00000000u;
	integer = (int32_t)0xFFFFFFFFu;
	integer = integer + 1;
	printf("%" PRId32 "\n", integer);
}
