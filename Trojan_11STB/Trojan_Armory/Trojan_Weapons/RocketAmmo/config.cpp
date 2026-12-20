////////////////////////////////////////////////////////////////////
//DeRap: Trojan_Armory\Trojan_Weapons\RocketAmmo\config.bin
//Produced from mikero's Dos Tools Dll version 10.21
//https://mikero.bytex.digital/Downloads
//'now' is Sat Dec 19 16:20:49 2026 : 'file' last modified on Mon Nov 16 17:39:43 2026
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class Trojan_Patch_Ammo_Rockets
	{
		addonRootClass = "Trojan_Patch_Weapons";
		requiredAddons[] = {};
		requiredVersion = 0.1;
		units[] = {};
		weapons[] = {};
		ammo[] = {"Trojan_paw_penetrator","Trojan_paw_heavy_penetrator","Trojan_50x137_HEAT","Trojan_50x137_HE","Trojan_50x137_THERMO","Trojan_50x137_PEN","Trojan_50x137_HEAT_SACLOS","Trojan_50x137_HEAT_Guided","Trojan_50x137_AA_Rocket"};
	};
};
class CfgAmmo
{
	class R_PG32V_F;
	class M_Titan_AT;
	class M_Titan_AA;
	class AirTarget;
	class GroundTarget;
	class SensorTemplateIR;
	class ammo_Penetrator_Base;
	class Trojan_paw_penetrator: ammo_Penetrator_Base
	{
		caliber = 60;
		warheadName = "TandemHEAT";
		hit = 600;
	};
	class Trojan_paw_heavy_penetrator: ammo_Penetrator_Base
	{
		caliber = 60;
		warheadName = "APFSDS";
		hit = 800;
	};
	class Trojan_50x137_HEAT: R_PG32V_F
	{
		model = "Foundries\Weapons\Launchers\M96_rocket.p3d";
		submunitionAmmo = "Trojan_paw_penetrator";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitSpeed = 1000;
		submunitionParentSpeedCoef = 0;
		submunitionInitialOffset[] = {0,0,-0.2};
		triggerOnImpact = 1;
		deleteParentWhenTriggered = 0;
		hit = 145;
		indirectHit = 13;
		indirectHitRange = 3;
		warheadName = "HEAT";
		explosive = 0.8;
		cost = 100;
		airFriction = 0.1;
		sideAirFriction = 0.001;
		maxSpeed = 360;
		initTime = 0;
		thrustTime = 0.2;
		thrust = 760;
		fuseDistance = 10;
		CraterEffects = "ATMissileCrater";
		explosionEffects = "ATMissileExplosion";
		effectsMissileInit = "";
		effectsMissile = "EmptyEffect";
		simulationStep = 0.02;
		airLock = 0;
		aiAmmoUsageFlags = "128 + 512";
		irLock = 0;
		timeToLive = 20;
		maneuvrability = 0;
		allowAgainstInfantry = 0;
	};
	class Trojan_50x137_HE: Trojan_50x137_HEAT
	{
		submunitionAmmo = "";
		submunitionDirectionType = "";
		submunitionInitSpeed = 0;
		submunitionParentSpeedCoef = 0;
		submunitionInitialOffset[] = {0,0,0};
		triggerOnImpact = 0;
		hit = 200;
		indirectHit = 50;
		indirectHitRange = 6;
		warheadName = "HE";
		explosive = 1;
		cost = 200;
		CraterEffects = "ArtyShellCrater";
		ExplosionEffects = "MortarExplosion";
		effectsMissileInit = "";
		effectsMissile = "EmptyEffect";
		allowAgainstInfantry = 1;
	};
	class Trojan_50x137_THERMO: Trojan_50x137_HE
	{
		hit = 500;
		indirectHit = 250;
		indirectHitRange = 6;
		cost = 400;
		warheadName = "Thermobaric";
		fuseDistance = 10;
		thrust = 800;
		thrustTime = 0.2;
		maxSpeed = 400;
		ace_frag_enabled = 0;
	};
	class Trojan_50x137_PEN: Trojan_50x137_HEAT
	{
		submunitionAmmo = "Trojan_paw_heavy_penetrator";
		hit = 100;
		indirectHit = 0;
		indirectHitRange = 0;
		warheadName = "AP";
		explosive = 0;
		cost = 100;
		airFriction = 0.01;
		sideAirFriction = 0.0001;
		maxSpeed = 900;
		initTime = 0;
		thrustTime = 0.1;
		thrust = 1400;
		fuseDistance = 10;
		CraterEffects = "ATMissileCrater";
		explosionEffects = "ATMissileExplosion";
		timeToLive = 20;
	};
	class Trojan_50x137_HEAT_Guided: M_Titan_AT
	{
		model = "\OPTRE_Weapons\Rockets\M41_rocket.p3d";
		submunitionAmmo = "Trojan_paw_penetrator";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitSpeed = 1000;
		submunitionParentSpeedCoef = 0;
		submunitionInitialOffset[] = {0,0,-0.2};
		warheadName = "HEAT (Guided)";
		cost = 500;
		explosive = 0.8;
		timeToLive = 20;
		aiAmmoUsageFlags = "128 + 512";
		allowAgainstInfantry = 0;
		hit = 145;
		indirectHit = 13;
		indirectHitRange = 3;
		fuseDistance = 10;
		irLock = 1;
		airLock = 0;
		lockType = 0;
		laserLock = 0;
		nvLock = 0;
		cmImmunity = 0.4;
		manualControl = 0;
		weaponLockSystem = "2 + 16";
		simulationStep = 0.002;
		airFriction = 0.085;
		sideAirFriction = 0.45;
		maneuvrability = 12;
		missileLockCone = 4.5;
		missileKeepLockedCone = 160;
		missileLockMaxDistance = 3000;
		missileLockMinDistance = 50;
		missileLockMaxSpeed = 34;
		trackOversteer = 0.9;
		trackLead = 0.8;
		initTime = 0;
		thrustTime = 1;
		thrust = 125;
		maxSpeed = 350;
		flightProfiles[] = {"Direct"};
		class Direct{};
		class Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRSensorComponent: SensorTemplateIR
					{
						class AirTarget
						{
							minRange = 10;
							maxRange = 2000;
							objectDistanceLimitCoef = -1;
							viewDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 10;
							maxRange = 3000;
							objectDistanceLimitCoef = 1;
							viewDistanceLimitCoef = 1;
						};
						maxTrackableSpeed = 100;
						angleRangeHorizontal = 3.7;
						angleRangeVertical = 2.3;
						maxTrackableATL = 50;
					};
				};
			};
		};
		class ace_missileguidance
		{
			enabled = 1;
			minDeflection = 0.00025;
			maxDeflection = 0.007;
			incDeflection = 0.0005;
			canVanillaLock = 0;
			defaultSeekerType = "Thermal";
			seekerTypes[] = {"Thermal"};
			defaultSeekerLockMode = "LOBL";
			seekerLockModes[] = {"LOBL"};
			seekerAngle = 45;
			seekerAccuracy = 1;
			seekerMinRange = 10;
			seekerMaxRange = 3000;
			seekLastTargetPos = 1;
			defaultAttackProfile = "JAV_DIR";
			attackProfiles[] = {"JAV_DIR"};
			useModeForAttackProfile = 1;
		};
	};
	class Trojan_50x137_AA_Rocket: M_Titan_AA
	{
		model = "\OPTRE_Weapons\Rockets\M41_rocket.p3d";
		submunitionAmmo = "Trojan_paw_penetrator";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitSpeed = 1000;
		submunitionParentSpeedCoef = 0;
		submunitionInitialOffset[] = {0,0,-0.2};
		warheadName = "HE";
		cost = 1000;
		explosive = 3.6;
		aiAmmoUsageFlags = "256";
		allowAgainstInfantry = 0;
		hit = 750;
		indirectHit = 60;
		indirectHitRange = 5;
		irLock = 1;
		airLock = 2;
		lockType = 0;
		laserLock = 0;
		nvLock = 0;
		manualControl = 0;
		weaponLockSystem = "2 + 16";
		cmImmunity = 0.9;
		simulationStep = 0.002;
		airFriction = 0.145;
		sideAirFriction = 0.1;
		maneuvrability = 15;
		coefGravity = 0;
		missileLockCone = 4;
		missileKeepLockedCone = 75;
		missileLockMaxDistance = 4000;
		missileLockMinDistance = 100;
		missileLockMaxSpeed = 250;
		trackOversteer = 1;
		trackLead = 0.95;
		timeToLive = 15;
		maxSpeed = 750;
		initTime = 0.25;
		thrustTime = 2.25;
		thrust = 380;
		fuseDistance = 10;
		class Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRSensorComponent: SensorTemplateIR
					{
						class AirTarget
						{
							minRange = 200;
							maxRange = 3500;
							objectDistanceLimitCoef = -1;
							viewDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 200;
							maxRange = 2500;
							objectDistanceLimitCoef = 1;
							viewDistanceLimitCoef = 1;
						};
						maxTrackableATL = 3000;
						maxTrackableSpeed = 250;
						angleRangeHorizontal = 7;
						angleRangeVertical = 4.5;
						groundNoiseDistanceCoef = 0.2;
						maxGroundNoiseDistance = 50;
					};
				};
			};
		};
		class ace_missileguidance
		{
			enabled = 1;
			minDeflection = 0.00025;
			maxDeflection = 0.007;
			incDeflection = 0.0005;
			canVanillaLock = 0;
			defaultSeekerType = "Thermal";
			seekerTypes[] = {"Thermal"};
			defaultSeekerLockMode = "LOBL";
			seekerLockModes[] = {"LOBL"};
			seekerAngle = 45;
			seekerAccuracy = 1;
			seekerMinRange = 10;
			seekerMaxRange = 4000;
			seekLastTargetPos = 1;
			defaultAttackProfile = "AIR";
			attackProfiles[] = {"AIR"};
			useModeForAttackProfile = 1;
		};
	};
	class Trojan_50x137_HEAT_SACLOS: M_Titan_AT
	{
		model = "\OPTRE_Weapons\Rockets\M41_rocket.p3d";
		submunitionAmmo = "Trojan_paw_penetrator";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitSpeed = 1000;
		submunitionParentSpeedCoef = 0;
		submunitionInitialOffset[] = {0,0,-0.2};
		warheadName = "HEAT (SACLOS)";
		cost = 300;
		explosive = 0.8;
		timeToLive = 20;
		aiAmmoUsageFlags = "128 + 512";
		allowAgainstInfantry = 0;
		hit = 145;
		indirectHit = 13;
		indirectHitRange = 3;
		fuseDistance = 10;
		irLock = 0;
		airLock = 0;
		lockType = 1;
		laserLock = 0;
		nvLock = 0;
		cmImmunity = 0.4;
		manualControl = 1;
		missileManualControlCone = 45;
		maxControlRange = 3000;
		weaponLockSystem = "2 + 16";
		simulationStep = 0.002;
		airFriction = 0.1;
		sideAirFriction = 0.45;
		maneuvrability = 3;
		coefGravity = 1;
		missileLockCone = 4.5;
		missileKeepLockedCone = 160;
		missileLockMaxDistance = 3000;
		missileLockMinDistance = 50;
		missileLockMaxSpeed = 100;
		trackOversteer = 0.9;
		trackLead = 0.5;
		initTime = 0.1;
		thrustTime = 5;
		thrust = 125;
		maxSpeed = 350;
		flightProfiles[] = {"Direct"};
		class Direct{};
		class Components{};
		class ace_missileguidance
		{
			enabled = 1;
			pitchRate = 45;
			yawRate = 45;
			canVanillaLock = 0;
			showTrail = 0;
			defaultSeekerType = "SACLOS";
			seekerTypes[] = {"SACLOS"};
			defaultSeekerLockMode = "LOAL";
			seekerLockModes[] = {"LOAL","LOBL"};
			defaultNavigationType = "Line";
			navigationTypes[] = {"Line"};
			lineGainP = 16;
			lineGainD = 10.44;
			initialPitch = 2;
			seekLastTargetPos = 0;
			seekerAngle = 30;
			seekerAccuracy = 1;
			seekerMinRange = 75;
			seekerMaxRange = 5000;
			correctionDistance = 30;
			offsetFromCrosshair[] = {0,0,0};
			defaultAttackProfile = "BEAM";
			attackProfiles[] = {"BEAM"};
		};
	};
	class Trojan_Laser_Ammo: Trojan_50x137_HEAT
	{
		coefGravity = 0;
		scope = 2;
		scopeArsenal = 2;
		caliber = 1;
		hit = 2500;
		indirectHit = 300;
		explosive = 0.8;
		indirectHitRange = 4;
		fuseDistance = 1;
		typicalSpeed = 1500;
		maxSpeed = 2000;
		model = "OPTRE_Weapons\data\spartan_laser.p3d";
		airFriction = 0;
		sideAirFriction = 0;
	};
};
class cfgMods
{
	author = "Knight of Rage";
	timepacked = "1794850783";
};
