-- t00b Distortion Properties Script
-- Copyright 2013 Blamsoft, Inc.
format_version = "1.0"

custom_properties = jbox.property_set{
    document_owner = {
        properties = {
            model = jbox.number{
                property_tag = 200,
                default = 2,
                steps = 4,
                ui_name = jbox.ui_text("Tube Model"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("A"),
                    jbox.ui_text("B"),
                    jbox.ui_text("C"),
                    jbox.ui_text("D"),
                },
            },
            bass_boost = jbox.boolean{
                property_tag = 201,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Bass Boost"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            dist = jbox.number{
                property_tag = 202,
                default = 0.5,
                ui_name = jbox.ui_text("Distortion"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            mix = jbox.number{
                property_tag = 203,
                default = 1,
                ui_name = jbox.ui_text("Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            level = jbox.number{
                property_tag = 204,
                default = 0.5,
                ui_name = jbox.ui_text("Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            tone = jbox.boolean{
                property_tag = 205,
                default = true,
                steps = 2,
                ui_name = jbox.ui_text("Tone"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            bass = jbox.number{
                property_tag = 206,
                default = 0.5,
                ui_name = jbox.ui_text("Bass"),
                ui_type = jbox.ui_linear{
                    min = -11,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            mid = jbox.number{
                property_tag = 207,
                default = 0.5,
                ui_name = jbox.ui_text("Mid"),
                ui_type = jbox.ui_linear{
                    min = -11,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            treble = jbox.number{
                property_tag = 208,
                default = 0.5,
                ui_name = jbox.ui_text("Treble"),
                ui_type = jbox.ui_linear{
                    min = -11,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            quality = jbox.number{
                property_tag = 209,
                default = 2,
                steps = 4,
                ui_name = jbox.ui_text("Quality"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Supersaver"),
                    jbox.ui_text("Conservative"),
                    jbox.ui_text("Normal"),
                    jbox.ui_text("Splurge"),
                },
            },
        },
    },
    rtc_owner = {
        properties = {
            instance = jbox.native_object{
                property_tag = 210,
                default = {"Instance", {}}
            },
            ua_table_a_48000 = jbox.blob{
                property_tag = 211,
                default = "/Private/Ua_table_a_48000.blob",
            },
            ua_table_a_96000 = jbox.blob{
                property_tag = 212,
                default = "/Private/Ua_table_a_96000.blob",
            },
            ua_table_a_192000 = jbox.blob{
                property_tag = 213,
                default = "/Private/Ua_table_a_192000.blob",
            },
            ua_table_a_384000 = jbox.blob{
                property_tag = 214,
                default = "/Private/Ua_table_a_384000.blob",
            },
            ua_table_b_48000 = jbox.blob{
                property_tag = 215,
                default = "/Private/Ua_table_b_48000.blob",
            },
            ua_table_b_96000 = jbox.blob{
                property_tag = 216,
                default = "/Private/Ua_table_b_96000.blob",
            },
            ua_table_b_192000 = jbox.blob{
                property_tag = 217,
                default = "/Private/Ua_table_b_192000.blob",
            },
            ua_table_b_384000 = jbox.blob{
                property_tag = 218,
                default = "/Private/Ua_table_b_384000.blob",
            },
            ua_table_c_48000 = jbox.blob{
                property_tag = 219,
                default = "/Private/Ua_table_c_48000.blob",
            },
            ua_table_c_96000 = jbox.blob{
                property_tag = 220,
                default = "/Private/Ua_table_c_96000.blob",
            },
            ua_table_c_192000 = jbox.blob{
                property_tag = 221,
                default = "/Private/Ua_table_c_192000.blob",
            },
            ua_table_c_384000 = jbox.blob{
                property_tag = 222,
                default = "/Private/Ua_table_c_384000.blob",
            },
            ua_table_d_48000 = jbox.blob{
                property_tag = 223,
                default = "/Private/Ua_table_d_48000.blob",
            },
            ua_table_d_96000 = jbox.blob{
                property_tag = 224,
                default = "/Private/Ua_table_d_96000.blob",
            },
            ua_table_d_192000 = jbox.blob{
                property_tag = 225,
                default = "/Private/Ua_table_d_192000.blob",
            },
            ua_table_d_384000 = jbox.blob{
                property_tag = 226,
                default = "/Private/Ua_table_d_384000.blob",
            },
            uk_table_a_48000 = jbox.blob{
                property_tag = 227,
                default = "/Private/Uk_table_a_48000.blob",
            },
            uk_table_a_96000 = jbox.blob{
                property_tag = 228,
                default = "/Private/Uk_table_a_96000.blob",
            },
            uk_table_a_192000 = jbox.blob{
                property_tag = 229,
                default = "/Private/Uk_table_a_192000.blob",
            },
            uk_table_a_384000 = jbox.blob{
                property_tag = 230,
                default = "/Private/Uk_table_a_384000.blob",
            },
            uk_table_b_48000 = jbox.blob{
                property_tag = 231,
                default = "/Private/Uk_table_b_48000.blob",
            },
            uk_table_b_96000 = jbox.blob{
                property_tag = 232,
                default = "/Private/Uk_table_b_96000.blob",
            },
            uk_table_b_192000 = jbox.blob{
                property_tag = 233,
                default = "/Private/Uk_table_b_192000.blob",
            },
            uk_table_b_384000 = jbox.blob{
                property_tag = 234,
                default = "/Private/Uk_table_b_384000.blob",
            },
            uk_table_c_48000 = jbox.blob{
                property_tag = 235,
                default = "/Private/Uk_table_c_48000.blob",
            },
            uk_table_c_96000 = jbox.blob{
                property_tag = 236,
                default = "/Private/Uk_table_c_96000.blob",
            },
            uk_table_c_192000 = jbox.blob{
                property_tag = 237,
                default = "/Private/Uk_table_c_192000.blob",
            },
            uk_table_c_384000 = jbox.blob{
                property_tag = 238,
                default = "/Private/Uk_table_c_384000.blob",
            },
            uk_table_d_48000 = jbox.blob{
                property_tag = 239,
                default = "/Private/Uk_table_d_48000.blob",
            },
            uk_table_d_96000 = jbox.blob{
                property_tag = 240,
                default = "/Private/Uk_table_d_96000.blob",
            },
            uk_table_d_192000 = jbox.blob{
                property_tag = 241,
                default = "/Private/Uk_table_d_192000.blob",
            },
            uk_table_d_384000 = jbox.blob{
                property_tag = 242,
                default = "/Private/Uk_table_d_384000.blob",
            },
        }
    },
    rt_owner = {
        properties = {
        }
    }
}

midi_implementation_chart = {
    midi_cc_chart = {
        [4]  = "/custom_properties/model",
        [5]  = "/custom_properties/bass_boost",
        [7]  = "/custom_properties/dist",
        [8]  = "/custom_properties/mix",
        [10]  = "/custom_properties/level",
        [12]  = "/custom_properties/tone",
        [13]  = "/custom_properties/bass",
        [14]  = "/custom_properties/mid",
        [15]  = "/custom_properties/treble",
    }
}

remote_implementation_chart = {
    ["/custom_properties/model"] = { internal_name = "Tube Model", short_ui_name = jbox.ui_text("Model"), shortest_ui_name = jbox.ui_text("Tube")},
    ["/custom_properties/bass_boost"] = { internal_name = "Bass Boost", short_ui_name = jbox.ui_text("Boost"), shortest_ui_name = jbox.ui_text("BB")},
    ["/custom_properties/dist"] = { internal_name = "Distortion", short_ui_name = jbox.ui_text("Dist"), shortest_ui_name = jbox.ui_text("Dist")},
    ["/custom_properties/mix"] = { internal_name = "Mix", short_ui_name = jbox.ui_text("Mix"), shortest_ui_name = jbox.ui_text("Mix")},
    ["/custom_properties/level"] = { internal_name = "Level", short_ui_name = jbox.ui_text("Level"), shortest_ui_name = jbox.ui_text("Levl")},
    ["/custom_properties/tone"] = { internal_name = "Tone", short_ui_name = jbox.ui_text("Tone"), shortest_ui_name = jbox.ui_text("Tone")},
    ["/custom_properties/bass"] = { internal_name = "Bass", short_ui_name = jbox.ui_text("Bass"), shortest_ui_name = jbox.ui_text("Bass")},
    ["/custom_properties/mid"] = { internal_name = "Mid", short_ui_name = jbox.ui_text("Mid"), shortest_ui_name = jbox.ui_text("Mid")},
    ["/custom_properties/treble"] = { internal_name = "Treble", short_ui_name = jbox.ui_text("Treble"), shortest_ui_name = jbox.ui_text("Treb")},
}

ui_groups = {
}

audio_inputs = {
    audio_in_l = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left")
    },
    audio_in_r = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right")
    },
}

audio_outputs = {
    audio_out_l = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Left")
    },
    audio_out_r = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Right")
    },
}

cv_inputs = {
    cv_in_dist = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Dist")
    },
    cv_in_level = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Level")
    },
    cv_in_mix = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Mix")
    },
}

cv_outputs = {
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_l",
    right = "/audio_inputs/audio_in_r",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_outputs/audio_out_l",
    right = "/audio_outputs/audio_out_r",
}

jbox.add_stereo_effect_routing_hint{
    type = "true_stereo",
    left_input = "/audio_inputs/audio_in_l",
    right_input = "/audio_inputs/audio_in_r",
    left_output = "/audio_outputs/audio_out_l",
    right_output = "/audio_outputs/audio_out_r",
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_inputs/audio_in_l",
    right = "/audio_inputs/audio_in_r",
    auto_route_enable = true,
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_outputs/audio_out_l",
    right = "/audio_outputs/audio_out_r",
    auto_route_enable = true,
}

jbox.set_effect_auto_bypass_routing {
    {"/audio_inputs/audio_in_l", "/audio_outputs/audio_out_l"},
    {"/audio_inputs/audio_in_r", "/audio_outputs/audio_out_r"},
}


