class CfgSFX
{
	class SFX11_IncomingAlarm_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Incoming Alarm";
		s1[] = { "11thMusic\Soundeffects\Incomingalarm.ogg", 1, 1, 500, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
	class SFX11_CloseBoat_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Close Boat";
		s1[] = { "11thMusic\Soundeffects\closeboat.ogg", 1, 1, 300, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
	class SFX11_FarBoat_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Far Boat";
		s1[] = { "11thMusic\Soundeffects\farboat.ogg", 1, 1, 800, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
	class SFX11_PowerCutoff_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Power Cutoff";
		s1[] = { "11thMusic\Soundeffects\powercutoff.ogg", 1, 1, 200, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
	class SFX11_Siren_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Siren";
		s1[] = { "11thMusic\Soundeffects\siren.ogg", 1, 1, 800, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
	class SFX11_Torture_SFX
	{
		sounds[] = { "s1" };
		name = "[11th] Torture";
		s1[] = { "11thMusic\Soundeffects\torturenew.ogg", 1, 1, 100, 1, 0, 0, 0 };
		empty[] = { "", 0, 0, 0, 0, 0, 0, 0 };
	};
};

class CfgSounds
{
	class SFX11_IncomingAlarm
	{
		name = "[11th] Incoming Alarm";
		sound[] = { "11thMusic\Soundeffects\Incomingalarm.ogg", "db+0", 1 };
		titles[] = {};
	};
	class SFX11_CloseBoat
	{
		name = "[11th] Close Boat";
		sound[] = { "11thMusic\Soundeffects\closeboat.ogg", "db+0", 1 };
		titles[] = {};
	};
	class SFX11_FarBoat
	{
		name = "[11th] Far Boat";
		sound[] = { "11thMusic\Soundeffects\farboat.ogg", "db+0", 1 };
		titles[] = {};
	};
	class SFX11_PowerCutoff
	{
		name = "[11th] Power Cutoff";
		sound[] = { "11thMusic\Soundeffects\powercutoff.ogg", "db+0", 1 };
		titles[] = {};
	};
	class SFX11_Siren
	{
		name = "[11th] Siren";
		sound[] = { "11thMusic\Soundeffects\siren.ogg", "db+0", 1 };
		titles[] = {};
	};
	class SFX11_Torture
	{
		name = "[11th] Torture";
		sound[] = { "11thMusic\Soundeffects\torturenew.ogg", "db+0", 1 };
		titles[] = {};
	};
};

class CfgVehicles
{
	class Sound;
	class SFX11_IncomingAlarm: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_IncomingAlarm_SFX";
		displayName = "[11th] Incoming Alarm";
	};
	class SFX11_CloseBoat: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_CloseBoat_SFX";
		displayName = "[11th] Close Boat";
	};
	class SFX11_FarBoat: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_FarBoat_SFX";
		displayName = "[11th] Far Boat";
	};
	class SFX11_PowerCutoff: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_PowerCutoff_SFX";
		displayName = "[11th] Power Cutoff";
	};
	class SFX11_Siren: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_Siren_SFX";
		displayName = "[11th] Siren";
	};
	class SFX11_Torture: Sound
	{
		author = "Xur";
		scope = 2;
		scopeCurator = 2;
		sound = "SFX11_Torture_SFX";
		displayName = "[11th] Torture";
	};
};
