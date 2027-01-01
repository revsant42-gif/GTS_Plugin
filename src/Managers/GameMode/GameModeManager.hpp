#pragma once
#include "Config/Settings/SettingsGameplay.hpp"

namespace GTS {

	enum class BalanceModeInfo {
		SizeGain_Penalty,
		ShrinkRate_Base,
		ShrinkRate_Combat,
	};

	class GameModeManager {
		public:
		static void ApplyGameMode(Actor* a_Actor, const LActiveGamemode_t& a_SelectedGameMode, const float& a_GrowthRate, const float& a_ShrinkRate);
		static void GameMode(Actor* actor);
		static void OnFootstep(Actor* a_Actor);
		static void OnSleep(float a_Hours);
		static bool HasNoSizeLimit(Actor* a_Actor);
		static void OnConsume(Actor* a_Actor);
		static void OnAnimEvent(Actor* a_Actor, const std::string& a_Tag, const std::string& a_Payload);
		static bool KeepsMorphs(Actor* a_Actor);
	};
}
