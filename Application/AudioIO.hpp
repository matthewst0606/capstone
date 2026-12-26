#pragma once
#include <juce_audio_utils/juce_audio_utils.h>
#include <juce_audio_devices/juce_audio_devices.h>
#include <juce_audio_devices/juce_audio_devices.h>
#include "CircularBuffer.hpp"

using namespace juce;

class IOCallback : public AudioIODeviceCallback {
private:
    CircularAudioBuffer circularBuffer{5};
public:

    void audioDeviceAboutToStart(AudioIODevice *device) override;
    void audioDeviceStopped() override;
    
    
    // Processes a block of incoming and outgoing audio data.
    void audioDeviceIOCallbackWithContext(
        const float* const* inputChannelData,
        int numInputChannels,
        float* const* outputChannelData,
        int numOutputChannels,
        int numSamples,
        const AudioIODeviceCallbackContext& context
    ) override;
};