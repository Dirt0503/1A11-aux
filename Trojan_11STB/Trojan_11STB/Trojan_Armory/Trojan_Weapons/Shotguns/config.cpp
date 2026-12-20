////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\Shotguns\config.bin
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
		weapons[] = {"Trojan_M45","Trojan_M45E"};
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
class Rifle_Base_F;
class EventHandlers;
class CfgWeapons
{
	class Rifle;
	class arifle_Mk20_F;
	class Pistol_Base_F;
	class WeaponSlotsInfo;
	class UGL_F;
	class Trojan_arifle_UNSC_M45_Base_F: arifle_Mk20_F
	{
		author = "Trojan_Aux_Team";
		scope = 1;
		_generalMacro = "Trojan_arifle_UNSC_M45_Base_F";
		magazines[] = {"Trojan_8Gauge_Mag","Trojan_8Guage_Slug"};
		magazineWell[] = {"Trojan_M45_Magwell"};
		ODST_1 = "OPTRE_ODST_HUD_AmmoCount_Shotgun";
		Glasses = "OPTRE_GLASS_HUD_AmmoCount_Shotgun";
		Eye = "OPTRE_EYE_HUD_AmmoCount_Shotgun";
		HUD_BulletInARows = 1;
		HUD_TotalPosibleBullet = 12;
		cursor = "TCP_sgun_M45";
		pictureWire = "\OPTRE_Weapons\data\Pictures\WireWeaponIcons\Prime\Shotgun\Shotgun.paa";
		ACE_barrelTwist = 177.8;
		ACE_barrelLength = 807;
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
		reloadAction = "GestureReloadDMR05";
		reloadMagazineSound[] = {"\OPTRE_Wbk_WeaponImprovements\reload\shotgun_reload.ogg",2,1,25};
		recoil = "recoil_gm6";
		maxZeroing = 100;
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			class MuzzleSlot: MuzzleSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\MUZZLE";
				displayName = "Muzzle Slot";
				compatibleItems[] = {};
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
				compatibleItems[] = {};
				iconPosition[] = {0.2,0.45};
				iconScale = 0.25;
			};
		};
		distanceZoomMin = 0;
		distanceZoomMax = 100;
		descriptionShort = "Standard Issue M90";
		handAnim[] = {"OFP2_ManSkeleton","\TCP\Weapons\Shotguns\M45\data\anim\M45_handAnim.rtm"};
		muzzles[] = {"this"};
		aiDispersionCoefY = 2;
		aiDispersionCoefX = 3;
		class CBA_WeaponEvents
		{
			handAction = "TCP_GestureM45Pump";
			sound = "TCP_ShotgunPump";
			soundLocation = "LeftHandMiddle1";
			hasOptic = 1;
			delay = 0;
			onEmpty = 1;
		};
		class Single: Mode_SemiAuto
		{
			showToPlayer = 1;
			sounds[] = {"StandardSound"};
			class BaseSoundModeType
			{
				weaponSoundEffect = "DefaultRifle";
				closure1[] = {};
				closure2[] = {};
				soundClosure[] = {"closure1",0.5,"closure2",0.5};
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"TCP_M45_Shot_SoundSet","TCP_M45_tail_SoundSet","TCP_M45_InteriorTail_SoundSet"};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"TCP_M45Sup_Shot_SoundSet","TCP_M45Sup_tail_SoundSet","TCP_M45Sup_InteriorTail_SoundSet"};
			};
			minRange = 1;
			minRangeProbab = 0.9;
			midRange = 30;
			midRangeProbab = 0.7;
			maxRange = 80;
			maxRangeProbab = 0.2;
			reloadTime = 1;
			dispersion = 0.0014544411;
		};
	};
	class Trojan_M45: Trojan_arifle_UNSC_M45_Base_F
	{
		author = "Trojan_Aux_Team";
		_generalMacro = "Trojan_M45";
		baseWeapon = "Trojan_M45";
		scope = 2;
		displayName = "[11STB] M45";
		model = "\TCP\Weapons\Shotguns\M45\M45.p3d";
		picture = "Foundries\UNSC_F_Weapons\weapons\UI\M90_UI.paa";
		UiPicture = "Foundries\UNSC_F_Weapons\weapons\UI\M90_UI.paa";
		mass = 60;
		magazines[] = {"Trojan_8Gauge_Mag","Trojan_8Guage_Slug"};
		magazineWell[] = {"Trojan_M45_Magwell","TCP_12Gauge_1"};
		ODST_1 = "OPTRE_ODST_HUD_AmmoCount_Shotgun";
		Glasses = "OPTRE_GLASS_HUD_AmmoCount_Shotgun";
		Eye = "OPTRE_EYE_HUD_AmmoCount_Shotgun";
		HUD_BulletInARows = 1;
		HUD_TotalPosibleBullet = 12;
		cursor = "OPTRE_M45";
		pictureWire = "\OPTRE_Weapons\data\Pictures\WireWeaponIcons\Prime\Shotgun\Shotgun.paa";
		class CBA_WeaponEvents
		{
			handAction = "TCP_GestureM45Pump";
			sound = "TCP_ShotgunPump";
			soundLocation = "LeftHandMiddle1";
			hasOptic = 1;
			delay = 0;
			onEmpty = 1;
		};
	};
};
class CfgMovesBasic
{
	class ManActions
	{
		TCP_GestureM45Reload = "TCP_GestureM45Reload";
		TCP_GestureM45Pump = "TCP_GestureM45Pump";
		TCP_GestureCancel = "TCP_GestureCancel";
	};
	class Actions
	{
		class NoActions: ManActions
		{
			TCP_GestureM45Reload[] = {"TCP_GestureM45Reload","Gesture"};
			TCP_GestureM45Pump[] = {"TCP_GestureM45Pump","Gesture"};
			TCP_GestureCancel[] = {"TCP_GestureCancel","Gesture"};
		};
	};
};
class CfgGesturesMale
{
	class States
	{
		class GestureReloadBase;
		class TCP_GestureM45Reload: GestureReloadBase
		{
			file = "\TCP\Weapons\Shotguns\M45\data\anim\M45_reloadAnim.rtm";
			speed = -2;
			leftHandIKCurve[] = {0,1,0.05,0,0.925,0,0.95,1};
		};
		class TCP_GestureM45ReloadProne: TCP_GestureM45Reload{};
		class TCP_GestureM45ReloadContext: TCP_GestureM45Reload
		{
			mask = "handsWeapon_context";
		};
		class TCP_GestureM45Pump: GestureReloadBase
		{
			file = "\TCP\Weapons\Shotguns\M45\data\anim\M45_pump.rtm";
			speed = -1;
			rightHandIKBeg = 1;
			rightHandIKEnd = 1;
			rightHandIKCurve[] = {1};
			leftHandIKBeg = 1;
			leftHandIKEnd = 1;
			leftHandIKCurve[] = {0,1,0.2,1,0.25,0,0.8,0,1,1};
		};
		class TCP_GestureM45PumpProne: TCP_GestureM45Pump{};
		class TCP_GestureM45PumpContext: TCP_GestureM45Pump
		{
			mask = "handsWeapon_context";
		};
		class GestureEmpty;
		class TCP_GestureCancel: GestureEmpty
		{
			disableWeapons = 0;
		};
	};
};
class CfgRecoils
{
	class recoil_default;
	class TCP_recoil_M45: recoil_default
	{
		kickBack[] = {0.08,0.1};
		muzzleOuter[] = {1,3,0.6,0.6};
		temporary = 0.02;
	};
};
class CfgSounds
{
	class TCP_ShotgunPump
	{
		sound[] = {"\TCP\Sounds\arsenal\weapons\shotguns\M45\M45_pump.ogg",1,1};
		titles[] = {};
	};
};
class cfgMagazineWells
{
	class Trojan_M45_Magwell
	{
		UNSC_8ga_12rnd[] = {"Trojan_8Gauge_Mag","Trojan_8Gauge_Slug"};
	};
};
class CfgMagazines
{
	class CA_Magazine;
	class Trojan_8Gauge_Mag: CA_Magazine
	{
		author = "Trojan_Aux_Team";
		scope = 2;
		displayName = "12Rnd 8 Gauge Buckshot";
		ammo = "Trojan_M45_Buckshot";
		count = 12;
		initSpeed = 500;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 15;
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
	class Trojan_8Gauge_slug: Trojan_8Gauge_Mag
	{
		author = "Trojan_Aux_Team";
		scope = 2;
		displayName = "12Rnd 8 Gauge Slugs";
		ammo = "Trojan_M45_Slugs";
		count = 12;
		initSpeed = 600;
		tracersEvery = 0;
		descriptionShort = "UNSC_CfgMagazines_36Rnd_95x45_br_55";
		mass = 15;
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
class CfgAmmo
{
	class BulletBase;
	class R_PG32V_F;
	class B_12Gauge_Pellets_Submunition;
	class Trojan_Rifle_AP_Ammo: BulletBase
	{
		hit = 18;
		caliber = 5;
		typicalSpeed = 840;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 51;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_M45_Buckshot: B_12Gauge_Pellets_Submunition
	{
		cartridge = "FxCartridge_slug";
		submunitionAmmo = "UNSC_shotgun_pellet";
		triggerTime = 0;
		submunitionConeType[] = {"random",12};
		submunitionConeAngle = 1;
	};
	class UNSC_shotgun_pellet: Trojan_Rifle_AP_Ammo
	{
		caliber = 4;
		hit = 20;
		initspeed = 500;
		tracerScale = 0.2;
		ACE_ballisticCoefficients[] = {0.13};
		tracerStartTime = 0;
		tracerEndTime = 0.75;
	};
	class Trojan_M45_Slugs: Trojan_Rifle_AP_Ammo
	{
		hit = 100;
		caliber = 6;
		typicalSpeed = 700;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_slug";
		ACE_caliber = 20;
		ACE_bulletLength = 60;
		ACE_bulletMass = 85.4;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
};
class cfgMods
{
	author = "Knight of Rage";
	timepacked = "1794850783";
};
