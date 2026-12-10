-- t00b GUI Script
-- Copyright 2014 Blamsoft, Inc.
format_version = "1.0"

front = jbox.panel{
	graphics= { main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/gui/Device_Name",
			},
		},
		-- Bypass
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Bypass/Bypass/Fader_Bypass/Handle",
			},
			value="/custom_properties/builtin_onoffbypass",
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "Bypass"
			-- crossfade = 50 ms
		},
		-- Model Display
		jbox.value_display{
			graphics={
				main_node="/root/gui/Main_Panel/Model_Display",
				boundaries={left=-10.3, right=10.8, bottom=-6, top=6},
			},
			value = "/custom_properties/model",
			text_style = "Big bold LCD font",
			text_color = { 239, 80, 80, 255},
			-- ui_name = "Tube Model"
			-- short_ui_name = "Model"
			-- shortest_ui_name = "Tube"
			-- ui_selector_text = "A"
			-- ui_selector_text = "B"
			-- ui_selector_text = "C"
			-- ui_selector_text = "D"
			-- crossfade = 50 ms
			-- default = 2
		},
		-- Model Up/Down
		jbox.up_down_button{
			graphics={
				main_node="/root/gui/Main_Panel/Model_Up_Down"
			},
			value = "/custom_properties/model",
		},
		-- Bass Boost
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Main_Panel/Bass_Boost",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value = "/custom_properties/bass_boost",
			-- ui_name = "Bass Boost"
			-- short_ui_name = "Boost"
			-- shortest_ui_name = "BB"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- default = false
			-- crossfade = 50 ms
		},
		-- Knobs
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Main_Panel/Knobs/Dist_Knob",
				boundaries={left=-14, right=14, bottom=-18, top=14},
				hit_boundaries={left=-14, right=14, bottom=-14, top=14},
			},
			value="/custom_properties/dist",
			-- ui_name = "Distortion"
			-- short_ui_name = "Dist"
			-- shortest_ui_name = "Dist"
			-- min = 0
			-- max = 11
			-- default = 5.5
			-- decimals = 1
			-- iir = 0.99
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Main_Panel/Knobs/Mix_Knob",
				boundaries={left=-14, right=14, bottom=-18, top=14},
				hit_boundaries={left=-14, right=14, bottom=-14, top=14},
			},
			value="/custom_properties/mix",
			-- ui_name = "Mix"
			-- short_ui_name = "Mix"
			-- shortest_ui_name = "Mix"
			-- min = 0
			-- max = 11
			-- default = 11.0
			-- decimals = 1
			-- iir = 0.99
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Main_Panel/Knobs/Level_Knob",
				boundaries={left=-14, right=14, bottom=-18, top=14},
				hit_boundaries={left=-14, right=14, bottom=-14, top=14},
			},
			value="/custom_properties/level",
			-- ui_name = "Level"
			-- short_ui_name = "Level"
			-- shortest_ui_name = "Levl"
			-- min = 0
			-- max = 11
			-- default = 5.5
			-- decimals = 1
			-- iir = 0.99
		},
		-- Tone
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Main_Panel/Tone",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value = "/custom_properties/tone",
			-- ui_name = "Tone"
			-- short_ui_name = "Tone"
			-- shortest_ui_name = "Tone"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- default = true
			-- crossfade = 50 ms
		},
		-- Tone Sliders
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Main_Panel/Tone_Controls/Bass_Fader",
				boundaries={left=-8, right=8, bottom=-15, top=15},
				hit_boundaries={left=-8, right=8, bottom=-15, top=15},
			},
			value="/custom_properties/bass",
			inset1 = 2.7,
			inset2 = 2.7,
			handle_size_mm = 6.5,
			-- ui_name = "Bass"
			-- short_ui_name = "Bass"
			-- shortest_ui_name = "Bass"
			-- min = -11
			-- max = 11
			-- default = 0
			-- decimals = 1
			-- iir = 0.995
		},
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Main_Panel/Tone_Controls/Mid_Fader",
				boundaries={left=-8, right=8, bottom=-15, top=15},
				hit_boundaries={left=-8, right=8, bottom=-15, top=15},
			},
			value="/custom_properties/mid",
			inset1 = 2.7,
			inset2 = 2.7,
			handle_size_mm = 6.5,
			-- ui_name = "Mid"
			-- short_ui_name = "Mid"
			-- shortest_ui_name = "Mid"
			-- min = -11
			-- max = 11
			-- default = 0
			-- decimals = 1
			-- iir = 0.995
		},
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Main_Panel/Tone_Controls/Treb_Fader",
				boundaries={left=-8, right=8, bottom=-15, top=15},
				hit_boundaries={left=-8, right=8, bottom=-15, top=15},
			},
			value="/custom_properties/treble",
			inset1 = 2.7,
			inset2 = 2.7,
			handle_size_mm = 6.5,
			-- ui_name = "Treble"
			-- short_ui_name = "Treble"
			-- shortest_ui_name = "Treb"
			-- min = -11
			-- max = 11
			-- default = 0
			-- decimals = 1
			-- iir = 0.995
		},
-- Ua
		--jbox.blob{
			-- value="/custom_properties/ua_table_a_48000",
			-- default = "/Private/Ua_table_a_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_a_96000",
			-- default = "/Private/Ua_table_a_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_a_192000",
			-- default = "/Private/Ua_table_a_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_a_384000",
			-- default = "/Private/Ua_table_a_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_b_48000",
			-- default = "/Private/Ua_table_b_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_b_96000",
			-- default = "/Private/Ua_table_b_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_b_192000",
			-- default = "/Private/Ua_table_b_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_b_384000",
			-- default = "/Private/Ua_table_b_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_c_48000",
			-- default = "/Private/Ua_table_c_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_c_96000",
			-- default = "/Private/Ua_table_c_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_c_192000",
			-- default = "/Private/Ua_table_c_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_c_384000",
			-- default = "/Private/Ua_table_c_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_d_48000",
			-- default = "/Private/Ua_table_d_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_d_96000",
			-- default = "/Private/Ua_table_d_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_d_192000",
			-- default = "/Private/Ua_table_d_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/ua_table_d_384000",
			-- default = "/Private/Ua_table_d_384000.blob"
		--},
-- Uk
		--jbox.blob{
			-- value="/custom_properties/uk_table_a_48000",
			-- default = "/Private/Uk_table_a_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_a_96000",
			-- default = "/Private/Uk_table_a_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_a_192000",
			-- default = "/Private/Uk_table_a_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_a_384000",
			-- default = "/Private/Uk_table_a_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_b_48000",
			-- default = "/Private/Uk_table_b_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_b_96000",
			-- default = "/Private/Uk_table_b_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_b_192000",
			-- default = "/Private/Uk_table_b_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_b_384000",
			-- default = "/Private/Uk_table_b_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_c_48000",
			-- default = "/Private/Uk_table_c_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_c_96000",
			-- default = "/Private/Uk_table_c_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_c_192000",
			-- default = "/Private/Uk_table_c_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_c_384000",
			-- default = "/Private/Uk_table_c_384000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_d_48000",
			-- default = "/Private/Uk_table_d_48000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_d_96000",
			-- default = "/Private/Uk_table_d_96000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_d_192000",
			-- default = "/Private/Uk_table_d_192000.blob"
		--},
		--jbox.blob{
			-- value="/custom_properties/uk_table_d_384000",
			-- default = "/Private/Uk_table_d_384000.blob"
		--},
	},
}

back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Connections
		jbox.audio_input_socket{
			graphics={
				main_node="/root/Sockets/Audio_Sockets/Audio_In_L",
			},
			socket = "/audio_inputs/audio_in_l",
			-- ui_name = "Audio Input Left"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/Sockets/Audio_Sockets/Audio_In_R",
			},
			socket = "/audio_inputs/audio_in_r",
			-- ui_name = "Audio Input Right"
		},
		jbox.audio_output_socket{
			graphics={
				main_node="/root/Sockets/Audio_Sockets/Audio_Out_L",
			},
			socket = "/audio_outputs/audio_out_l",
			-- ui_name = "Audio Output Left"
		},
		jbox.audio_output_socket{
			graphics={
				main_node="/root/Sockets/Audio_Sockets/Audio_Out_R",
			},
			socket = "/audio_outputs/audio_out_r",
			-- ui_name = "Audio Output Right"
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Dist",
			},
			socket = "/cv_inputs/cv_in_dist",
			-- ui_name = "CV Input Dist"
			-- value = "/custom_properties/dist"
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Dist_Trim",
			},
			socket = "/cv_inputs/cv_in_dist",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Level",
			},
			socket = "/cv_inputs/cv_in_level",
			-- ui_name = "CV Input Level"
			-- value = "/custom_properties/level"
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Level_Trim",
			},
			socket = "/cv_inputs/cv_in_level",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Mix",
			},
			socket = "/cv_inputs/cv_in_mix",
			-- ui_name = "CV Input Mix"
			-- value = "/custom_properties/mix"
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/Sockets/CV_Sockets/CV_In_Mix_Trim",
			},
			socket = "/cv_inputs/cv_in_mix",
		},
		-- Switches
		jbox.sequence_fader{
			graphics={
				main_node="/root/Switches/Quality_Switch_Fader",
				boundaries={left=-11, right=11, bottom=-4, top=4},
			},
			value = "/custom_properties/quality",
			orientation = "horizontal",
			inset1 = 1.4,
			inset2 = 1.4,
			handle_size_mm = 5.2,
			-- ui_name = "Quality"
			-- default = 2
			-- ui_selector_text = "Supersaver"
			-- ui_selector_text = "Conservative"
			-- ui_selector_text = "Normal"
			-- ui_selector_text = "Splurge"
			-- midi_cc = none
			-- crossfade = 50 ms
		},
		-- Placeholder
		jbox.placeholder{
			graphics={
				main_node="/root/Placeholder",
			},
		},
	}
}

folded_front = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/gui/Device_Name",
			},
		},
		-- Bypass
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Bypass/Bypass/Fader_Bypass/Handle",
			},
			value="/custom_properties/builtin_onoffbypass",
		},
	}
}

folded_back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
	},
	cable_origin = { main_node="/root/Cable_Origin" }
}


































































