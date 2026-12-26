#include "DeviceManager.hpp"


using namespace juce;



juce::AudioIODevice* DeviceManager::getCurrentDevice() {
    return deviceManager.getCurrentAudioDevice();
}

std::unique_ptr<juce::XmlElement> DeviceManager::currentManagerState() {
    return deviceManager.createStateXml();
}

void DeviceManager::addCallback(AudioIODeviceCallback* callback) {
    deviceManager.addAudioCallback(callback);
}

void DeviceManager::removeCallback(AudioIODeviceCallback* callback) {
    deviceManager.removeAudioCallback(callback);
}






