// t00b Distortion Main
// Copyright 2013 Blamsoft, Inc.
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "Jukebox.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "dsp.h"

enum tagIndex {
    // custom_properties
    instance,
    model,
    bass_boost,
    dist,
    mix,
    level,
    tone,
    bass,
    mid,
    treble,
    ua_table_a_48000,
    ua_table_a_96000,
    ua_table_a_192000,
    ua_table_a_384000,
    ua_table_b_48000,
    ua_table_b_96000,
    ua_table_b_192000,
    ua_table_b_384000,
    ua_table_c_48000,
    ua_table_c_96000,
    ua_table_c_192000,
    ua_table_c_384000,
    ua_table_d_48000,
    ua_table_d_96000,
    ua_table_d_192000,
    ua_table_d_384000,
    uk_table_a_48000,
    uk_table_a_96000,
    uk_table_a_192000,
    uk_table_a_384000,
    uk_table_b_48000,
    uk_table_b_96000,
    uk_table_b_192000,
    uk_table_b_384000,
    uk_table_c_48000,
    uk_table_c_96000,
    uk_table_c_192000,
    uk_table_c_384000,
    uk_table_d_48000,
    uk_table_d_96000,
    uk_table_d_192000,
    uk_table_d_384000,
    quality,
    sizeofTags,
};

static void CreateTagTable(int *tags) {
    // Custom Properties
    TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
    // Instance
    TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "instance");
    TJBox_Tag propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[instance] = (int)propertyTag;
    // Tube Model
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "model");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[model] = (int)propertyTag;
    // Bass Boost
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "bass_boost");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[bass_boost] = (int)propertyTag;
    // Distortion
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "dist");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[dist] = (int)propertyTag;
    // Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mix] = (int)propertyTag;
    // Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "level");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[level] = (int)propertyTag;
    // Tone
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "tone");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[tone] = (int)propertyTag;
    // Bass
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "bass");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[bass] = (int)propertyTag;
    // Mid
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mid");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mid] = (int)propertyTag;
    // Treble
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "treble");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[treble] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_a_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_a_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_a_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_a_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_a_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_a_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_a_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_a_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_b_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_b_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_b_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_b_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_b_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_b_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_b_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_b_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_c_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_c_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_c_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_c_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_c_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_c_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_c_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_c_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_d_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_d_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_d_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_d_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_d_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_d_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "ua_table_d_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[ua_table_d_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_a_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_a_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_a_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_a_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_a_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_a_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_a_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_a_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_b_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_b_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_b_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_b_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_b_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_b_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_b_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_b_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_c_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_c_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_c_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_c_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_c_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_c_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_c_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_c_384000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_d_48000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_d_48000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_d_96000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_d_96000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_d_192000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_d_192000] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "uk_table_d_384000");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[uk_table_d_384000] = (int)propertyTag;
    // Quality
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "quality");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[quality] = (int)propertyTag;
}

typedef struct buffers {
    // buffers
    TJBox_AudioSample *audio_in_l_samples;
    TJBox_AudioSample *audio_in_l_samples_prev;
    TJBox_AudioSample *audio_in_r_samples;
    TJBox_AudioSample *audio_in_r_samples_prev;
    TJBox_AudioSample *audio_out_l_samples;
    TJBox_AudioSample *audio_out_l_samples_prev;
    TJBox_AudioSample *audio_out_r_samples;
    TJBox_AudioSample *audio_out_r_samples_prev;
    TJBox_Value audio_in_l_buffer;
    TJBox_Value audio_in_r_buffer;
    TJBox_Value audio_out_l_buffer;
    TJBox_Value audio_out_r_buffer;
    int audio_in_l_sample_count;
    int audio_in_r_sample_count;
    int audio_out_l_sample_count;
    int audio_out_r_sample_count;
} buffers_t;

typedef struct instance {
    int tags[sizeofTags];
    data_t *data_cur;
    data_t *data_prev;
    outputs_t *outputs_cur;
    outputs_t *outputs_prev;
    buffers_t *buffers;
    dsp_t *dsp_cur;
    dsp_t *dsp_prev;
    bool crossfade;
    double crossfade_counter;
    double crossfade_increment;
} instance_t;

void *JBox_Export_CreateNativeObject(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount) {
    if (iParams) {} // unused
    SetupDebug();
    WriteDebug("CreateNativeObject: %s\n", iOperation);
    instance_t *myInstance = NULL;
    if (*iOperation == 'I' && iParamCount == 0) {
        // instance
        myInstance = new instance_t;
        CreateTagTable(myInstance->tags);
        myInstance->data_cur = new data_t();
        myInstance->data_prev = new data_t();
        myInstance->outputs_cur = new outputs_t();
        myInstance->outputs_prev = new outputs_t();
        myInstance->buffers = new buffers_t;
        #if BLAM_MALLOC
        int alignment = JBox_GetMemoryAlignment();
        #endif
        myInstance->buffers->audio_in_l_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_l_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_l_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_l_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_r_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_r_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_r_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_r_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_l_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_l_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_l_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_l_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_r_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_r_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_r_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_r_samples_prev, 0, BATCH_SIZE);
        myInstance->dsp_cur = new dsp_t(myInstance->data_cur, myInstance->outputs_cur);
        myInstance->dsp_prev = new dsp_t(myInstance->data_prev, myInstance->outputs_prev);
        myInstance->crossfade = false;
        WriteDebug("Created instance! myInstance @ %x\n", myInstance);
    }
    else {
        WriteDebug("CreateNativeObject: iOperation = %s, iParamCount = %d\n", iOperation, iParamCount);
    }
    return myInstance;
}

/*
const char *const bool_names[] = {
    "False",
    "True",
};

const char* const onoffbypass_names[] = {
    "Off",
    "On",
    "Bypass",
};

const char* const model_names[] = {
    "A",
    "B",
    "C",
    "D",
};

const char* const bass_boost_names[] = {
    "Off",
    "On",
};

const char* const tone_names[] = {
    "Off",
    "On",
};

const char* const quality_names[] = {
    "Supersaver",
    "Conservative",
    "Normal",
    "Splurge",
};
*/

void JBox_Export_RenderRealtime(void *iInstanceData, const TJBox_PropertyDiff iPropertyDiffs[], TJBox_UInt32 iDiffCount) {
    // receive the instance struct
    instance_t *myInstance = (instance_t*)iInstanceData;
    if (!myInstance) {
        WriteDebug("myInstance @ NULL\n");
        return;
    }
    data_t *curData = myInstance->data_cur;
    data_t *prevData = myInstance->data_prev;
    outputs_t *curOutputs = myInstance->outputs_cur;
    outputs_t *prevOutputs = myInstance->outputs_prev;
    buffers_t *myBuffers = myInstance->buffers;
    dsp_t *curDSP = myInstance->dsp_cur;
    dsp_t *prevDSP = myInstance->dsp_prev;
    // process incoming property changes
    if (iDiffCount > 0) {
        for (int i = 0; i < (int)iDiffCount; i++) {
            // update note states
            if (iPropertyDiffs[i].fPropertyRef.fObject == JBox_GetMotherboardObjectRef("/note_states")) {
                continue;
            }
            // update curData
            if (myInstance->tags[instance] == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance! myInstance @ %x\n", myInstance);
            }
            else if (kJBox_EnvironmentMasterTune == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value master_tune = iPropertyDiffs[i].fCurrentValue;
                curData->master_tune = (int)JBox_GetNumber(master_tune);
                curData->master_tune_value = 440*(double)pow(2, curData->master_tune/1200.0);
                WriteDebug("Master Tune Value: %f\n", curData->master_tune_value);
            }
            else if (kJBox_EnvironmentSystemSampleRate == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value system_sample_rate = iPropertyDiffs[i].fCurrentValue;
                curData->system_sample_rate = (int)JBox_GetNumber(system_sample_rate);
                WriteDebug("System Sample Rate: %d\n", curData->system_sample_rate);
            }
            else if (kJBox_EnvironmentInstanceID == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance ID!\n");
            }
            else if (kJBox_TransportPlayPos == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value value = iPropertyDiffs[i].fCurrentValue;
                double play_pos = (double)JBox_GetNumber(value);
                curDSP->transport(play_pos);
            }
            else if (kJBox_TransportTempo == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value tempo = iPropertyDiffs[i].fCurrentValue;
                curData->tempo = (double)JBox_GetNumber(tempo);
                WriteDebug("Tempo: %f\n", curData->tempo);
            }
            else if (kJBox_TransportRequestResetAudio == (int)iPropertyDiffs[i].fPropertyTag) {
                curDSP->reset();
            }
            else if (myInstance->tags[model] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)20;
                }
                TJBox_Value model = iPropertyDiffs[i].fCurrentValue;
                curData->model = (int)JBox_GetNumber(model);
                WriteDebug("Tube Model: %s\n", model_names[curData->model]);
            }
            else if (myInstance->tags[bass_boost] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)20;
                }
                TJBox_Value bass_boost = iPropertyDiffs[i].fCurrentValue;
                curData->bass_boost = JBox_GetBoolean(bass_boost) != 0;
                WriteDebug("Bass Boost: %s\n", bool_names[curData->bass_boost]);
            }
            else if (myInstance->tags[dist] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value dist = iPropertyDiffs[i].fCurrentValue;
                curData->dist = (double)JBox_GetNumber(dist);
                WriteDebug("Distortion: %f\n", curData->dist);
            }
            else if (myInstance->tags[mix] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value mix = iPropertyDiffs[i].fCurrentValue;
                curData->mix = (double)JBox_GetNumber(mix);
                WriteDebug("Mix: %f\n", curData->mix);
            }
            else if (myInstance->tags[level] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value level = iPropertyDiffs[i].fCurrentValue;
                curData->level = (double)JBox_GetNumber(level);
                WriteDebug("Level: %f\n", curData->level);
            }
            else if (myInstance->tags[tone] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)20;
                }
                TJBox_Value tone = iPropertyDiffs[i].fCurrentValue;
                curData->tone = JBox_GetBoolean(tone) != 0;
                WriteDebug("Tone: %s\n", bool_names[curData->tone]);
            }
            else if (myInstance->tags[bass] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value bass = iPropertyDiffs[i].fCurrentValue;
                curData->bass = (double)JBox_GetNumber(bass);
                WriteDebug("Bass: %f\n", curData->bass);
            }
            else if (myInstance->tags[mid] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value mid = iPropertyDiffs[i].fCurrentValue;
                curData->mid = (double)JBox_GetNumber(mid);
                WriteDebug("Mid: %f\n", curData->mid);
            }
            else if (myInstance->tags[treble] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value treble = iPropertyDiffs[i].fCurrentValue;
                curData->treble = (double)JBox_GetNumber(treble);
                WriteDebug("Treble: %f\n", curData->treble);
            }
            else if (myInstance->tags[ua_table_a_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_a_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_a_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_a_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_b_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_b_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_b_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_b_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_c_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_c_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_c_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_c_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_d_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_d_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_d_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[ua_table_d_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_a_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_a_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_a_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_a_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_b_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_b_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_b_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_b_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_c_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_c_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_c_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_c_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_d_48000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_d_96000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_d_192000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[uk_table_d_384000] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[quality] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)20;
                }
                TJBox_Value quality = iPropertyDiffs[i].fCurrentValue;
                curData->quality = (int)JBox_GetNumber(quality);
                WriteDebug("Quality: %s\n", quality_names[curData->quality]);
            }
            else if (kJBox_AudioInputBuffer == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_l_buffer = value;
                    myBuffers->audio_in_l_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_r_buffer = value;
                    myBuffers->audio_in_r_sample_count = (int)info.fSampleCount;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_l_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_l_connected = JBox_GetBoolean(audio_in_l_connected) != 0;
                    WriteDebug("Audio Input Left Connected: %s\n", bool_names[curData->audio_in_l_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_r_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_r_connected = JBox_GetBoolean(audio_in_r_connected) != 0;
                    WriteDebug("Audio Input Right Connected: %s\n", bool_names[curData->audio_in_r_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputBuffer == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Left Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_l_buffer = value;
                    myBuffers->audio_out_l_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Right Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_r_buffer = value;
                    myBuffers->audio_out_r_sample_count = (int)info.fSampleCount;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_l_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_l_connected = JBox_GetBoolean(audio_out_l_connected) != 0;
                    WriteDebug("Audio Output Left Connected: %s\n", bool_names[curData->audio_out_l_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_r_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_r_connected = JBox_GetBoolean(audio_out_r_connected) != 0;
                    WriteDebug("Audio Output Right Connected: %s\n", bool_names[curData->audio_out_r_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputDSPLatency == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Left DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Right DSP Latency!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_dist");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_dist_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_dist_value = (double)JBox_GetNumber(cv_in_dist_value);
                    if (curData->cv_in_dist_value > 1.0) curData->cv_in_dist_value = 1.0;
                    if (curData->cv_in_dist_value < -1.0) curData->cv_in_dist_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_level_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_level_value = (double)JBox_GetNumber(cv_in_level_value);
                    if (curData->cv_in_level_value > 1.0) curData->cv_in_level_value = 1.0;
                    if (curData->cv_in_level_value < -1.0) curData->cv_in_level_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_mix");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_mix_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_mix_value = (double)JBox_GetNumber(cv_in_mix_value);
                    if (curData->cv_in_mix_value > 1.0) curData->cv_in_mix_value = 1.0;
                    if (curData->cv_in_mix_value < -1.0) curData->cv_in_mix_value = -1.0;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_dist");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_dist_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_dist_connected = JBox_GetBoolean(cv_in_dist_connected) != 0;
                    WriteDebug("CV Input Dist Connected: %s\n", bool_names[curData->cv_in_dist_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_level_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_level_connected = JBox_GetBoolean(cv_in_level_connected) != 0;
                    WriteDebug("CV Input Level Connected: %s\n", bool_names[curData->cv_in_level_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_mix");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_mix_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_mix_connected = JBox_GetBoolean(cv_in_mix_connected) != 0;
                    WriteDebug("CV Input Mix Connected: %s\n", bool_names[curData->cv_in_mix_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else {
                TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
                TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "builtin_onoffbypass");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    if (!myInstance->crossfade) {
                        // Swap Data
                        data_t *swapData = prevData;
                        prevData = curData;
                        curData = swapData;
                        // Swap DSP
                        dsp_t *swapDSP = prevDSP;
                        prevDSP = curDSP;
                        curDSP = swapDSP;
                        // Initialize
                        curData->copy(prevData);
                        curDSP->init(prevDSP);
                        // Start cross fade
                        myInstance->crossfade = true;
                        myInstance->crossfade_counter = 0.0;
                        myInstance->crossfade_increment = (double)20;
                    }
                    TJBox_Value onoffbypass = iPropertyDiffs[i].fCurrentValue;
                    curData->onoffbypass = (int)JBox_GetNumber(onoffbypass);
                    WriteDebug("onoffbypass: %s\n", onoffbypass_names[curData->onoffbypass]);
                }
                else {
                    WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
                }
            }
        }
    }
    curData->dist_with_cv = curData->dist;
    curData->level_with_cv = curData->level;
    curData->mix_with_cv = curData->mix;
    // Apply CV In
    if (curData->cv_in_dist_connected) {
        if (curData->cv_in_dist_value > 0) {
            curData->dist_with_cv += curData->cv_in_dist_value*(1 - curData->dist_with_cv);
        }
        else {
            curData->dist_with_cv += curData->cv_in_dist_value*curData->dist_with_cv;
        }
    }
    if (curData->cv_in_level_connected) {
        if (curData->cv_in_level_value > 0) {
            curData->level_with_cv += curData->cv_in_level_value*(1 - curData->level_with_cv);
        }
        else {
            curData->level_with_cv += curData->cv_in_level_value*curData->level_with_cv;
        }
    }
    if (curData->cv_in_mix_connected) {
        if (curData->cv_in_mix_value > 0) {
            curData->mix_with_cv += curData->cv_in_mix_value*(1 - curData->mix_with_cv);
        }
        else {
            curData->mix_with_cv += curData->cv_in_mix_value*curData->mix_with_cv;
        }
    }
    // Unfiltered Values
    // Get Buffer Data
    if (curData->audio_in_l_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_l_buffer, 0, myBuffers->audio_in_l_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_l_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_l_buffer, 0, myBuffers->audio_in_l_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_l_samples_prev);
        }
    }
    if (curData->audio_in_r_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_r_buffer, 0, myBuffers->audio_in_r_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_r_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_r_buffer, 0, myBuffers->audio_in_r_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_r_samples_prev);
        }
    }
    // DSP Processing
    TJBox_AudioSample *in_samples[] = {
        myBuffers->audio_in_l_samples,
        myBuffers->audio_in_r_samples,
    };
    TJBox_AudioSample *out_samples[] = {
        myBuffers->audio_out_l_samples,
        myBuffers->audio_out_r_samples,
    };
    curDSP->process(in_samples, out_samples, BATCH_SIZE);
    if (myInstance->crossfade) {
        // cross fade
        TJBox_AudioSample *in_samples_prev[] = {
            myBuffers->audio_in_l_samples_prev,
            myBuffers->audio_in_r_samples_prev,
        };
        TJBox_AudioSample *out_samples_prev[] = {
            myBuffers->audio_out_l_samples_prev,
            myBuffers->audio_out_r_samples_prev,
        };
        prevDSP->process(in_samples_prev, out_samples_prev, BATCH_SIZE);
        for (int i = 0; i < BATCH_SIZE; i++) {
            double cross_fader = (double)myInstance->crossfade_counter/curData->system_sample_rate;
            myBuffers->audio_out_l_samples[i] = (TJBox_AudioSample)(cross_fader*myBuffers->audio_out_l_samples[i] + (1.0-cross_fader)*myBuffers->audio_out_l_samples_prev[i]);
            myBuffers->audio_out_r_samples[i] = (TJBox_AudioSample)(cross_fader*myBuffers->audio_out_r_samples[i] + (1.0-cross_fader)*myBuffers->audio_out_r_samples_prev[i]);
            if (myInstance->crossfade_counter < curData->system_sample_rate) {
                myInstance->crossfade_counter += myInstance->crossfade_increment;
            }
        }
        if (myInstance->crossfade_counter >= curData->system_sample_rate) {
            myInstance->crossfade = false;
        }
    }
    // Silence Detection
    bool audio_out_l_silent = true;
    for (int i = 0; i < myBuffers->audio_out_l_sample_count; i++) {
        if (myBuffers->audio_out_l_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_l_samples[i] > kJBox_SilentThreshold) {
            audio_out_l_silent = false;
            break;
        }
    }
    if (!audio_out_l_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_l_buffer, 0, myBuffers->audio_out_l_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_l_samples);
    }
    bool audio_out_r_silent = true;
    for (int i = 0; i < myBuffers->audio_out_r_sample_count; i++) {
        if (myBuffers->audio_out_r_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_r_samples[i] > kJBox_SilentThreshold) {
            audio_out_r_silent = false;
            break;
        }
    }
    if (!audio_out_r_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_r_buffer, 0, myBuffers->audio_out_r_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_r_samples);
    }
    bool outDiff = false;
    // Write RT Owner
    // Write CV Output
    if (outDiff) {
        // Swap Outputs
        outputs_t *swapOutputs = prevOutputs;
        prevOutputs = curOutputs;
        curOutputs = swapOutputs;
        // Initialize
        curOutputs->copy(prevOutputs);
    }
    // Store Data pointers
    myInstance->data_cur = curData;
    myInstance->data_prev = prevData;
    myInstance->outputs_cur = curOutputs;
    myInstance->outputs_prev = prevOutputs;
    // Store DSP pointers
    myInstance->dsp_cur = curDSP;
    myInstance->dsp_prev = prevDSP;
}


