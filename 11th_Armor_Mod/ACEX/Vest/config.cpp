// M43/D squad armors - XtdGear (ACEAX) option config
// Classnames follow the squad addons: FTCPA_V_M43D_<Light|ODST>_<level>[_<collar>]_<squad> and TCP_V_M43D_<Pads|BREACHER|SHARPSHOOTER>_<level>[_<collar>]_<squad>
//   level: none = base, 1 = belt, 2 = thighs, 3 = shins, 4 = gauntlets; collar: 1 = flak, 2 = armored
// Squads: 1stSquad, 2ndSquad, 3rdSquad, HQ, Medic
// Each squad gets its own XtdGear model so its items form their own option group.
// Every XtdGearInfos classname must exist as an item in CfgWeapons.
// TACPAD / UGPS variants are not listed, matching the original TCP M43D ACEAX config.
class CfgPatches
{
	class FTCPA_ACEAX_M43D_Squads
	{
		addonRootClass="FTCPA";
		name="Fox's TCP - ACEAX - Vests - M43D Squad Armor";
		requiredAddons[]=
		{
			"TCP_Data",
			"aceax_main"
		};
		skipWhenMissingDependencies=1;
		units[]={};
		weapons[]={};
	};
};
class XtdGearModels
{
	class CfgWeapons
	{
		// ---- 1stSquad ----
		class FTCPA_V_M43D_1stSquad
		{
			label="M43/D CBBAS (1stSquad)";
			author="Fox";
			options[]=
			{
				"belt",
				"collar",
				"shoulders",
				"legs",
				"arms"
			};
			class belt
			{
				label="Belt";
				values[]=
				{
					"None",
					"Belt"
				};
				class None
				{
					label="None";
				};
				class Belt
				{
					label="Belt";
				};
			};
			class collar
			{
				label="Collar";
				values[]=
				{
					"None",
					"Flak",
					"Armored"
				};
				class None
				{
					label="None";
				};
				class Flak
				{
					label="Flak";
				};
				class Armored
				{
					label="Armored";
				};
			};
			class shoulders
			{
				label="Shoulders";
				values[]=
				{
					"None",
					"Pads",
					"ODST",
					"BREACHER",
					"SHARPSHOOTER"
				};
				class None
				{
					label="None";
				};
				class Pads
				{
					label="Pads";
				};
				class ODST
				{
					label="ODST";
				};
				class Breacher
				{
					label="BREACHER";
				};
				class Sharpshooter
				{
					label="SHARPSHOOTER";
				};
			};
			class legs
			{
				label="Legs";
				values[]=
				{
					"None",
					"Thigh",
					"Shin"
				};
				class None
				{
					label="None";
				};
				class Thigh
				{
					label="Thigh";
				};
				class Shin
				{
					label="Shin";
				};
			};
			class arms
			{
				label="Arms";
				values[]=
				{
					"None",
					"Gauntlets"
				};
				class None
				{
					label="None";
				};
				class Gauntlets
				{
					label="Gauntlets";
				};
			};
		};
		// ---- 2ndSquad ----
		class FTCPA_V_M43D_2ndSquad
		{
			label="M43/D CBBAS (2ndSquad)";
			author="Fox";
			options[]=
			{
				"belt",
				"collar",
				"shoulders",
				"legs",
				"arms"
			};
			class belt
			{
				label="Belt";
				values[]=
				{
					"None",
					"Belt"
				};
				class None
				{
					label="None";
				};
				class Belt
				{
					label="Belt";
				};
			};
			class collar
			{
				label="Collar";
				values[]=
				{
					"None",
					"Flak",
					"Armored"
				};
				class None
				{
					label="None";
				};
				class Flak
				{
					label="Flak";
				};
				class Armored
				{
					label="Armored";
				};
			};
			class shoulders
			{
				label="Shoulders";
				values[]=
				{
					"None",
					"Pads",
					"ODST",
					"BREACHER",
					"SHARPSHOOTER"
				};
				class None
				{
					label="None";
				};
				class Pads
				{
					label="Pads";
				};
				class ODST
				{
					label="ODST";
				};
				class Breacher
				{
					label="BREACHER";
				};
				class Sharpshooter
				{
					label="SHARPSHOOTER";
				};
			};
			class legs
			{
				label="Legs";
				values[]=
				{
					"None",
					"Thigh",
					"Shin"
				};
				class None
				{
					label="None";
				};
				class Thigh
				{
					label="Thigh";
				};
				class Shin
				{
					label="Shin";
				};
			};
			class arms
			{
				label="Arms";
				values[]=
				{
					"None",
					"Gauntlets"
				};
				class None
				{
					label="None";
				};
				class Gauntlets
				{
					label="Gauntlets";
				};
			};
		};
		// ---- 3rdSquad ----
		class FTCPA_V_M43D_3rdSquad
		{
			label="M43/D CBBAS (3rdSquad)";
			author="Fox";
			options[]=
			{
				"belt",
				"collar",
				"shoulders",
				"legs",
				"arms"
			};
			class belt
			{
				label="Belt";
				values[]=
				{
					"None",
					"Belt"
				};
				class None
				{
					label="None";
				};
				class Belt
				{
					label="Belt";
				};
			};
			class collar
			{
				label="Collar";
				values[]=
				{
					"None",
					"Flak",
					"Armored"
				};
				class None
				{
					label="None";
				};
				class Flak
				{
					label="Flak";
				};
				class Armored
				{
					label="Armored";
				};
			};
			class shoulders
			{
				label="Shoulders";
				values[]=
				{
					"None",
					"Pads",
					"ODST",
					"BREACHER",
					"SHARPSHOOTER"
				};
				class None
				{
					label="None";
				};
				class Pads
				{
					label="Pads";
				};
				class ODST
				{
					label="ODST";
				};
				class Breacher
				{
					label="BREACHER";
				};
				class Sharpshooter
				{
					label="SHARPSHOOTER";
				};
			};
			class legs
			{
				label="Legs";
				values[]=
				{
					"None",
					"Thigh",
					"Shin"
				};
				class None
				{
					label="None";
				};
				class Thigh
				{
					label="Thigh";
				};
				class Shin
				{
					label="Shin";
				};
			};
			class arms
			{
				label="Arms";
				values[]=
				{
					"None",
					"Gauntlets"
				};
				class None
				{
					label="None";
				};
				class Gauntlets
				{
					label="Gauntlets";
				};
			};
		};
		// ---- HQ ----
		class FTCPA_V_M43D_HQ
		{
			label="M43/D CBBAS (HQ)";
			author="Fox";
			options[]=
			{
				"belt",
				"collar",
				"shoulders",
				"legs",
				"arms"
			};
			class belt
			{
				label="Belt";
				values[]=
				{
					"None",
					"Belt"
				};
				class None
				{
					label="None";
				};
				class Belt
				{
					label="Belt";
				};
			};
			class collar
			{
				label="Collar";
				values[]=
				{
					"None",
					"Flak",
					"Armored"
				};
				class None
				{
					label="None";
				};
				class Flak
				{
					label="Flak";
				};
				class Armored
				{
					label="Armored";
				};
			};
			class shoulders
			{
				label="Shoulders";
				values[]=
				{
					"None",
					"Pads",
					"ODST",
					"BREACHER",
					"SHARPSHOOTER"
				};
				class None
				{
					label="None";
				};
				class Pads
				{
					label="Pads";
				};
				class ODST
				{
					label="ODST";
				};
				class Breacher
				{
					label="BREACHER";
				};
				class Sharpshooter
				{
					label="SHARPSHOOTER";
				};
			};
			class legs
			{
				label="Legs";
				values[]=
				{
					"None",
					"Thigh",
					"Shin"
				};
				class None
				{
					label="None";
				};
				class Thigh
				{
					label="Thigh";
				};
				class Shin
				{
					label="Shin";
				};
			};
			class arms
			{
				label="Arms";
				values[]=
				{
					"None",
					"Gauntlets"
				};
				class None
				{
					label="None";
				};
				class Gauntlets
				{
					label="Gauntlets";
				};
			};
		};
		// ---- Medic ----
		class FTCPA_V_M43D_Medic
		{
			label="M43/D CBBAS (Medic)";
			author="Fox";
			options[]=
			{
				"belt",
				"collar",
				"shoulders",
				"legs",
				"arms"
			};
			class belt
			{
				label="Belt";
				values[]=
				{
					"None",
					"Belt"
				};
				class None
				{
					label="None";
				};
				class Belt
				{
					label="Belt";
				};
			};
			class collar
			{
				label="Collar";
				values[]=
				{
					"None",
					"Flak",
					"Armored"
				};
				class None
				{
					label="None";
				};
				class Flak
				{
					label="Flak";
				};
				class Armored
				{
					label="Armored";
				};
			};
			class shoulders
			{
				label="Shoulders";
				values[]=
				{
					"None",
					"Pads",
					"ODST",
					"BREACHER",
					"SHARPSHOOTER"
				};
				class None
				{
					label="None";
				};
				class Pads
				{
					label="Pads";
				};
				class ODST
				{
					label="ODST";
				};
				class Breacher
				{
					label="BREACHER";
				};
				class Sharpshooter
				{
					label="SHARPSHOOTER";
				};
			};
			class legs
			{
				label="Legs";
				values[]=
				{
					"None",
					"Thigh",
					"Shin"
				};
				class None
				{
					label="None";
				};
				class Thigh
				{
					label="Thigh";
				};
				class Shin
				{
					label="Shin";
				};
			};
			class arms
			{
				label="Arms";
				values[]=
				{
					"None",
					"Gauntlets"
				};
				class None
				{
					label="None";
				};
				class Gauntlets
				{
					label="Gauntlets";
				};
			};
		};
	};
};
class XtdGearInfos
{
	class CfgWeapons
	{
		// ---- 1stSquad ----
		// Light + ODST (FTCPA_ prefix)
		class FTCPA_V_M43D_Light_1stSquad
		{
			model="FTCPA_V_M43D_1stSquad";
			camo="Black";
			belt="None";
			collar="None";
			shoulders="None";
			legs="None";
			arms="None";
		};
		class FTCPA_V_M43D_Light_1_1stSquad: FTCPA_V_M43D_Light_1stSquad
		{
			belt="Belt";
			shoulders="None";
		};
		class FTCPA_V_M43D_Light_1_1_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_1_2_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_2_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_Light_2_1_1stSquad: FTCPA_V_M43D_Light_2_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_2_2_1stSquad: FTCPA_V_M43D_Light_2_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_3_1stSquad: FTCPA_V_M43D_Light_2_1stSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_Light_3_1_1stSquad: FTCPA_V_M43D_Light_3_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_3_2_1stSquad: FTCPA_V_M43D_Light_3_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_4_1stSquad: FTCPA_V_M43D_Light_3_1stSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_Light_4_1_1stSquad: FTCPA_V_M43D_Light_4_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_4_2_1stSquad: FTCPA_V_M43D_Light_4_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_1_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			shoulders="ODST";
		};
		class FTCPA_V_M43D_ODST_1_1_1stSquad: FTCPA_V_M43D_ODST_1_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_1_2_1stSquad: FTCPA_V_M43D_ODST_1_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_2_1stSquad: FTCPA_V_M43D_ODST_1_1stSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_ODST_2_1_1stSquad: FTCPA_V_M43D_ODST_2_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_2_2_1stSquad: FTCPA_V_M43D_ODST_2_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_3_1stSquad: FTCPA_V_M43D_ODST_2_1stSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_ODST_3_1_1stSquad: FTCPA_V_M43D_ODST_3_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_3_2_1stSquad: FTCPA_V_M43D_ODST_3_1stSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_4_1stSquad: FTCPA_V_M43D_ODST_3_1stSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_ODST_4_1_1stSquad: FTCPA_V_M43D_ODST_4_1stSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_4_2_1stSquad: FTCPA_V_M43D_ODST_4_1stSquad
		{
			collar="Armored";
		};
		// Pads / BREACHER / SHARPSHOOTER (TCP_ prefix, as in the squad addons)
		class TCP_V_M43D_Pads_1_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			shoulders="Pads";
		};
		class TCP_V_M43D_Pads_1_1_1stSquad: TCP_V_M43D_Pads_1_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_1_2_1stSquad: TCP_V_M43D_Pads_1_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_2_1stSquad: TCP_V_M43D_Pads_1_1stSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_Pads_2_1_1stSquad: TCP_V_M43D_Pads_2_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_2_2_1stSquad: TCP_V_M43D_Pads_2_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_3_1stSquad: TCP_V_M43D_Pads_2_1stSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_Pads_3_1_1stSquad: TCP_V_M43D_Pads_3_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_3_2_1stSquad: TCP_V_M43D_Pads_3_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_4_1stSquad: TCP_V_M43D_Pads_3_1stSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_Pads_4_1_1stSquad: TCP_V_M43D_Pads_4_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_4_2_1stSquad: TCP_V_M43D_Pads_4_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_1_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			shoulders="BREACHER";
		};
		class TCP_V_M43D_BREACHER_1_1_1stSquad: TCP_V_M43D_BREACHER_1_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_1_2_1stSquad: TCP_V_M43D_BREACHER_1_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_2_1stSquad: TCP_V_M43D_BREACHER_1_1stSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_BREACHER_2_1_1stSquad: TCP_V_M43D_BREACHER_2_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_2_2_1stSquad: TCP_V_M43D_BREACHER_2_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_3_1stSquad: TCP_V_M43D_BREACHER_2_1stSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_BREACHER_3_1_1stSquad: TCP_V_M43D_BREACHER_3_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_3_2_1stSquad: TCP_V_M43D_BREACHER_3_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_4_1stSquad: TCP_V_M43D_BREACHER_3_1stSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_BREACHER_4_1_1stSquad: TCP_V_M43D_BREACHER_4_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_4_2_1stSquad: TCP_V_M43D_BREACHER_4_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1stSquad: FTCPA_V_M43D_Light_1_1stSquad
		{
			shoulders="SHARPSHOOTER";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_1stSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_1stSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_1stSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_1stSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_4_1stSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_4_1stSquad
		{
			collar="Armored";
		};
		// ---- 2ndSquad ----
		// Light + ODST (FTCPA_ prefix)
		class FTCPA_V_M43D_Light_2ndSquad
		{
			model="FTCPA_V_M43D_2ndSquad";
			camo="Black";
			belt="None";
			collar="None";
			shoulders="None";
			legs="None";
			arms="None";
		};
		class FTCPA_V_M43D_Light_1_2ndSquad: FTCPA_V_M43D_Light_2ndSquad
		{
			belt="Belt";
			shoulders="None";
		};
		class FTCPA_V_M43D_Light_1_1_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_1_2_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_2_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_Light_2_1_2ndSquad: FTCPA_V_M43D_Light_2_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_2_2_2ndSquad: FTCPA_V_M43D_Light_2_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_3_2ndSquad: FTCPA_V_M43D_Light_2_2ndSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_Light_3_1_2ndSquad: FTCPA_V_M43D_Light_3_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_3_2_2ndSquad: FTCPA_V_M43D_Light_3_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_4_2ndSquad: FTCPA_V_M43D_Light_3_2ndSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_Light_4_1_2ndSquad: FTCPA_V_M43D_Light_4_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_4_2_2ndSquad: FTCPA_V_M43D_Light_4_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_1_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			shoulders="ODST";
		};
		class FTCPA_V_M43D_ODST_1_1_2ndSquad: FTCPA_V_M43D_ODST_1_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_1_2_2ndSquad: FTCPA_V_M43D_ODST_1_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_2_2ndSquad: FTCPA_V_M43D_ODST_1_2ndSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_ODST_2_1_2ndSquad: FTCPA_V_M43D_ODST_2_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_2_2_2ndSquad: FTCPA_V_M43D_ODST_2_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_3_2ndSquad: FTCPA_V_M43D_ODST_2_2ndSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_ODST_3_1_2ndSquad: FTCPA_V_M43D_ODST_3_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_3_2_2ndSquad: FTCPA_V_M43D_ODST_3_2ndSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_4_2ndSquad: FTCPA_V_M43D_ODST_3_2ndSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_ODST_4_1_2ndSquad: FTCPA_V_M43D_ODST_4_2ndSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_4_2_2ndSquad: FTCPA_V_M43D_ODST_4_2ndSquad
		{
			collar="Armored";
		};
		// Pads / BREACHER / SHARPSHOOTER (TCP_ prefix, as in the squad addons)
		class TCP_V_M43D_Pads_1_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			shoulders="Pads";
		};
		class TCP_V_M43D_Pads_1_1_2ndSquad: TCP_V_M43D_Pads_1_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_1_2_2ndSquad: TCP_V_M43D_Pads_1_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_2_2ndSquad: TCP_V_M43D_Pads_1_2ndSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_Pads_2_1_2ndSquad: TCP_V_M43D_Pads_2_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_2_2_2ndSquad: TCP_V_M43D_Pads_2_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_3_2ndSquad: TCP_V_M43D_Pads_2_2ndSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_Pads_3_1_2ndSquad: TCP_V_M43D_Pads_3_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_3_2_2ndSquad: TCP_V_M43D_Pads_3_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_4_2ndSquad: TCP_V_M43D_Pads_3_2ndSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_Pads_4_1_2ndSquad: TCP_V_M43D_Pads_4_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_4_2_2ndSquad: TCP_V_M43D_Pads_4_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_1_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			shoulders="BREACHER";
		};
		class TCP_V_M43D_BREACHER_1_1_2ndSquad: TCP_V_M43D_BREACHER_1_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_1_2_2ndSquad: TCP_V_M43D_BREACHER_1_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_2_2ndSquad: TCP_V_M43D_BREACHER_1_2ndSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_BREACHER_2_1_2ndSquad: TCP_V_M43D_BREACHER_2_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_2_2_2ndSquad: TCP_V_M43D_BREACHER_2_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_3_2ndSquad: TCP_V_M43D_BREACHER_2_2ndSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_BREACHER_3_1_2ndSquad: TCP_V_M43D_BREACHER_3_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_3_2_2ndSquad: TCP_V_M43D_BREACHER_3_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_4_2ndSquad: TCP_V_M43D_BREACHER_3_2ndSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_BREACHER_4_1_2ndSquad: TCP_V_M43D_BREACHER_4_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_4_2_2ndSquad: TCP_V_M43D_BREACHER_4_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2ndSquad: FTCPA_V_M43D_Light_1_2ndSquad
		{
			shoulders="SHARPSHOOTER";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1_2ndSquad: TCP_V_M43D_SHARPSHOOTER_1_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2_2ndSquad: TCP_V_M43D_SHARPSHOOTER_1_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2ndSquad: TCP_V_M43D_SHARPSHOOTER_1_2ndSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1_2ndSquad: TCP_V_M43D_SHARPSHOOTER_2_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2_2ndSquad: TCP_V_M43D_SHARPSHOOTER_2_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2ndSquad: TCP_V_M43D_SHARPSHOOTER_2_2ndSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1_2ndSquad: TCP_V_M43D_SHARPSHOOTER_3_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2_2ndSquad: TCP_V_M43D_SHARPSHOOTER_3_2ndSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2ndSquad: TCP_V_M43D_SHARPSHOOTER_3_2ndSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1_2ndSquad: TCP_V_M43D_SHARPSHOOTER_4_2ndSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2_2ndSquad: TCP_V_M43D_SHARPSHOOTER_4_2ndSquad
		{
			collar="Armored";
		};
		// ---- 3rdSquad ----
		// Light + ODST (FTCPA_ prefix)
		class FTCPA_V_M43D_Light_3rdSquad
		{
			model="FTCPA_V_M43D_3rdSquad";
			camo="Black";
			belt="None";
			collar="None";
			shoulders="None";
			legs="None";
			arms="None";
		};
		class FTCPA_V_M43D_Light_1_3rdSquad: FTCPA_V_M43D_Light_3rdSquad
		{
			belt="Belt";
			shoulders="None";
		};
		class FTCPA_V_M43D_Light_1_1_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_1_2_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_2_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_Light_2_1_3rdSquad: FTCPA_V_M43D_Light_2_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_2_2_3rdSquad: FTCPA_V_M43D_Light_2_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_3_3rdSquad: FTCPA_V_M43D_Light_2_3rdSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_Light_3_1_3rdSquad: FTCPA_V_M43D_Light_3_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_3_2_3rdSquad: FTCPA_V_M43D_Light_3_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_4_3rdSquad: FTCPA_V_M43D_Light_3_3rdSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_Light_4_1_3rdSquad: FTCPA_V_M43D_Light_4_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_4_2_3rdSquad: FTCPA_V_M43D_Light_4_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_1_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			shoulders="ODST";
		};
		class FTCPA_V_M43D_ODST_1_1_3rdSquad: FTCPA_V_M43D_ODST_1_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_1_2_3rdSquad: FTCPA_V_M43D_ODST_1_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_2_3rdSquad: FTCPA_V_M43D_ODST_1_3rdSquad
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_ODST_2_1_3rdSquad: FTCPA_V_M43D_ODST_2_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_2_2_3rdSquad: FTCPA_V_M43D_ODST_2_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_3_3rdSquad: FTCPA_V_M43D_ODST_2_3rdSquad
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_ODST_3_1_3rdSquad: FTCPA_V_M43D_ODST_3_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_3_2_3rdSquad: FTCPA_V_M43D_ODST_3_3rdSquad
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_4_3rdSquad: FTCPA_V_M43D_ODST_3_3rdSquad
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_ODST_4_1_3rdSquad: FTCPA_V_M43D_ODST_4_3rdSquad
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_4_2_3rdSquad: FTCPA_V_M43D_ODST_4_3rdSquad
		{
			collar="Armored";
		};
		// Pads / BREACHER / SHARPSHOOTER (TCP_ prefix, as in the squad addons)
		class TCP_V_M43D_Pads_1_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			shoulders="Pads";
		};
		class TCP_V_M43D_Pads_1_1_3rdSquad: TCP_V_M43D_Pads_1_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_1_2_3rdSquad: TCP_V_M43D_Pads_1_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_2_3rdSquad: TCP_V_M43D_Pads_1_3rdSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_Pads_2_1_3rdSquad: TCP_V_M43D_Pads_2_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_2_2_3rdSquad: TCP_V_M43D_Pads_2_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_3_3rdSquad: TCP_V_M43D_Pads_2_3rdSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_Pads_3_1_3rdSquad: TCP_V_M43D_Pads_3_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_3_2_3rdSquad: TCP_V_M43D_Pads_3_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_4_3rdSquad: TCP_V_M43D_Pads_3_3rdSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_Pads_4_1_3rdSquad: TCP_V_M43D_Pads_4_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_4_2_3rdSquad: TCP_V_M43D_Pads_4_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_1_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			shoulders="BREACHER";
		};
		class TCP_V_M43D_BREACHER_1_1_3rdSquad: TCP_V_M43D_BREACHER_1_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_1_2_3rdSquad: TCP_V_M43D_BREACHER_1_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_2_3rdSquad: TCP_V_M43D_BREACHER_1_3rdSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_BREACHER_2_1_3rdSquad: TCP_V_M43D_BREACHER_2_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_2_2_3rdSquad: TCP_V_M43D_BREACHER_2_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_3_3rdSquad: TCP_V_M43D_BREACHER_2_3rdSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_BREACHER_3_1_3rdSquad: TCP_V_M43D_BREACHER_3_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_3_2_3rdSquad: TCP_V_M43D_BREACHER_3_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_4_3rdSquad: TCP_V_M43D_BREACHER_3_3rdSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_BREACHER_4_1_3rdSquad: TCP_V_M43D_BREACHER_4_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_4_2_3rdSquad: TCP_V_M43D_BREACHER_4_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_3rdSquad: FTCPA_V_M43D_Light_1_3rdSquad
		{
			shoulders="SHARPSHOOTER";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1_3rdSquad: TCP_V_M43D_SHARPSHOOTER_1_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2_3rdSquad: TCP_V_M43D_SHARPSHOOTER_1_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_3rdSquad: TCP_V_M43D_SHARPSHOOTER_1_3rdSquad
		{
			legs="Thigh";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1_3rdSquad: TCP_V_M43D_SHARPSHOOTER_2_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2_3rdSquad: TCP_V_M43D_SHARPSHOOTER_2_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_3rdSquad: TCP_V_M43D_SHARPSHOOTER_2_3rdSquad
		{
			legs="Shin";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1_3rdSquad: TCP_V_M43D_SHARPSHOOTER_3_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2_3rdSquad: TCP_V_M43D_SHARPSHOOTER_3_3rdSquad
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_3rdSquad: TCP_V_M43D_SHARPSHOOTER_3_3rdSquad
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1_3rdSquad: TCP_V_M43D_SHARPSHOOTER_4_3rdSquad
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2_3rdSquad: TCP_V_M43D_SHARPSHOOTER_4_3rdSquad
		{
			collar="Armored";
		};
		// ---- HQ ----
		// Light + ODST (FTCPA_ prefix)
		class FTCPA_V_M43D_Light_HQ
		{
			model="FTCPA_V_M43D_HQ";
			camo="Black";
			belt="None";
			collar="None";
			shoulders="None";
			legs="None";
			arms="None";
		};
		class FTCPA_V_M43D_Light_1_HQ: FTCPA_V_M43D_Light_HQ
		{
			belt="Belt";
			shoulders="None";
		};
		class FTCPA_V_M43D_Light_1_1_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_1_2_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_2_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_Light_2_1_HQ: FTCPA_V_M43D_Light_2_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_2_2_HQ: FTCPA_V_M43D_Light_2_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_3_HQ: FTCPA_V_M43D_Light_2_HQ
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_Light_3_1_HQ: FTCPA_V_M43D_Light_3_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_3_2_HQ: FTCPA_V_M43D_Light_3_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_4_HQ: FTCPA_V_M43D_Light_3_HQ
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_Light_4_1_HQ: FTCPA_V_M43D_Light_4_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_4_2_HQ: FTCPA_V_M43D_Light_4_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_1_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			shoulders="ODST";
		};
		class FTCPA_V_M43D_ODST_1_1_HQ: FTCPA_V_M43D_ODST_1_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_1_2_HQ: FTCPA_V_M43D_ODST_1_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_2_HQ: FTCPA_V_M43D_ODST_1_HQ
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_ODST_2_1_HQ: FTCPA_V_M43D_ODST_2_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_2_2_HQ: FTCPA_V_M43D_ODST_2_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_3_HQ: FTCPA_V_M43D_ODST_2_HQ
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_ODST_3_1_HQ: FTCPA_V_M43D_ODST_3_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_3_2_HQ: FTCPA_V_M43D_ODST_3_HQ
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_4_HQ: FTCPA_V_M43D_ODST_3_HQ
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_ODST_4_1_HQ: FTCPA_V_M43D_ODST_4_HQ
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_4_2_HQ: FTCPA_V_M43D_ODST_4_HQ
		{
			collar="Armored";
		};
		// Pads / BREACHER / SHARPSHOOTER (TCP_ prefix, as in the squad addons)
		class TCP_V_M43D_Pads_1_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			shoulders="Pads";
		};
		class TCP_V_M43D_Pads_1_1_HQ: TCP_V_M43D_Pads_1_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_1_2_HQ: TCP_V_M43D_Pads_1_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_2_HQ: TCP_V_M43D_Pads_1_HQ
		{
			legs="Thigh";
		};
		class TCP_V_M43D_Pads_2_1_HQ: TCP_V_M43D_Pads_2_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_2_2_HQ: TCP_V_M43D_Pads_2_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_3_HQ: TCP_V_M43D_Pads_2_HQ
		{
			legs="Shin";
		};
		class TCP_V_M43D_Pads_3_1_HQ: TCP_V_M43D_Pads_3_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_3_2_HQ: TCP_V_M43D_Pads_3_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_4_HQ: TCP_V_M43D_Pads_3_HQ
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_Pads_4_1_HQ: TCP_V_M43D_Pads_4_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_4_2_HQ: TCP_V_M43D_Pads_4_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_1_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			shoulders="BREACHER";
		};
		class TCP_V_M43D_BREACHER_1_1_HQ: TCP_V_M43D_BREACHER_1_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_1_2_HQ: TCP_V_M43D_BREACHER_1_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_2_HQ: TCP_V_M43D_BREACHER_1_HQ
		{
			legs="Thigh";
		};
		class TCP_V_M43D_BREACHER_2_1_HQ: TCP_V_M43D_BREACHER_2_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_2_2_HQ: TCP_V_M43D_BREACHER_2_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_3_HQ: TCP_V_M43D_BREACHER_2_HQ
		{
			legs="Shin";
		};
		class TCP_V_M43D_BREACHER_3_1_HQ: TCP_V_M43D_BREACHER_3_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_3_2_HQ: TCP_V_M43D_BREACHER_3_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_4_HQ: TCP_V_M43D_BREACHER_3_HQ
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_BREACHER_4_1_HQ: TCP_V_M43D_BREACHER_4_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_4_2_HQ: TCP_V_M43D_BREACHER_4_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_HQ: FTCPA_V_M43D_Light_1_HQ
		{
			shoulders="SHARPSHOOTER";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1_HQ: TCP_V_M43D_SHARPSHOOTER_1_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2_HQ: TCP_V_M43D_SHARPSHOOTER_1_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_HQ: TCP_V_M43D_SHARPSHOOTER_1_HQ
		{
			legs="Thigh";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1_HQ: TCP_V_M43D_SHARPSHOOTER_2_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2_HQ: TCP_V_M43D_SHARPSHOOTER_2_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_HQ: TCP_V_M43D_SHARPSHOOTER_2_HQ
		{
			legs="Shin";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1_HQ: TCP_V_M43D_SHARPSHOOTER_3_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2_HQ: TCP_V_M43D_SHARPSHOOTER_3_HQ
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_HQ: TCP_V_M43D_SHARPSHOOTER_3_HQ
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1_HQ: TCP_V_M43D_SHARPSHOOTER_4_HQ
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2_HQ: TCP_V_M43D_SHARPSHOOTER_4_HQ
		{
			collar="Armored";
		};
		// ---- Medic ----
		// Light + ODST (FTCPA_ prefix)
		class FTCPA_V_M43D_Light_Medic
		{
			model="FTCPA_V_M43D_Medic";
			camo="Black";
			belt="None";
			collar="None";
			shoulders="None";
			legs="None";
			arms="None";
		};
		class FTCPA_V_M43D_Light_1_Medic: FTCPA_V_M43D_Light_Medic
		{
			belt="Belt";
			shoulders="None";
		};
		class FTCPA_V_M43D_Light_1_1_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_1_2_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_2_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_Light_2_1_Medic: FTCPA_V_M43D_Light_2_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_2_2_Medic: FTCPA_V_M43D_Light_2_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_3_Medic: FTCPA_V_M43D_Light_2_Medic
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_Light_3_1_Medic: FTCPA_V_M43D_Light_3_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_3_2_Medic: FTCPA_V_M43D_Light_3_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_Light_4_Medic: FTCPA_V_M43D_Light_3_Medic
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_Light_4_1_Medic: FTCPA_V_M43D_Light_4_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_Light_4_2_Medic: FTCPA_V_M43D_Light_4_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_1_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			shoulders="ODST";
		};
		class FTCPA_V_M43D_ODST_1_1_Medic: FTCPA_V_M43D_ODST_1_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_1_2_Medic: FTCPA_V_M43D_ODST_1_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_2_Medic: FTCPA_V_M43D_ODST_1_Medic
		{
			legs="Thigh";
		};
		class FTCPA_V_M43D_ODST_2_1_Medic: FTCPA_V_M43D_ODST_2_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_2_2_Medic: FTCPA_V_M43D_ODST_2_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_3_Medic: FTCPA_V_M43D_ODST_2_Medic
		{
			legs="Shin";
		};
		class FTCPA_V_M43D_ODST_3_1_Medic: FTCPA_V_M43D_ODST_3_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_3_2_Medic: FTCPA_V_M43D_ODST_3_Medic
		{
			collar="Armored";
		};
		class FTCPA_V_M43D_ODST_4_Medic: FTCPA_V_M43D_ODST_3_Medic
		{
			arms="Gauntlets";
		};
		class FTCPA_V_M43D_ODST_4_1_Medic: FTCPA_V_M43D_ODST_4_Medic
		{
			collar="Flak";
		};
		class FTCPA_V_M43D_ODST_4_2_Medic: FTCPA_V_M43D_ODST_4_Medic
		{
			collar="Armored";
		};
		// Pads / BREACHER / SHARPSHOOTER (TCP_ prefix, as in the squad addons)
		class TCP_V_M43D_Pads_1_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			shoulders="Pads";
		};
		class TCP_V_M43D_Pads_1_1_Medic: TCP_V_M43D_Pads_1_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_1_2_Medic: TCP_V_M43D_Pads_1_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_2_Medic: TCP_V_M43D_Pads_1_Medic
		{
			legs="Thigh";
		};
		class TCP_V_M43D_Pads_2_1_Medic: TCP_V_M43D_Pads_2_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_2_2_Medic: TCP_V_M43D_Pads_2_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_3_Medic: TCP_V_M43D_Pads_2_Medic
		{
			legs="Shin";
		};
		class TCP_V_M43D_Pads_3_1_Medic: TCP_V_M43D_Pads_3_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_3_2_Medic: TCP_V_M43D_Pads_3_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_Pads_4_Medic: TCP_V_M43D_Pads_3_Medic
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_Pads_4_1_Medic: TCP_V_M43D_Pads_4_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_Pads_4_2_Medic: TCP_V_M43D_Pads_4_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_1_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			shoulders="BREACHER";
		};
		class TCP_V_M43D_BREACHER_1_1_Medic: TCP_V_M43D_BREACHER_1_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_1_2_Medic: TCP_V_M43D_BREACHER_1_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_2_Medic: TCP_V_M43D_BREACHER_1_Medic
		{
			legs="Thigh";
		};
		class TCP_V_M43D_BREACHER_2_1_Medic: TCP_V_M43D_BREACHER_2_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_2_2_Medic: TCP_V_M43D_BREACHER_2_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_3_Medic: TCP_V_M43D_BREACHER_2_Medic
		{
			legs="Shin";
		};
		class TCP_V_M43D_BREACHER_3_1_Medic: TCP_V_M43D_BREACHER_3_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_3_2_Medic: TCP_V_M43D_BREACHER_3_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_BREACHER_4_Medic: TCP_V_M43D_BREACHER_3_Medic
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_BREACHER_4_1_Medic: TCP_V_M43D_BREACHER_4_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_BREACHER_4_2_Medic: TCP_V_M43D_BREACHER_4_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_Medic: FTCPA_V_M43D_Light_1_Medic
		{
			shoulders="SHARPSHOOTER";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_1_Medic: TCP_V_M43D_SHARPSHOOTER_1_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_1_2_Medic: TCP_V_M43D_SHARPSHOOTER_1_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_Medic: TCP_V_M43D_SHARPSHOOTER_1_Medic
		{
			legs="Thigh";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_1_Medic: TCP_V_M43D_SHARPSHOOTER_2_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_2_2_Medic: TCP_V_M43D_SHARPSHOOTER_2_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_Medic: TCP_V_M43D_SHARPSHOOTER_2_Medic
		{
			legs="Shin";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_1_Medic: TCP_V_M43D_SHARPSHOOTER_3_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_3_2_Medic: TCP_V_M43D_SHARPSHOOTER_3_Medic
		{
			collar="Armored";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_Medic: TCP_V_M43D_SHARPSHOOTER_3_Medic
		{
			arms="Gauntlets";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_1_Medic: TCP_V_M43D_SHARPSHOOTER_4_Medic
		{
			collar="Flak";
		};
		class TCP_V_M43D_SHARPSHOOTER_4_2_Medic: TCP_V_M43D_SHARPSHOOTER_4_Medic
		{
			collar="Armored";
		};
	};
};
