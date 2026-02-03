/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class TubeampAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    TubeampAudioProcessorEditor (TubeampAudioProcessor&);
    ~TubeampAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    TubeampAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (TubeampAudioProcessorEditor)

    juce::Slider gainSlider;
    juce::Slider toneSlider;
    juce::Label gainLabel;
    juce::Label toneLabel;

    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> gainAttachment;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> toneAttachment;
};
