////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\LAW\config.bin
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
		requiredAddons[] = {"A3_Weapons_F","A3_Weapons_F_Exp","cba_main","Extended_EventHandlers","ace_common"};
		requiredVersion = 0.1;
		units[] = {};
		weapons[] = {"Trojan_LAW","ACE_Trojan_LAW_ready_F","ACE_Trojan_LAW_used_F"};
	};
};
class Mode_SemiAuto;
class Mode_Burst;
class Mode_FullAuto;
class CBA_DisposableLaunchers
{
	ACE_Trojan_LAW_ready_F[] = {"Trojan_LAW","ACE_Trojan_LAW_used_F"};
};
class SlotInfo;
class CowsSlot;
class MuzzleSlot;
class PointerSlot;
class CfgWeapons
{
	class Launcher;
	class Launcher_Base_F: Launcher
	{
		class WeaponSlotsInfo;
	};
	class Trojan_LAW: Launcher_Base_F
	{
		author = "Trojan Aux Team";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = "Trojan_LAW";
		displayName = "[Trojan] M96 LAW";
		model = "Foundries\Weapons\Launchers\DMNS_M96_LAW_loaded.p3d";
		picture = "\Foundries\Weapons\Launchers\Data\Law_Icon.paa";
		UiPicture = "\Foundries\Weapons\Launchers\Data\Law_Icon.paa";
		handAnim[] = {"OFP2_ManSkeleton","\A3\Weapons_F_Exp\Launchers\RPG7\Data\Anim\RPG7V.rtm"};
		reloadAction = "GestureReloadRPG7";
		recoil = "recoil_nlaw";
		maxZeroing = 500;
		shotPos = "muzzlePos2";
		shotEnd = "muzzleEnd2";
		modes[] = {"Single","Overfly"};
		class Single: Mode_SemiAuto
		{
			sounds[] = {"StandardSound"};
			class BaseSoundModeType{};
			class StandardSound: BaseSoundModeType
			{
				begin1[] = {"A3\Sounds_F\arsenal\weapons\Launchers\NLAW\nlaw",1.9952624,1,1800};
				soundBegin[] = {"begin1",1};
			};
			recoil = "recoil_single_nlaw";
			aiRateOfFire = 7;
			aiRateOfFireDistance = 500;
			minRange = 25;
			minRangeProbab = 0.8;
			midRange = 50;
			midRangeProbab = 0.8;
			maxRange = 790;
			maxRangeProbab = 0.8;
		};
		class Overfly: Single
		{
			textureType = "overfly";
			displayName = "Overfly Top Attack";
			aiRateOfFire = 7;
			aiRateOfFireDistance = 500;
			minRange = 50;
			minRangeProbab = 0.7;
			midRange = 100;
			midRangeProbab = 0.95;
			maxRange = 790;
			maxRangeProbab = 0.95;
		};
		class GunParticles
		{
			class effect1
			{
				positionName = "muzzleEnd2";
				directionName = "muzzlePos2";
				effectName = "RocketBackEffectsNLAWNT";
			};
		};
		drySound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\NLAW\Dry_NLAW",0.17782794,1,15};
		reloadMagazineSound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\NLAW\Reload_NLAW",1,1,10};
		lockingTargetSound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\NLAW\locking_NLAW",0.31622776,1};
		lockedTargetSound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\NLAW\locked_NLAW",0.31622776,2.5};
		changeFiremodeSound[] = {"A3\sounds_f\dummysound",0.56234133,1,20};
		modelOptics = "-";
		class OpticsModes
		{
			class irons
			{
				opticsID = 1;
				useModelOptics = 0;
				opticsPPEffects[] = {};
				opticsZoomMin = 0.375;
				opticsZoomMax = 1.25;
				opticsZoomInit = 0.75;
				visionMode[] = {};
				opticsFlare = 0;
				opticsDisablePeripherialVision = 0;
				distanceZoomMin = 300;
				distanceZoomMax = 300;
				cameraDir = "look";
				discreteDistance[] = {300};
				discreteDistanceInitIndex = 0;
				discreteDistanceCameraPoint[] = {"eye_300"};
			};
		};
		cameraDir = "look";
		value = 20;
		weaponInfoType = "RscWeaponZeroing";
		canLock = 2;
		ballisticsComputer = 1;
		allowTabLock = 1;
		weaponLockDelay = 3;
		lockAcquire = 1;
		weaponLockSystem = 12;
		cmImmunity = 0.1;
		magazines[] = {"Trojan_IR_M96_Rocket"};
		magazineWell[] = {"Trojan_M96_Magwell"};
		magazineReloadTime = 0.1;
		inertia = 1;
		aimTransitionSpeed = 0.5;
		dexterity = 1;
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			class CowsSlot: CowsSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\TOP";
				displayName = "$STR_A3_CowsSlot0";
				compatibleitems[] = {};
				iconPosition[] = {0.5,0.3};
			};
			mass = 145;
		};
		class ItemInfo
		{
			priority = 3;
		};
		descriptionShort = "A 66mm Self Propelled RPG, Lightweight and disposable, effective against medium armor";
	};
	class ACE_Trojan_LAW_ready_F: Trojan_LAW
	{
		author = "Trojan Aux Team";
		scope = 1;
		scopeArsenal = 1;
		baseWeapon = "Trojan_LAW";
		magazines[] = {"Trojan_IR_M96_Rocket"};
		magazineWell[] = {"Trojan_M96_Magwell"};
		class EventHandlers
		{
			fired = "_this call CBA_fnc_firedDisposable";
		};
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			class CowsSlot: CowsSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\TOP";
				displayName = "$STR_A3_CowsSlot0";
				compatibleitems[] = {};
				iconPosition[] = {0.5,0.3};
			};
			mass = 100;
		};
	};
	class ACE_Trojan_LAW_used_F: Trojan_LAW
	{
		author = "Trojan Aux Team";
		scope = 1;
		scopeArsenal = 1;
		baseWeapon = "Trojan_LAW";
		model = "DMNS\Weapons\Launchers\DMNS_M96_LAW_Used.p3d";
		displayName = "[Trojan] M96 (Used)";
		magazines[] = {"Trojan_IR_M96_Rocket"};
		magazineWell[] = {"Trojan_M96_Magwell"};
		weaponPoolAvailable = 0;
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			class CowsSlot: CowsSlot
			{
				linkProxy = "\A3\data_f\proxies\weapon_slots\TOP";
				displayName = "$STR_A3_CowsSlot0";
				compatibleitems[] = {};
				iconPosition[] = {0.5,0.3};
			};
			mass = 100;
		};
	};
};
class cfgMagazineWells
{
	class Trojan_M96_Magwell
	{
		Trojan_Rocket_Ammo[] = {"Trojan_IR_M96_Rocket"};
	};
};
class CfgMagazines
{
	class CA_LauncherMagazine;
	class Trojan_IR_M96_Rocket: CA_LauncherMagazine
	{
		scope = 2;
		scopearsenal = 2;
		displayName = "[Trojan] M96 AT Rocket";
		author = "Trojan Aux Team";
		ammo = "Trojan_50x137_HEAT_Guided";
		picture = "\a3\Weapons_F_Tank\Launchers\MRAWS\Data\UI\icon_rocket_MRAWS_HEAT_F_ca.paa";
		model = "\a3\Weapons_F_Tank\Launchers\MRAWS\rocket_MRAWS_HEAT_F_item.p3d";
		type = "3 * 256";
		count = 1;
		initSpeed = 300;
		maxLeadSpeed = 500;
		mass = 70;
	};
};
class cfgMods
{
	author = "Knight of Rage";
	timepacked = "1794850781";
};
