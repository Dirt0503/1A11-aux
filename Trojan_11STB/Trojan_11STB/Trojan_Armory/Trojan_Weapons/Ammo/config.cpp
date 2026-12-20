////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\Ammo\config.bin
//Produced from mikero's Dos Tools Dll version 10.21
//https://mikero.bytex.digital/Downloads
//'now' is Sat Dec 19 16:20:49 2026 : 'file' last modified on Mon Nov 16 17:39:43 2026
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class Trojan_Patch_Ammo
	{
		addonRootClass = "Trojan_Weapons";
		requiredaddons[] = {};
		requiredVersion = 0.1;
		units[] = {};
		weapons[] = {};
		ammo[] = {"Trojan_Rifle_Ball_Ammo","Trojan_Rifle_JHP_Ammo","Trojan_Rifle_AP_Ammo","Trojan_BRifle_Ball_Ammo","Trojan_BRifle_JHP_Ammo","Trojan_BRifle_AP_Ammo","Trojan_DMR_Rifle_Ball_Ammo","Trojan_DMR_Rifle_JHP_Ammo","Trojan_DMR_Rifle_AP_Ammo","Trojan_MRS_Rifle_Ball_Ammo","Trojan_MRS_Rifle_JHP_Ammo","Trojan_MRS_Rifle_AP_Ammo","Trojan_Sniper_Ball_Ammo","Trojan_Sniper_JHP_Ammo","Trojan_Sniper_AP_Ammo","Trojan_Sniper_HEAP_Ammo","Trojan_SMG_Ball_Ammo","Trojan_SMG_JHP_Ammo","Trojan_SMG_AP_Ammo","Trojan_LMGs_Ball","Trojan_LMGs_JHP","Trojan_LMGs_AP","Trojan_Pistol_Ball","Trojan_Pistol_JHP","Trojan_Pistol_AP","Trojan_M96_Rocket"};
	};
};
class CfgAmmo
{
	class BulletBase;
	class R_PG32V_F;
	class B_12Gauge_Pellets_Submunition;
	class Trojan_Rifle_Ball_Ammo: BulletBase
	{
		hit = 14;
		caliber = 4;
		typicalSpeed = 800;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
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
	class Trojan_Rifle_JHP_Ammo: BulletBase
	{
		hit = 16;
		caliber = 3;
		typicalSpeed = 790;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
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
	class Trojan_MA2B_Ball_Ammo: BulletBase
	{
		hit = 14;
		caliber = 4;
		typicalSpeed = 800;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.82;
		ACE_bulletLength = 71;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_MA2B_JHP_Ammo: BulletBase
	{
		hit = 16;
		caliber = 3;
		typicalSpeed = 790;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.82;
		ACE_bulletLength = 71;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_MA2B_AP_Ammo: BulletBase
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
		ACE_caliber = 7.82;
		ACE_bulletLength = 71;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_M90Shotgun_Buckshot: B_12Gauge_Pellets_Submunition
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
	class Trojan_M90Shotgun_Slugs: Trojan_Rifle_AP_Ammo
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
	class Trojan_BDShotgun_Slugs: BulletBase
	{
		hit = 100;
		caliber = 5;
		typicalSpeed = 700;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_slug";
		ACE_caliber = 18;
		ACE_bulletLength = 60;
		ACE_bulletMass = 75.4;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_8Gauge_DB: Trojan_Rifle_AP_Ammo
	{
		caliber = 5;
		hit = 16;
		indirectHit = 0;
		indirectHitRange = 0;
		typicalSpeed = 500;
		airFriction = -0.0012;
		deflecting = 12;
		cartridge = "FxCartridge_slug";
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.5;
		nvgOnly = 0;
		audibleFire = 20;
		visibleFire = 4;
		initspeed = 500;
		visibleFireTime = 2;
		dangerRadiusBulletClose = 5;
		suppressionRadiusBulletClose = 3;
		dangerRadiusHit = 10;
		suppressionRadiusHit = 6;
		ACE_caliber = 9.1;
		ACE_bulletLength = 9;
		ACE_bulletMass = 4;
		submunitionAmmo = "UNSC_shotgun_pellet";
		pelletCount = 8;
	};
	class Trojan_BRifle_Ball_Ammo: BulletBase
	{
		hit = 16;
		caliber = 4;
		typicalSpeed = 800;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.5;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_BRifle_JHP_Ammo: BulletBase
	{
		hit = 18;
		caliber = 3;
		typicalSpeed = 790;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.5;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_BRifle_AP_Ammo: BulletBase
	{
		hit = 20;
		caliber = 5;
		typicalSpeed = 840;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.5;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_DMR_Rifle_Ball_Ammo: BulletBase
	{
		hit = 30;
		caliber = 4;
		typicalSpeed = 880;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_DMR_Rifle_JHP_Ammo: BulletBase
	{
		hit = 34;
		caliber = 3;
		typicalSpeed = 860;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_DMR_Rifle_AP_Ammo: BulletBase
	{
		hit = 38;
		caliber = 5;
		typicalSpeed = 920;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Commando_Ball: BulletBase
	{
		hit = 40;
		caliber = 4;
		typicalSpeed = 920;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.3;
		ACE_bulletLength = 64;
		ACE_bulletMass = 10.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Commando_JHP: BulletBase
	{
		hit = 46;
		caliber = 3;
		typicalSpeed = 900;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.3;
		ACE_bulletLength = 64;
		ACE_bulletMass = 10.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Commando_AP: BulletBase
	{
		hit = 50;
		caliber = 5;
		typicalSpeed = 960;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 9.3;
		ACE_bulletLength = 64;
		ACE_bulletMass = 10.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_MRS_Rifle_Ball_Ammo: BulletBase
	{
		hit = 40;
		caliber = 4;
		typicalSpeed = 920;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_MRS_Rifle_JHP_Ammo: BulletBase
	{
		hit = 38;
		caliber = 3;
		typicalSpeed = 900;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_MRS_Rifle_AP_Ammo: BulletBase
	{
		hit = 44;
		caliber = 5;
		typicalSpeed = 960;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 72;
		ACE_bulletMass = 11.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Sniper_Ball_Ammo: BulletBase
	{
		hit = 80;
		caliber = 4;
		typicalSpeed = 1600;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 14.5;
		ACE_bulletLength = 114;
		ACE_bulletMass = 65;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Sniper_JHP_Ammo: BulletBase
	{
		hit = 90;
		caliber = 3;
		typicalSpeed = 1500;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 14.5;
		ACE_bulletLength = 114;
		ACE_bulletMass = 65;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Sniper_AP_Ammo: BulletBase
	{
		hit = 120;
		caliber = 5;
		typicalSpeed = 1700;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 14.5;
		ACE_bulletLength = 114;
		ACE_bulletMass = 65;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Sniper_HEAP_Ammo: BulletBase
	{
		hit = 120;
		caliber = 6;
		indirectHit = 10;
		indirectHitRange = 1;
		typicalSpeed = 1600;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_blue";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 14.5;
		ACE_bulletLength = 72;
		ACE_bulletMass = 65;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_SMG_Ball_Ammo: BulletBase
	{
		hit = 14;
		caliber = 4;
		typicalSpeed = 820;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 5;
		ACE_bulletLength = 23;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_SMG_JHP_Ammo: BulletBase
	{
		hit = 16;
		caliber = 3;
		typicalSpeed = 810;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 5;
		ACE_bulletLength = 23;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_SMG_AP_Ammo: BulletBase
	{
		hit = 18;
		caliber = 5;
		typicalSpeed = 860;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 5;
		ACE_bulletLength = 23;
		ACE_bulletMass = 8;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_LMGs_Ball: BulletBase
	{
		hit = 14;
		caliber = 4;
		typicalSpeed = 840;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 28;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_LMGs_JHP: BulletBase
	{
		hit = 18;
		caliber = 3;
		typicalSpeed = 820;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 28;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_LMGs_AP: BulletBase
	{
		hit = 22;
		caliber = 5;
		typicalSpeed = 880;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 7.62;
		ACE_bulletLength = 28;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Pistol_Ball: BulletBase
	{
		hit = 14;
		caliber = 4;
		typicalSpeed = 720;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 12.7;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Pistol_JHP: BulletBase
	{
		hit = 16;
		caliber = 3;
		typicalSpeed = 700;
		airFriction = -0.0012;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 12.7;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Pistol_AP: BulletBase
	{
		hit = 20;
		caliber = 5;
		typicalSpeed = 760;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 12.7;
		ACE_bulletLength = 40;
		ACE_bulletMass = 9.5;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Stanchion_AP_Ammo: BulletBase
	{
		hit = 200;
		caliber = 5;
		typicalSpeed = 2000;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 20;
		ACE_bulletLength = 102;
		ACE_bulletMass = 99;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_Stanchion_HEAP_Ammo: BulletBase
	{
		hit = 150;
		caliber = 6;
		indirectHit = 35;
		indirectHitRange = 1;
		typicalSpeed = 1800;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_blue";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 20;
		ACE_bulletLength = 102;
		ACE_bulletMass = 99;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
	class Trojan_R_Slug_Ammo: BulletBase
	{
		hit = 200;
		caliber = 5;
		typicalSpeed = 2000;
		airFriction = -0.0001;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
		tracerScale = 1.2;
		tracerStartTime = 0;
		tracerEndTime = 1.6;
		nvgOnly = 0;
		cartridge = "FxCartridge_762";
		ACE_caliber = 16;
		ACE_bulletLength = 65;
		ACE_bulletMass = 48;
		ACE_ballisticCoefficients[] = {0.275};
		ACE_dragModel = 1;
	};
};
class cfgMods
{
	author = "Knight of Rage";
	timepacked = "1794850781";
};
