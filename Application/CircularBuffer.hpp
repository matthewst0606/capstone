#pragma once
#include <cstddef>
#include <vector>

class CircularAudioBuffer {
private:
    std::vector<float> buffer;
    std::size_t writeIndex = 0;
    std::size_t samplesRecorded = 0;

public:
    CircularAudioBuffer(std::size_t capacity) : buffer(capacity) {}

    std::vector<float>& getBuffer() {
        return buffer;
    }

    void write(float sample) {
        buffer[writeIndex] = sample;
        writeIndex = (writeIndex + 1) % buffer.size();


        if (samplesRecorded < buffer.size()) {
            samplesRecorded++;
        }
    }
    


};