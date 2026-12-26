#pragma once
#include <juce_audio_utils/juce_audio_utils.h>
#include <juce_audio_devices/juce_audio_devices.h>


using namespace juce;

class DeviceManager {
private:
    AudioDeviceManager deviceManager;


public:
    DeviceManager(const XmlElement* savedState) {
        deviceManager.initialise(1, 1, savedState, false);
    }


    std::unique_ptr<juce::XmlElement> currentManagerState();
    void addCallback(AudioIODeviceCallback* callback);
    void removeCallback(AudioIODeviceCallback* callback);



    AudioIODevice* getCurrentDevice();



    double getCurrentSampleRate(AudioIODevice* device) {
        return device->getCurrentSampleRate();
    }
};










