#include "juce_core/juce_core.h"
#include <juce_audio_devices/juce_audio_devices.h>
#include <iostream>
#include <ostream>


#include "DeviceManager.hpp"
#include "AudioIO.hpp"



void test(DeviceManager& dm, juce::AudioIODevice* device) {
    using namespace std;
    if (device != nullptr) {

        device->isOpen() ? 
            cout << "device open" : 
            cout << "device closed";
        cout << endl;

        device->isPlaying() ? 
            cout << "device playing" : 
            cout << "device not playing";
        cout << endl;



        cout << "device name: " << endl << device->getName() << endl;
        cout << "Input Channel Name(s): " << endl;
        for (auto inputChannelName : device->getInputChannelNames()) {
            cout << inputChannelName << endl;
        }


        cout << "Output Channel Name(s): " << endl;
        for (auto outputChannelName : device->getOutputChannelNames()) {
            cout <<  outputChannelName << endl;
        }


        cout << "Default Buffer Size: " << device->getDefaultBufferSize() << endl;
        cout << "Current Buffer Size: " << device->getCurrentBufferSizeSamples() << endl;
        cout << "Available Buffer Sizes: " << endl;
        for (auto i : device->getAvailableBufferSizes()) {
            cout << i << endl;
        }


        cout << "Input Latency Samples: " << device->getInputLatencyInSamples() << endl;
        cout << "Output Latency Samples: " << device->getOutputLatencyInSamples() << endl;


        cout << "Current Sample Rate: " << dm.getCurrentSampleRate(device) << endl;
        cout << "Available Sample Rates: " << endl;
        for (auto i : device->getAvailableSampleRates()) {
            cout << i << endl;
        }



    }
}





int main() {

    // no save state as of now
    DeviceManager dm{ nullptr };


    // 
    juce::AudioIODevice* device = dm.getCurrentDevice();
    IOCallback callback;




    test(dm, device);
    dm.addCallback(&callback);


    std::cin.get(); // prevents the program from immediately closing


    dm.removeCallback(&callback);
    return 0;
}