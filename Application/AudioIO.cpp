#include "AudioIO.hpp"




void IOCallback::audioDeviceAboutToStart(AudioIODevice *device) {}

void IOCallback::audioDeviceStopped() {}



void IOCallback::audioDeviceIOCallbackWithContext(
    const float* const* inputChannelData,
    int numInputChannels,
    float* const* outputChannelData,
    int numOutputChannels,
    int numSamples,
    const AudioIODeviceCallbackContext& context
) {


    if (numInputChannels > 0 && inputChannelData[0] != nullptr) {
        for (int j = 0; j < numSamples; j++) {
            circularBuffer.write(inputChannelData[0][j]);
        }
    }


    for (int i = 0; i < numOutputChannels; i++) {
        if (outputChannelData[i] != nullptr) {
            
            if (i < numInputChannels && inputChannelData[i] != nullptr) {
                for (int j = 0; j < numSamples; j++) {
                    float sample = inputChannelData[i][j];
                    outputChannelData[i][j] = sample;
                }
            }
            else {
                FloatVectorOperations::clear(
                    outputChannelData[i], 
                    numSamples
                );
            }
        }
    }
}
