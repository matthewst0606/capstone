cmake_minimum_required(VERSION 3.22)

project(Capstone VERSION 0.1.0 LANGUAGES C CXX)


set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


add_subdirectory(JUCE)

juce_add_gui_app(Capstone
    PRODUCT_NAME "Capstone"
)

target_sources(Capstone PRIVATE
    Application/main.cpp
)

target_link_libraries(Capstone PRIVATE
    juce::juce_audio_utils
    juce::juce_audio_processors
    juce::juce_dsp
    juce::juce_gui_extra
)