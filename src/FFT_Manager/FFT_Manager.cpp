#include "FFT_Manager.h"
#include "../SignalAcquisition/SignalAcquisitionManager.h"
#include "Arduino.h"

u8 buffer[BUFFER_SIZE];

void FFT_Manager(){
    SA_ReadEntireBuffer(buffer);
}