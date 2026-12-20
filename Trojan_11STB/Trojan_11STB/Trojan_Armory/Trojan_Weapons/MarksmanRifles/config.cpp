////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\MarksmanRifles\config.bin
//Produced from mikero's Dos Tools Dll version 10.21
//https://mikero.bytex.digital/Downloads
//'now' is Sat Dec 19 16:20:49 2026 : 'file' last modified on Mon Nov 16 17:39:43 2026
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class Trojan_Weapons
	{
		addonRootClass = "A3_Weapons_F";
		requiredAddons[] = {"OPTRE_Core","OPTRE_Weapons","A3_Weapons_F"};
		requiredVersion = 0.1;
		units[] = {};
		weapons[] = {"Trojan_392_DMR","Trojan_Commando"};
	};
};
class Mode_SemiAuto;
class Mode_Burst;
class Mode_FullAuto;
class SlotInfo;
class CowsSlot;
class MuzzleSlot;
class PointerSlot;
class UnderBarrelSlot;
class CfgWeapons
{
	class arifle_Mk20_F;
	class Pistol_Base_F;
	class WeaponSlotsInfo;
	class UGL_F;
	class OPTRE_Commando;
	class Trojan_Commando: OPTRE_Commando
	{
		dlc = "OPTRE";
		author = "Hawkins";
		scope = 2;
		scopeArsenal = 2;
		displayName = "[Trojan] Commando";
		baseWeapon = "Trojan_Commando";
		ODST_1 = "OPTRE_ODST_HUD_AmmoCount_DMR";
		Glasses = "OPTRE_GLASS_HUD_AmmoCount_DMR";
		Eye = "OPTRE_EYE_HUD_AmmoCount_DMR";
		HUD_BulletInARows = 1;
		HUD_TotalPosibleBullet = 20;
		cursor = "OPTRE_M392";
		pictureWire = "\OPTRE_Weapons\data\Pictures\WireWeaponIcons\Prime\BattleRifle\BR_SCOPE.paa";
		magazines[] = {"Trojan_Commando_Mag","Trojan_Commando_JHP_Mag","Trojan_Commando_AP_Mag"};
		magazineWell[] = {"Trojan_Commando_Magwell"};
	};
	class Trojan_392_arifle_base: arifle_Mk20_F
	{
		author = "Trojan";
		scope = 1;
		_generalMacro = "Trojan_392_arifle_base";
		magazines[] = {"Trojan_M392_Mag","Trojan_M392_Mag_Tracer"};
		magazineWell[] = {"Trojan_M392_Magwell"};
		ODST_1 = "OPTRE_ODST_HUD_AmmoCount_DMR";
		Glasses = "OPTRE_GLASS_HUD_AmmoCount_DMR";
		Eye = "OPTRE_EYE_HUD_AmmoCount_DMR";
		HUD_BulletInARows = 1;
		HUD_TotalPosibleBullet = 20;
		cursor = "srifle";
		pictureWire = "\OPTRE_Weapons\data\Pictures\WireWeaponIcons\Prime\BattleRifle\BR_SCOPE.paa";
		ACE_barrelTwist = 400;
		ACE_barrelLength = 800;
		ACE_overheating_mrbs = 99999;
		ACE_overheating_jamchance = 0;
		ACE_overheating_slowdownFactor = 0;
		ACE_overheating_allowSwapBarrel = 0;
		ACE_overheating_dispersion = 0;
		ACE_overheating_closedbolt = 0;
		ACE_arsenal_hide = 0;
		ACE_twistDirection = 1;
		ACE_clearJamAction = "GestureReload";
		ACE_checkTemperatureAction = "Gear";
		magazineReloadSwitchPhase = 0.5;
		class Library
		{
			libTextDesc = "$STR_A3_CfgWeapons_arifle_XMX_Library0";
		};
		reloadAction = "GestureReloadBR55";
		recoil = "recoil_dmr_06";
		maxZeroing = 750;
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			class MuzzleSlot: MuzzleSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\MUZZLE";
				displayName = "Muzzle Slot";
				compatibleItems[] = {"19_UNSC_MA5A_Suppressor","19_UNSC_MA5B_Suppressor"};
				iconPosition[] = {0,0.45};
				iconScale = 0.2;
			};
			class CowsSlot: CowsSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\TOP";
				displayName = "$STR_A3_CowsSlot0";
				compatibleitems[] = {};
				iconPosition[] = {0.5,0.35};
				iconScale = 0.2;
			};
			class PointerSlot: PointerSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\SIDE";
				displayName = "$STR_A3_PointerSlot0";
				compatibleItems[] = {"19_UNSC_BR55_LAM"};
				iconPosition[] = {0.2,0.45};
				iconScale = 0.25;
			};
			class UnderBarrelSlot: UnderBarrelSlot
			{
				iconPosition[] = {0.2,0.7};
				iconScale = 0.2;
				compatibleItems[] = {"bipod_01_F_blk"};
			};
		};
		distanceZoomMin = 0;
		distanceZoomMax = 100;
		descriptionShort = "Standard Issue MA5A";
		handAnim[] = {"OFP2_ManSkeleton","\UNSC_F_Weapons\weapons\animations\dmr_standing.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\Handanim_DMR_Spartan.rtm"};
	};
	class Trojan_392_DMR: Trojan_392_arifle_base
	{
		author = "Trojan";
		_generalMacro = "Trojan_392_DMR";
		baseWeapon = "Trojan_392_DMR";
		scope = 2;
		displayName = "[Trojan] M392 DMR";
		model = "Foundries\UNSC_F_Weapons\weapons\UNSC_M392.p3d";
		mass = 60;
		reloadAction = "GestureReloadBR55";
		picture = "\UNSC_F_Weapons\weapons\UI\M392_UI.paa";
		UiPicture = "\UNSC_F_Weapons\weapons\UI\M392_UI.paa";
		handAnim[] = {"OFP2_ManSkeleton","Foundries\UNSC_F_Weapons\weapons\animations\dmr_standing.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\Handanim_DMR_Spartan.rtm"};
		muzzles[] = {"this"};
		class FlashLight
		{
			color[] = {180,160,130};
			ambient[] = {0.9,0.8,0.7};
			intensity = 100;
			size = 1;
			innerAngle = 5;
			outerAngle = 100;
			coneFadeCoef = 10;
			position = "flash dir";
			direction = "flash";
			useFlare = 1;
			flareSize = 1.5;
			flareMaxDistance = 100;
			dayLight = 1;
			class Attenuation
			{
				start = 0;
				constant = 0.5;
				linear = 0.1;
				quadratic = 0.2;
				hardLimitStart = 27;
				hardLimitEnd = 34;
			};
			scale[] = {0};
		};
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			mass = 60;
			class MuzzleSlot: MuzzleSlot
			{
				inkProxy = "\A3\data_f\proxies\weapon_slots\MUZZLE";
				displayName = "Muzzle Slot";
				compatibleItems[] = {"19_UNSC_BR55_Suppressor","19_UNSC_BR55L_Suppressor"};
				iconPosition[] = {0,0.4};
			};
			class CowsSlot: CowsSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\TOP";
				displayName = "$STR_A3_CowsSlot0";
				compatibleitems[] = {"19_UNSC_evosd","19_UNSC_evo"};
				iconPosition[] = {0.5,0.3};
			};
			class PointerSlot: PointerSlot
			{
				compatibleItems[] = {"19_UNSC_BR55_LAM"};
				iconPosition[] = {0.2,0.4};
			};
			class UnderBarrelSlot: UnderBarrelSlot
			{
				iconPosition[] = {0.2,0.7};
				iconScale = 0.2;
				compatibleItems[] = {"bipod_01_F_blk"};
			};
		};
		inertia = 0.6;
		aimTransitionSpeed = 0.95;
		dexterity = 2;
		recoil = "recoil_dmr_06";
		maxZeroing = 2000;
		class ItemInfo
		{
			priority = 1;
		};
		descriptionShort = "UNSC Standard issue M392 infantry Designated Marksman Rifle";
		modes[] = {"Single","close","short","medium","far"};
		class Single: Mode_SemiAuto
		{
			sounds[] = {"StandardSound","SilencedSound"};
			class BaseSoundModeType
			{
				weaponSoundEffect = "DefaultRifle";
				closure1[] = {};
				closure2[] = {};
				soundClosure[] = {"closure1",0.5,"closure2",0.5};
			};
			class StandardSound: BaseSoundModeType
			{
				begin1[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_1.wss",1.2,1,2000};
				begin2[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_2.wss",1.2,1,2000};
				begin3[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_3.wss",1.2,1,2000};
				soundBegin[] = {"begin1",0.16,"begin2",0.14,"begin3",0.14};
				class SoundTails
				{
					class TailTrees
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_trees",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*trees";
					};
					class TailForest
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_forest",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*forest";
					};
					class TailInterior
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_interior",1.5848932,1,1400};
						frequency = 1;
						volume = "interior";
					};
					class TailMeadows
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_meadows",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*(meadows/2 max sea/2)";
					};
					class TailHouses
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_houses",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*houses";
					};
				};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"Msbs65_01_Shot_Silencer_SoundSet","Msbs65_01_Tail_Int_Silencer_SoundSet"};
				begin1[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_01",1,1,400};
				begin2[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_02",1,1,400};
				begin3[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_03",1,1,400};
				soundBegin[] = {"begin1",0.33,"begin2",0.33,"begin3",0.34};
				class SoundTails
				{
					class TailTrees
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_trees",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*trees";
					};
					class TailForest
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_forest",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*forest";
					};
					class TailInterior
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_tail_interior",1,1,400};
						frequency = 1;
						volume = "interior";
					};
					class TailMeadows
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_meadows",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*(meadows/2 max sea/2)";
					};
					class TailHouses
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_houses",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*houses";
					};
				};
			};
			reloadTime = 0.2;
			dispersion = 5e-05;
			recoil = "recoil_single_trg";
			recoilProne = "recoil_single_prone_trg";
			minRange = 2;
			minRangeProbab = 0.01;
			midRange = 500;
			midRangeProbab = 0.2;
			maxRange = 2000;
			maxRangeProbab = 0.1;
		};
		class FullAuto: Mode_FullAuto
		{
			sounds[] = {"StandardSound","SilencedSound"};
			class BaseSoundModeType
			{
				weaponSoundEffect = "DefaultRifle";
				closure1[] = {};
				closure2[] = {};
				soundClosure[] = {"closure1",0.5,"closure2",0.5};
			};
			class StandardSound: BaseSoundModeType
			{
				begin1[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_1.wss",1.2,1,2000};
				begin2[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_2.wss",1.2,1,2000};
				begin3[] = {"Foundries\UNSC_F_Weapons\weapons\M392_data\Sounds\UNSC_DMR_3.wss",1.2,1,2000};
				soundBegin[] = {"begin1",0.1,"begin2",0.1,"begin3",0.1};
				class SoundTails
				{
					class TailTrees
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_trees",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*trees";
					};
					class TailForest
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_forest",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*forest";
					};
					class TailInterior
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_interior",1.5848932,1,1400};
						frequency = 1;
						volume = "interior";
					};
					class TailMeadows
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_meadows",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*(meadows/2 max sea/2)";
					};
					class TailHouses
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\TRG20_tail_houses",1,1,1400};
						frequency = 1;
						volume = "(1-interior/1.4)*houses";
					};
				};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"Msbs65_01_Shot_Silencer_SoundSet","Msbs65_01_Tail_Int_Silencer_SoundSet"};
				begin1[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_01",1,1,400};
				begin2[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_02",1,1,400};
				begin3[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_short_03",1,1,400};
				soundBegin[] = {"begin1",0.33,"begin2",0.33,"begin3",0.34};
				class SoundTails
				{
					class TailTrees
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_trees",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*trees";
					};
					class TailForest
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_forest",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*forest";
					};
					class TailInterior
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_tail_interior",1,1,400};
						frequency = 1;
						volume = "interior";
					};
					class TailMeadows
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_meadows",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*(meadows/2 max sea/2)";
					};
					class TailHouses
					{
						sound[] = {"A3\Sounds_F\arsenal\weapons\Rifles\TRG20\Silencer_TRG20_Tail_houses",1,1,400};
						frequency = 1;
						volume = "(1-interior/1.4)*houses";
					};
				};
			};
			reloadTime = 0.2;
			dispersion = 5e-05;
			recoil = "recoil_single_trg";
			recoilProne = "recoil_single_prone_trg";
			minRange = 2;
			minRangeProbab = 0.01;
			midRange = 500;
			midRangeProbab = 0.2;
			maxRange = 2000;
			maxRangeProbab = 0.1;
		};
		class close: Single
		{
			burst = 1;
			aiRateOfFire = 1;
			aiRateOfFireDistance = 300;
			minRange = 100;
			minRangeProbab = 0.5;
			midRange = 150;
			midRangeProbab = 0.7;
			maxRange = 200;
			maxRangeProbab = 0.4;
		};
		class medium: close
		{
			burst = 1;
			aiRateOfFire = 3;
			aiRateOfFireDistance = 600;
			minRange = 200;
			minRangeProbab = 0.5;
			midRange = 350;
			midRangeProbab = 0.6;
			maxRange = 500;
			maxRangeProbab = 0.1;
		};
		class far: close
		{
			burst = 1;
			aiRateOfFire = 6;
			aiRateOfFireDistance = 700;
			minRange = 500;
			minRangeProbab = 0.4;
			midRange = 800;
			midRangeProbab = 0.5;
			maxRange = 1200;
			maxRangeProbab = 0.1;
		};
		aiDispersionCoefY = 1;
		aiDispersionCoefX = 1;
	};
};
class cfgMagazineWells
{
	class Trojan_M392_Magwell
	{
		UNSC_762x51_15rnd[] = {"Trojan_M392_Mag","Trojan_M392_JHP_Mag","Trojan_M392_AP_Mag"};
	};
	class Trojan_Commando_Magwell
	{
		UNSC_762x51_15rnd[] = {"Trojan_Commando_Mag","Trojan_Commando_JHP_Mag","Trojan_Commando_AP_Mag"};
	};
};
class CfgMagazines
{
	class CA_Magazine;
	class Trojan_M392_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 7.62X51mm Magazine";
		ammo = "Trojan_DMR_Rifle_Ball_Ammo";
		count = 20;
		initSpeed = 880;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
	class Trojan_M392_JHP_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 7.62X51mm JHP Magazine";
		ammo = "Trojan_DMR_Rifle_JHP_Ammo";
		count = 20;
		initSpeed = 860;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
	class Trojan_M392_AP_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 7.62X51mm AP Magazine";
		ammo = "Trojan_DMR_Rifle_AP_Ammo";
		count = 20;
		initSpeed = 920;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
	class Trojan_Commando_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 93x64mm Magazine";
		ammo = "Trojan_Commando_Ball";
		count = 20;
		initSpeed = 880;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
	class Trojan_Commando_JHP_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 93x64mm JHP Magazine";
		ammo = "Trojan_Commando_JHP";
		count = 20;
		initSpeed = 860;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
	class Trojan_Commando_AP_Mag: CA_Magazine
	{
		author = "Trojan";
		scope = 2;
		displayName = "20Rnd 93x64mm AP Magazine";
		ammo = "Trojan_Commando_AP";
		count = 20;
		initSpeed = 920;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 20;
		ace_isbelt = 0;
		ace_attachable = 0;
		ace_placeable = 0;
		ace_setupobject = 0;
		ace_delaytime = 0;
		ace_triggers = 0;
		ace_magazines_forcemagazinemuzzlevelocity = 1;
		model = "\OPTRE_Weapons\Ammo\BR55Ammo.p3d";
		picture = "\OPTRE_weapons\br\icons\magazine.paa";
		lastRoundsTracer = 0;
	};
};
class cfgMods
{
	author = "Trojan";
	timepacked = "1794850783";
};
