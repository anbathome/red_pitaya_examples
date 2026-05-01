/* Red Pptaya C API example Generating continuous signal  
 * This application generates a specific signal */

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <unistd.h>

#include "rp.h"

int main(int argc, char **argv){

	/* Print error, if rp_Init() function failed */
	if(rp_Init() != RP_OK){
		fprintf(stderr, "Rp api init failed!\n");
	}

	rp_GenReset();
	rp_GenOutEnable(RP_CH_1);
	rp_GenTriggerOnly(RP_CH_1);
	rp_GenWaveform(RP_CH_1, RP_WAVEFORM_SINE);
	rp_GenFreq(RP_CH_1, 90000.0);
	rp_GenAmp(RP_CH_1, 1.0);
	rp_GenOutEnable(RP_CH_1);
	rp_GenTriggerOnly(RP_CH_1);

	rp_Release();

	return 0;
}
