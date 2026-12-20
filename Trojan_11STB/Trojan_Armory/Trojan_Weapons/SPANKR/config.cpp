////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\SPANKR\config.bin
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
		weapons[] = {"Trojan_M41","Trojan_M41_SSR_G"};
	};
};
class Mode_SemiAuto;
class Mode_Burst;
class Mode_FullAuto;
class SensorTemplateIR;
class CfgWeapons
{
	class OPTRE_UnguidedLauncher_Base;
	class OPTRE_GuidedATLauncher_Base;
	class OPTRE_GuidedAALauncher_Base;
	class Trojan_M41: OPTRE_UnguidedLauncher_Base
	{
		recoil = "";
		author = "Trojan Aux Team";
		scope = 2;
		scopeArsenal = 2;
		displayname = "[Trojan] M41 Spanker";
		descriptionshort = "Surface-to-Surface Rocket Medium Anti-Vehicle/Assault Weapon";
		pictureMjolnirHud = "\OPTRE_Suit_Scripts\textures\weaponIcons\ExplosiveWeapons\Launcher_icon.paa";
		magazines[] = {"Trojan_M19_HEAT_SACLOS","Trojan_M19_HEAT_Guided","Trojan_M19_AA"};
		magazineWell[] = {"Trojan_M41"};
		picture = "\OPTRE_weapons\rockets\icons\launcher.paa";
		model = "\OPTRE_Weapons\Rockets\M41_launcher_loaded.p3d";
		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\Rockets\Data\Anim\m41_hand_anim.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\m41_hand_anim_Spartan.rtm"};
		modelOptics[] = {"\OPTRE_Weapons\Rockets\M41_Optic_2x.p3d","\OPTRE_Weapons\Rockets\M41_Optic_4x.p3d","\OPTRE_Weapons\Rockets\M41_Optic_10x.p3d"};
		baseWeapon = "Trojan_M41";
		cursor = "OPTRE_M41R";
		pictureWire = "\OPTRE_Weapons\data\Pictures\WireWeaponIcons\Launchers\Double.paa";
		ODST_1 = "OPTRE_ODST_HUD_AmmoCount_RL";
		Glasses = "OPTRE_GLASS_HUD_AmmoCount_RL";
		Eye = "OPTRE_EYE_HUD_AmmoCount_RL";
		HUD_BulletInARows = 2;
		HUD_TotalPosibleBullet = 2;
		hiddenSelections[] = {"camo","camo_tubes","camo_details"};
		hiddenSelectionsTextures[] = {"optre_weapons\rockets\data\launcher_co.paa","optre_weapons\rockets\data\tubes_co.paa","optre_weapons\rockets\data\logos_ca.paa"};
		class WeaponSlotsInfo
		{
			mass = 125;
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
		class OpticsModes
		{
			class StepScope
			{
				opticsID = 1;
				useModelOptics = 1;
				opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
				opticsFlare = 0;
				opticsZoomMin = 0.125;
				opticsZoomMax = 0.042;
				opticsZoomInit = 0.125;
				distanceZoomMin = 300;
				distanceZoomMax = 300;
				memoryPointCamera = "eye";
				cameraDir = "look";
				visionMode[] = {"Normal","NVG","Ti"};
				thermalMode[] = {0,1};
				opticsDisablePeripherialVision = 1;
				discretefov[] = {0.125,0.0525,0.042};
				discreteInitIndex = 0;
			};
		};
		modes[] = {"Direct","TopDown"};
		class Direct: Mode_SemiAuto
		{
			displayName = "Direct seek";
			sounds[] = {"StandardSound"};
			class BaseSoundModeType{};
			class StandardSound: BaseSoundModeType
			{
				begin1[] = {"OPTRE_Weapons\Rockets\data\sounds\rocket_1.wss",2.5,1,1500};
				soundBegin[] = {"begin1",1};
			};
			recoil = "recoil_single_law";
			reloadtime = 1;
			aiRateOfFire = 7;
			aiRateOfFireDistance = 600;
			minRange = 10;
			minRangeProbab = 0.3;
			midRange = 400;
			midRangeProbab = 0.8;
			maxRange = 600;
			maxRangeProbab = 0.1;
		};
		class TopDown: Direct
		{
			displayName = "Top-down seek";
			textureType = "topDown";
			ace_missileGuidance_attackProfile = "JAV_TOP";
		};
		canLock = 2;
		weaponLockDelay = 2;
		weaponLockSystem = "2 + 16";
		cmImmunity = 0.25;
		lockAcquire = 1;
		lockingTargetSound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\Titan\locking_Titan",0.31622776,1};
		lockedTargetSound[] = {"A3\Sounds_F\arsenal\weapons\Launchers\Titan\locked_Titan",0.31622776,2.5};
	};
	class Trojan_M41_SSR_G: Trojan_M41
	{
		scope = 2;
		dlc = "OPTRE";
		author = "Article 2 Studios";
		displayname = "[Trojan] M41 Spanker (Guided)";
		descriptionshort = "Surface-to-Surface Rocket Medium Anti-Vehicle/Assault Weapon (Guided)";
	};
};
class cfgMagazineWells
{
	class Trojan_M41
	{
		Trojan_Rocket_Mag[] = {"Trojan_M19_HEAT_SACLOS","Trojan_M19_HEAT_Guided","Trojan_M19_AA"};
	};
};
class CfgMagazines
{
	class OPTRE_M41_Twin_HEAT;
	class Trojan_M19_HEAT_SACLOS: OPTRE_M41_Twin_HEAT
	{
		dlc = "TCF";
		author = "Trojan Aux Team";
		scope = 2;
		scopeArsenal = 2;
		count = 2;
		ammo = "Trojan_50x137_HEAT_SACLOS";
		displayname = "[Trojan] 2Rnd 50x137mm HEAT (Guided)";
		displaynameshort = "HEAT (Guided)";
		descriptionShort = "2 Rockets<br/>Type: 50x137mm rocket<br/>High Explosive Anti-Tank<br/>Semi-automatic command to line-of-sight (SACLOS)";
		mass = 80;
	};
	class Trojan_M19_HEAT_Guided: Trojan_M19_HEAT_SACLOS
	{
		count = 2;
		ammo = "Trojan_50x137_HEAT_Guided";
		displayname = "[Trojan] 2Rnd 50x137mm HEAT (Dumbfire)";
		displaynameshort = "HEAT (Dumbfire)";
		descriptionShort = "2 Rockets<br/>Type: 50x137mm rocket<br/>High Explosive Anti-Tank<br/>Infra-red Guided";
		mass = 80;
	};
	class Trojan_M19_AA: Trojan_M19_HEAT_SACLOS
	{
		count = 2;
		ammo = "Trojan_50x137_AA_Rocket";
		displayname = "[Trojan] 2Rnd 50x137mm HEAT (Anti-Air)";
		displaynameshort = "AA";
		descriptionShort = "2 Rockets<br/>Type: 50x137mm rocket<br/>High Explosive <br/>Anti Air";
		mass = 80;
	};
};
class cfgMods
{
	author = "Knight of Rage";
	timepacked = "1794850783";
};
