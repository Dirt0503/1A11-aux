////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.21
//https://mikero.bytex.digital/Downloads
//'now' is Sat Dec 19 16:39:51 2026 : 'file' last modified on Wed Dec 31 19:00:00 1969
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class 11thMusic
	{
		name = "11th Music";
		author = "Xur";
		requiredVersion = 1.0;
		requiredAddons[] = {"A3_Sounds_F"};
		units[] = {"SFX11_IncomingAlarm","SFX11_CloseBoat","SFX11_FarBoat","SFX11_PowerCutoff","SFX11_Siren","SFX11_Torture"};
		weapons[] = {};
		worlds[] = {};
	};
};
class CfgSFX
{
	class SFX11_IncomingAlarm_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Incoming Alarm";
		s1[] = {"11thMusic\Soundeffects\Incomingalarm.ogg",1,1,500,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
	class SFX11_CloseBoat_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Close Boat";
		s1[] = {"11thMusic\Soundeffects\closeboat.ogg",1,1,300,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
	class SFX11_FarBoat_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Far Boat";
		s1[] = {"11thMusic\Soundeffects\farboat.ogg",1,1,800,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
	class SFX11_PowerCutoff_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Power Cutoff";
		s1[] = {"11thMusic\Soundeffects\powercutoff.ogg",1,1,200,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
	class SFX11_Siren_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Siren";
		s1[] = {"11thMusic\Soundeffects\siren.ogg",1,1,800,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
	class SFX11_Torture_SFX
	{
		sounds[] = {"s1"};
		name = "[11th] Torture";
		s1[] = {"11thMusic\Soundeffects\torturenew.ogg",1,1,100,1,0,0,0};
		empty[] = {"",0,0,0,0,0,0,0};
	};
};
class CfgSounds
{
	class SFX11_IncomingAlarm
	{
		name = "[11th] Incoming Alarm";
		sound[] = {"11thMusic\Soundeffects\Incomingalarm.ogg","db+0",1};
		titles[] = {};
	};
	class SFX11_CloseBoat
	{
		name = "[11th] Close Boat";
		sound[] = {"11thMusic\Soundeffects\closeboat.ogg","db+0",1};
		titles[] = {};
	};
	class SFX11_FarBoat
	{
		name = "[11th] Far Boat";
		sound[] = {"11thMusic\Soundeffects\farboat.ogg","db+0",1};
		titles[] = {};
	};
	class SFX11_PowerCutoff
	{
		name = "[11th] Power Cutoff";
		sound[] = {"11thMusic\Soundeffects\powercutoff.ogg","db+0",1};
		titles[] = {};
	};
	class SFX11_Siren
	{
		name = "[11th] Siren";
		sound[] = {"11thMusic\Soundeffects\siren.ogg","db+0",1};
		titles[] = {};
	};
	class SFX11_Torture
	{
		name = "[11th] Torture";
		sound[] = {"11thMusic\Soundeffects\torturenew.ogg","db+0",1};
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
class CfgMusic
{
	class _11_BuildUp_B02_Albion
	{
		name = "B02 - Albion";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\B02 - Albion.ogg","db+0",1};
		duration = 186;
		musicClass = "_11Buildup";
	};
	class _11_BuildUp_BAC_Main_Theme
	{
		name = "BAC - Main Theme";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\BAC - Main Theme.ogg","db+0",1};
		duration = 168;
		musicClass = "_11Buildup";
	};
	class _11_BuildUp_BAK_Evening_the_Odds
	{
		name = "BAK - Evening the Odds";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\BAK - Evening the Odds.ogg","db+0",1};
		duration = 221;
		musicClass = "_11Buildup";
	};
	class _11_BuildUp_CoD_Virus
	{
		name = "CoD - Virus";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\CoD - Virus.ogg","db+0",1};
		duration = 151;
		musicClass = "_11Buildup";
	};
	class _11_BuildUp_GoW_Full_Circle
	{
		name = "GoW - Full Circle";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\GoW - Full Circle.ogg","db+0",1};
		duration = 221;
		musicClass = "_11Buildup";
	};
	class GOWReprise
	{
		name = "GoWReprise";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\GoWReprise.ogg","db+0",1};
		duration = 182;
		musicClass = "_11Buildup";
	};
	class GOWMainTheme
	{
		name = "GoWWars";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\GoWWars.ogg","db+0",1};
		duration = 272;
		musicClass = "_11Buildup";
	};
	class DCBurning
	{
		name = "MW2 - DCBurning";
		sound[] = {"11thMusic\folderwithtracks\BuildUp\MW2 - DCBurning.ogg","db+0",1};
		duration = 144;
		musicClass = "_11Buildup";
	};
	class _11_Suspense_BAK_Inner_Demon
	{
		name = "BAK - Inner Demon";
		sound[] = {"11thMusic\folderwithtracks\Suspense\BAK -  Inner Demon.ogg","db+0",1};
		duration = 122;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_BO1_Eagle_Claw
	{
		name = "BO1 - Eagle Claw";
		sound[] = {"11thMusic\folderwithtracks\Suspense\BO1 - Eagle Claw.ogg","db+0",1};
		duration = 256;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_BO1_Melville
	{
		name = "BO1 - Melville";
		sound[] = {"11thMusic\folderwithtracks\Suspense\BO1 - Melville.ogg","db+0",1};
		duration = 195;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_D2_Oneirophobia
	{
		name = "D2 - Oneirophobia";
		sound[] = {"11thMusic\folderwithtracks\Suspense\D2 - Oneirophobia.ogg","db+0",1};
		duration = 302;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_D2_Unmade
	{
		name = "D2 - Unmade";
		sound[] = {"11thMusic\folderwithtracks\Suspense\D2 - Unmade.ogg","db+0",1};
		duration = 288;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_DS2_Isaac_Are_You_There
	{
		name = "DS2 - Isaac Are You There";
		sound[] = {"11thMusic\folderwithtracks\Suspense\DS2 - Isaac Are You There.ogg","db+0",1};
		duration = 131;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_DS2_Titlescreen
	{
		name = "DS2 - Titlescreen";
		sound[] = {"11thMusic\folderwithtracks\Suspense\DS2 - Titlescreen.ogg","db+0",1};
		duration = 121;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_ER_ErdtreeKnights
	{
		name = "ER - ErdtreeKnights";
		sound[] = {"11thMusic\folderwithtracks\Suspense\ER - ErdtreeKnights.ogg","db+0",1};
		duration = 167;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_GOW_Marcus_Rock
	{
		name = "GOW - Marcus Rock";
		sound[] = {"11thMusic\folderwithtracks\Suspense\GOW - Marcus  Rock.ogg","db+0",1};
		duration = 99;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_GOW_Meanwhile_Below_Deck
	{
		name = "GOW - Meanwhile Below Deck";
		sound[] = {"11thMusic\folderwithtracks\Suspense\GOW - Meanwhile Below Deck.ogg","db+0",1};
		duration = 81;
		musicClass = "_11Suspense";
	};
	class _11_Suspense_MW2_Accord
	{
		name = "MW2 - Accord";
		sound[] = {"11thMusic\folderwithtracks\Suspense\MW2 - Accord.ogg","db+0",1};
		duration = 138;
		musicClass = "_11Suspense";
	};
	class _11_Triumphant_BO1_Drexel
	{
		name = "BO1 - Drexel";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\BO1 - Drexel.ogg","db+0",1};
		duration = 185;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_CWW2_Brother
	{
		name = "CWW2 - Brother";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\CWW2 - Brother.ogg","db+0",1};
		duration = 177;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_Ad_Victoriam
	{
		name = "D2 - Ad Victoriam";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - Ad Victoriam.ogg","db+0",1};
		duration = 218;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_BattleStations
	{
		name = "D2 - BattleStations";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - BattleStations.ogg","db+0",1};
		duration = 277;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_InfiniteTemporality
	{
		name = "D2 - InfiniteTemporality";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - InfiniteTemporality.ogg","db+0",1};
		duration = 243;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_Path
	{
		name = "D2 - Path";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - Path.ogg","db+0",1};
		duration = 197;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_Reef
	{
		name = "D2 - Reef";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - Reef.ogg","db+0",1};
		duration = 207;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_Replicate
	{
		name = "D2 - Replicate";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - Replicate.ogg","db+0",1};
		duration = 246;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_D2_Riptide
	{
		name = "D2 - Riptide";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\D2 - Riptide.ogg","db+0",1};
		duration = 206;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_DL2_EmpoweringYourself
	{
		name = "DL2 - EmpoweringYourself";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\DL2 - EmpoweringYourself.ogg","db+0",1};
		duration = 204;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GoW_Finale
	{
		name = "GoW - Finale";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GoW - Finale.ogg","db+0",1};
		duration = 213;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GoW_Gears
	{
		name = "GoW - Gears";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GoW - Gears.ogg","db+0",1};
		duration = 182;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GOW_High_Seas_Tension
	{
		name = "GOW - High Seas Tension";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GOW - High Seas Tension.ogg","db+0",1};
		duration = 108;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GoW_Insurge
	{
		name = "GoW - Insurge";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GoW - Insurge.ogg","db+0",1};
		duration = 203;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GoW_Lament
	{
		name = "GoW - Lament";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GoW - Lament.ogg","db+0",1};
		duration = 198;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_GreenFlares
	{
		name = "GreenFlares";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\GreenFlares.ogg","db+0",1};
		duration = 96;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_MW2_Extract
	{
		name = "MW2 - Extract";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\MW2 - Extract.ogg","db+0",1};
		duration = 227;
		musicClass = "_11Triumphant";
	};
	class _11_Triumphant_PW_Calamity
	{
		name = "PW - Calamity";
		sound[] = {"11thMusic\folderwithtracks\Triumphant\PW - Calamity.ogg","db+0",1};
		duration = 124;
		musicClass = "_11Triumphant";
	};
	class _11_HaloCE_A_walk_in_the_Woods
	{
		name = "Halo CE - A walk in the Woods";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\A walk in the Woods.ogg","db+0",1};
		duration = 113;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Alien_Corridors
	{
		name = "Halo CE - Alien Corridors";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Alien Corridors.ogg","db+0",1};
		duration = 109;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Ambient_Wonder
	{
		name = "Halo CE - Ambient Wonder";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Ambient Wonder.ogg","db+0",1};
		duration = 118;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Brothers_In_Arms
	{
		name = "Halo CE - Brothers In Arms";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Brothers In Arms.ogg","db+0",1};
		duration = 91;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Covenant_Dance
	{
		name = "Halo CE - Covenant Dance";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Covenant Dance.ogg","db+0",1};
		duration = 118;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Devils_Monsters
	{
		name = "Halo CE - Devils, Monsters";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Devils, Monsters.ogg","db+0",1};
		duration = 91;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Drumrun
	{
		name = "Halo CE - Drumrun";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Drumrun.ogg","db+0",1};
		duration = 62;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Dust_and_Echoes
	{
		name = "Halo CE - Dust and Echoes";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Dust and Echoes.ogg","db+0",1};
		duration = 171;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Enough_Dead_Heroes
	{
		name = "Halo CE - Enough Dead Heroes";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Enough Dead Heroes.ogg","db+0",1};
		duration = 182;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Halo
	{
		name = "Halo CE - Halo";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Halo.ogg","db+0",1};
		duration = 263;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Lament_for_Pvt_Jenkins
	{
		name = "Halo CE - Lament for Pvt Jenkins";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Lament for Pvt Jenkins.ogg","db+0",1};
		duration = 75;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Library_Suite
	{
		name = "Halo CE - Library Suite";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Library Suite.ogg","db+0",1};
		duration = 408;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Opening_Suite
	{
		name = "Halo CE - Opening Suite";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Opening Suite.ogg","db+0",1};
		duration = 215;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Pale_Horse
	{
		name = "Halo CE - Pale Horse";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Pale Horse.ogg","db+0",1};
		duration = 96;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Perchance_to_Dream
	{
		name = "Halo CE - Perchance to Dream";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Perchance to Dream.ogg","db+0",1};
		duration = 61;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Perilous_Journey
	{
		name = "Halo CE - Perilous Journey";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Perilous Journey.ogg","db+0",1};
		duration = 148;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Rock_Anthem
	{
		name = "Halo CE - Rock Anthem";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Rock Anthem.ogg","db+0",1};
		duration = 79;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Shadows
	{
		name = "Halo CE - Shadows";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Shadows.ogg","db+0",1};
		duration = 61;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Suite_Autumn
	{
		name = "Halo CE - Suite Autumn";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Suite Autumn.ogg","db+0",1};
		duration = 263;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_The_Gun_Pointed_at_the_Head_of_the_Universe
	{
		name = "Halo CE - The Gun Pointed at the Head of the Universe";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\The Gun Pointed at the Head of the Universe.ogg","db+0",1};
		duration = 147;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_The_Long_Run
	{
		name = "Halo CE - The Long Run";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\The Long Run.ogg","db+0",1};
		duration = 133;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_The_Maw
	{
		name = "Halo CE - The Maw";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\The Maw.ogg","db+0",1};
		duration = 67;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Trace_Amounts
	{
		name = "Halo CE - Trace Amounts";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Trace Amounts.ogg","db+0",1};
		duration = 112;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Truth_and_Reconciliation
	{
		name = "Halo CE - Truth and Reconciliation";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Truth and Reconciliation.ogg","db+0",1};
		duration = 507;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_Under_Cover_of_Night
	{
		name = "Halo CE - Under Cover of Night";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\Under Cover of Night.ogg","db+0",1};
		duration = 222;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCE_What_Once_Was_Lost
	{
		name = "Halo CE - What Once Was Lost";
		sound[] = {"11thMusic\folderwithtracks\HaloCE\What Once Was Lost.ogg","db+0",1};
		duration = 101;
		musicClass = "_11HaloCE";
	};
	class _11_HaloCEA_A_Private_Service
	{
		name = "Halo CEA - A Private Service";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\A Private Service.ogg","db+0",1};
		duration = 75;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_An_End_of_Dying
	{
		name = "Halo CEA - An End of Dying";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\An End of Dying.ogg","db+0",1};
		duration = 169;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Arborea_Above
	{
		name = "Halo CEA - Arborea Above";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Arborea Above.ogg","db+0",1};
		duration = 89;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Bad_Dream
	{
		name = "Halo CEA - Bad Dream";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Bad Dream.ogg","db+0",1};
		duration = 100;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Between_Beams
	{
		name = "Halo CEA - Between Beams";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Between Beams.ogg","db+0",1};
		duration = 59;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Bravery_Brotherhood
	{
		name = "Halo CEA - Bravery, Brotherhood";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Bravery, Brotherhood.ogg","db+0",1};
		duration = 90;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Captain_My_Captain
	{
		name = "Halo CEA - Captain, My Captain";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Captain, My Captain.ogg","db+0",1};
		duration = 59;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Choreographite
	{
		name = "Halo CEA - Choreographite";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Choreographite.ogg","db+0",1};
		duration = 105;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Cloaked_in_Blackness
	{
		name = "Halo CEA - Cloaked in Blackness";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Cloaked in Blackness.ogg","db+0",1};
		duration = 222;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Demons_and_Heretics
	{
		name = "Halo CEA - Demons and Heretics";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Demons and Heretics.ogg","db+0",1};
		duration = 92;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Dewy_Decimate
	{
		name = "Halo CEA - Dewy Decimate";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Dewy Decimate.ogg","db+0",1};
		duration = 378;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Didactic_Principal
	{
		name = "Halo CEA - Didactic Principal";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Didactic Principal.ogg","db+0",1};
		duration = 108;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Exfiltration
	{
		name = "Halo CEA - Exfiltration";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Exfiltration.ogg","db+0",1};
		duration = 68;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_First_Step
	{
		name = "Halo CEA - First Step";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\First Step.ogg","db+0",1};
		duration = 134;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Flotsam_Jetsam
	{
		name = "Halo CEA - Flotsam, Jetsam";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Flotsam, Jetsam.ogg","db+0",1};
		duration = 172;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Fragments
	{
		name = "Halo CEA - Fragments";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Fragments.ogg","db+0",1};
		duration = 108;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Heliopause
	{
		name = "Halo CEA - Heliopause";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Heliopause.ogg","db+0",1};
		duration = 42;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Heretic_Machine
	{
		name = "Halo CEA - Heretic Machine";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Heretic Machine.ogg","db+0",1};
		duration = 97;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_How_to_Get_Ahead_in_War
	{
		name = "Halo CEA - How to Get Ahead in War";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\How to Get Ahead in War.ogg","db+0",1};
		duration = 113;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_In_the_Substance_of_it
	{
		name = "Halo CEA - In the Substance of it";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\In the Substance of it.ogg","db+0",1};
		duration = 80;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Infiltration
	{
		name = "Halo CEA - Infiltration";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Infiltration.ogg","db+0",1};
		duration = 111;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Installation_04
	{
		name = "Halo CEA - Installation 04";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Installation 04.ogg","db+0",1};
		duration = 262;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Lions_and_Tigers_and
	{
		name = "Halo CEA - Lions and Tigers and";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Lions and Tigers and.ogg","db+0",1};
		duration = 101;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Marathon_Sprint
	{
		name = "Halo CEA - Marathon Sprint";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Marathon Sprint.ogg","db+0",1};
		duration = 125;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Pale_Rider
	{
		name = "Halo CEA - Pale Rider";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Pale Rider.ogg","db+0",1};
		duration = 94;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Paranoid_Illusion
	{
		name = "Halo CEA - Paranoid Illusion";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Paranoid Illusion.ogg","db+0",1};
		duration = 54;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Random_Slipspace_Trajectory
	{
		name = "Halo CEA - Random Slipspace Trajectory";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Random Slipspace Trajectory.ogg","db+0",1};
		duration = 222;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Rock_in_a_Hard_Place
	{
		name = "Halo CEA - Rock in a Hard Place";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Rock in a Hard Place.ogg","db+0",1};
		duration = 80;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Shrouded_in_Darkness_Remix
	{
		name = "Halo CEA - Shrouded in Darkness (Remix)";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Shrouded in Darkness_Remix.ogg","db+0",1};
		duration = 219;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Still_Moving
	{
		name = "Halo CEA - Still, Moving";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Still, Moving.ogg","db+0",1};
		duration = 122;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Strident
	{
		name = "Halo CEA - Strident";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Strident.ogg","db+0",1};
		duration = 62;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Strung
	{
		name = "Halo CEA - Strung";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Strung.ogg","db+0",1};
		duration = 110;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Suite_Fall
	{
		name = "Halo CEA - Suite Fall";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Suite Fall.ogg","db+0",1};
		duration = 262;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_To_Sleep
	{
		name = "Halo CEA - To Sleep";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\To Sleep.ogg","db+0",1};
		duration = 63;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Unfortunate_Discovery
	{
		name = "Halo CEA - Unfortunate Discovery";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Unfortunate Discovery.ogg","db+0",1};
		duration = 108;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Unless_You_Mean_To_Shoot
	{
		name = "Halo CEA - Unless You Mean To Shoot";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Unless You Mean To Shoot.ogg","db+0",1};
		duration = 152;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Unreliable_Exploration
	{
		name = "Halo CEA - Unreliable Exploration";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Unreliable Exploration.ogg","db+0",1};
		duration = 75;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Xenoarchaeology
	{
		name = "Halo CEA - Xenoarchaeology";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Xenoarchaeology.ogg","db+0",1};
		duration = 108;
		musicClass = "_11HaloCEA";
	};
	class _11_HaloCEA_Yawning_Chasm
	{
		name = "Halo CEA - Yawning Chasm";
		sound[] = {"11thMusic\folderwithtracks\HaloCEA\Yawning Chasm.ogg","db+0",1};
		duration = 64;
		musicClass = "_11HaloCEA";
	};
	class _11_Halo2_2nd_Movement_of_the_Odyssey
	{
		name = "Halo 2 - 2nd Movement of the Odyssey";
		sound[] = {"11thMusic\folderwithtracks\Halo2\2nd Movement of the Odyssey.ogg","db+0",1};
		duration = 461;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_3rd_Movement_of_the_Odyssey
	{
		name = "Halo 2 - 3rd Movement of the Odyssey";
		sound[] = {"11thMusic\folderwithtracks\Halo2\3rd Movement of the Odyssey.ogg","db+0",1};
		duration = 401;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_4th_Movement_of_the_Odyssey
	{
		name = "Halo 2 - 4th Movement of the Odyssey";
		sound[] = {"11thMusic\folderwithtracks\Halo2\4th Movement of the Odyssey.ogg","db+0",1};
		duration = 548;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Ancient_Machine
	{
		name = "Halo 2 - Ancient Machine";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Ancient Machine.ogg","db+0",1};
		duration = 99;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Blow_Me_Away_Instrumental_Version
	{
		name = "Halo 2 - Blow Me Away Instrumental Version";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Blow Me Away Instrumental Version.ogg","db+0",1};
		duration = 207;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Blow_Me_Away
	{
		name = "Halo 2 - Blow Me Away";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Blow Me Away.ogg","db+0",1};
		duration = 206;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Cairo_Suite
	{
		name = "Halo 2 - Cairo Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Cairo Suite.ogg","db+0",1};
		duration = 585;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Connected
	{
		name = "Halo 2 - Connected";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Connected.ogg","db+0",1};
		duration = 161;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Delta_Halo_Suite
	{
		name = "Halo 2 - Delta Halo Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Delta Halo Suite.ogg","db+0",1};
		duration = 689;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Earth_City
	{
		name = "Halo 2 - Earth City";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Earth City.ogg","db+0",1};
		duration = 187;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Epilogue
	{
		name = "Halo 2 - Epilogue";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Epilogue.ogg","db+0",1};
		duration = 230;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Finale
	{
		name = "Halo 2 - Finale";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Finale.ogg","db+0",1};
		duration = 192;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Flawed_Legacy
	{
		name = "Halo 2 - Flawed Legacy";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Flawed Legacy.ogg","db+0",1};
		duration = 119;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Follow
	{
		name = "Halo 2 - Follow";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Follow.ogg","db+0",1};
		duration = 256;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Ghosts_of_Reach
	{
		name = "Halo 2 - Ghosts of Reach";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Ghosts of Reach.ogg","db+0",1};
		duration = 143;
		musicClass = "_11Halo2";
	};
	class Halo2PerilMetal
	{
		name = "Halo 2 - Peril (Metal Version)";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Halo 2 - Peril (Metal Version).ogg","db+0",1};
		duration = 174;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Halo_Theme_Mjolnir_Mix
	{
		name = "Halo 2 - Halo Theme (Mjolnir Mix)";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Halo Theme (Mjolnir Mix).ogg","db+0",1};
		duration = 252;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Heavy_Price_Paid
	{
		name = "Halo 2 - Heavy Price Paid";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Heavy Price Paid.ogg","db+0",1};
		duration = 153;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Heretic_Hero
	{
		name = "Halo 2 - Heretic Hero";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Heretic Hero.ogg","db+0",1};
		duration = 155;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_High_Charity_Suite
	{
		name = "Halo 2 - High Charity Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\High Charity Suite.ogg","db+0",1};
		duration = 510;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_High_Charity
	{
		name = "Halo 2 - High Charity";
		sound[] = {"11thMusic\folderwithtracks\Halo2\High Charity.ogg","db+0",1};
		duration = 120;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Impend
	{
		name = "Halo 2 - Impend";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Impend.ogg","db+0",1};
		duration = 142;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_In_Amber_Clad
	{
		name = "Halo 2 - In Amber Clad";
		sound[] = {"11thMusic\folderwithtracks\Halo2\In Amber Clad.ogg","db+0",1};
		duration = 100;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Mausoleum_Suite
	{
		name = "Halo 2 - Mausoleum Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Mausoleum Suite.ogg","db+0",1};
		duration = 493;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Mombasa_Suite
	{
		name = "Halo 2 - Mombasa Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Mombasa Suite.ogg","db+0",1};
		duration = 404;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Never_Surrender
	{
		name = "Halo 2 - Never Surrender";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Never Surrender.ogg","db+0",1};
		duration = 216;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Orbit_of_Glass
	{
		name = "Halo 2 - Orbit of Glass";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Orbit of Glass.ogg","db+0",1};
		duration = 79;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Peril
	{
		name = "Halo 2 - Peril";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Peril.ogg","db+0",1};
		duration = 167;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Prologue
	{
		name = "Halo 2 - Prologue";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Prologue.ogg","db+0",1};
		duration = 157;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Reclaimer
	{
		name = "Halo 2 - Reclaimer";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Reclaimer.ogg","db+0",1};
		duration = 186;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Remembrance
	{
		name = "Halo 2 - Remembrance";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Remembrance.ogg","db+0",1};
		duration = 78;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Sacred_Icon_Suite
	{
		name = "Halo 2 - Sacred Icon Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Sacred Icon Suite.ogg","db+0",1};
		duration = 448;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_The_Last_Spartan
	{
		name = "Halo 2 - The Last Spartan";
		sound[] = {"11thMusic\folderwithtracks\Halo2\The Last Spartan.ogg","db+0",1};
		duration = 139;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Unforgotten
	{
		name = "Halo 2 - Unforgotten";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Unforgotten.ogg","db+0",1};
		duration = 132;
		musicClass = "_11Halo2";
	};
	class _11_Halo2_Unyielding
	{
		name = "Halo 2 - Unyielding";
		sound[] = {"11thMusic\folderwithtracks\Halo2\Unyielding.ogg","db+0",1};
		duration = 186;
		musicClass = "_11Halo2";
	};
	class _11_Halo2A_A_Spartan_Rises
	{
		name = "Halo 2A - A Spartan Rises";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary A Spartan Rises.ogg","db+0",1};
		duration = 132;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Africa_Suite
	{
		name = "Halo 2A - Africa Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Africa Suite.ogg","db+0",1};
		duration = 71;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Arise_In_Valor
	{
		name = "Halo 2A - Arise In Valor";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Arise In Valor.ogg","db+0",1};
		duration = 190;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Breaking_the_Covenant
	{
		name = "Halo 2A - Breaking the Covenant";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Breaking the Covenant.ogg","db+0",1};
		duration = 191;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Builder_s_Legacy
	{
		name = "Halo 2A - Builder's Legacy";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Builder's Legacy.ogg","db+0",1};
		duration = 109;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Charity_s_Irony
	{
		name = "Halo 2A - Charity's Irony";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Charity's Irony.ogg","db+0",1};
		duration = 146;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Cracked_Legend
	{
		name = "Halo 2A - Cracked Legend";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Cracked Legend.ogg","db+0",1};
		duration = 98;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Cryptic_Whisper
	{
		name = "Halo 2A - Cryptic Whisper";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Cryptic Whisper.ogg","db+0",1};
		duration = 173;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Follow_In_Flight
	{
		name = "Halo 2A - Follow In Flight";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Follow In Flight.ogg","db+0",1};
		duration = 212;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Genesong
	{
		name = "Halo 2A - Genesong";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Genesong.ogg","db+0",1};
		duration = 185;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Halo_Theme_Gungnir_Mix
	{
		name = "Halo 2A - Halo Theme Gungnir Mix";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Halo Theme Gungnir Mix.ogg","db+0",1};
		duration = 257;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Halo_Theme_Scorpion_Mix
	{
		name = "Halo 2A - Halo Theme Scorpion Mix";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Halo Theme Scorpion Mix.ogg","db+0",1};
		duration = 188;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Impart
	{
		name = "Halo 2A - Impart";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Impart.ogg","db+0",1};
		duration = 147;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Into_the_Belly_of_the_Beast
	{
		name = "Halo 2A - Into the Belly of the Beast";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Into the Belly of the Beast.ogg","db+0",1};
		duration = 129;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Jeopardy
	{
		name = "Halo 2A - Jeopardy";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Jeopardy.ogg","db+0",1};
		duration = 169;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Kilindini_Harbour
	{
		name = "Halo 2A - Kilindini Harbour";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Kilindini Harbour.ogg","db+0",1};
		duration = 189;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Librarian_s_Gift
	{
		name = "Halo 2A - Librarian's Gift";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Librarian's Gift.ogg","db+0",1};
		duration = 443;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Menace_No_More
	{
		name = "Halo 2A - Menace No More";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Menace No More.ogg","db+0",1};
		duration = 136;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Moon_Over_Mombasa_Part_2
	{
		name = "Halo 2A - Moon Over Mombasa Part 2";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Moon Over Mombasa Part 2.ogg","db+0",1};
		duration = 73;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Moon_Over_Mombasa
	{
		name = "Halo 2A - Moon Over Mombasa";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Moon Over Mombasa.ogg","db+0",1};
		duration = 118;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Not_a_Number_Main_Menu_Master_Chief_Collection
	{
		name = "Halo 2A - Not a Number Main Menu Master Chief Collection";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Not a Number Main Menu Master Chief Collection.ogg","db+0",1};
		duration = 96;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Only_a_Star_Only_the_Sea
	{
		name = "Halo 2A - Only a Star, Only the Sea";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Only a Star, Only the Sea.ogg","db+0",1};
		duration = 117;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Promise_the_Girl
	{
		name = "Halo 2A - Promise the Girl";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Promise the Girl.ogg","db+0",1};
		duration = 68;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Prophet_Suite
	{
		name = "Halo 2A - Prophet Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Prophet Suite.ogg","db+0",1};
		duration = 413;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Punishment
	{
		name = "Halo 2A - Punishment";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Punishment.ogg","db+0",1};
		duration = 159;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Second_Prelude
	{
		name = "Halo 2A - Second Prelude";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Second Prelude.ogg","db+0",1};
		duration = 111;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Skyline
	{
		name = "Halo 2A - Skyline";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Skyline.ogg","db+0",1};
		duration = 96;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Spartan_s_Regret
	{
		name = "Halo 2A - Spartan's Regret";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Spartan's Regret.ogg","db+0",1};
		duration = 37;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Steward_Shepherd_Lonely_Soul
	{
		name = "Halo 2A - Steward, Shepherd, Lonely Soul";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Steward, Shepherd, Lonely Soul.ogg","db+0",1};
		duration = 76;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_This_Glittering_Band
	{
		name = "Halo 2A - This Glittering Band";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary This Glittering Band.ogg","db+0",1};
		duration = 154;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Trapped_In_Amber
	{
		name = "Halo 2A - Trapped In Amber";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Trapped In Amber.ogg","db+0",1};
		duration = 147;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Unforgotten_Memories
	{
		name = "Halo 2A - Unforgotten Memories";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Unforgotten Memories.ogg","db+0",1};
		duration = 145;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Unsullied_Memory
	{
		name = "Halo 2A - Unsullied Memory";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Unsullied Memory.ogg","db+0",1};
		duration = 80;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Unwearied_Heart
	{
		name = "Halo 2A - Unwearied Heart";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Unwearied Heart.ogg","db+0",1};
		duration = 101;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Zealous_Champion
	{
		name = "Halo 2A - Zealous Champion";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2 Anniversary Zealous Champion.ogg","db+0",1};
		duration = 155;
		musicClass = "_11Halo2A";
	};
	class _11_Halo2A_Shattered_Gateways
	{
		name = "Halo 2A - Shattered Gateways";
		sound[] = {"11thMusic\folderwithtracks\Halo2A\Halo 2A - Shattered Gateways.ogg","db+0",1};
		duration = 71;
		musicClass = "_11Halo2A";
	};
	class _11_Halo3_Ace_In_The_Hole
	{
		name = "Halo 3 - Ace In The Hole";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Ace In The Hole.ogg","db+0",1};
		duration = 41;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Ancient_Ruins
	{
		name = "Halo 3 - Ancient Ruins";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Ancient Ruins.ogg","db+0",1};
		duration = 68;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Another_Walk
	{
		name = "Halo 3 - Another Walk";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Another Walk.ogg","db+0",1};
		duration = 162;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Ascent
	{
		name = "Halo 3 - Ascent";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Ascent.ogg","db+0",1};
		duration = 134;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Beached
	{
		name = "Halo 3 - Beached";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Beached.ogg","db+0",1};
		duration = 101;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Behold_A_Pale_Horse
	{
		name = "Halo 3 - Behold A Pale Horse";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Behold A Pale Horse.ogg","db+0",1};
		duration = 194;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Broken_Roads
	{
		name = "Halo 3 - Broken Roads";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Broken Roads.ogg","db+0",1};
		duration = 90;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Brute_Blockade
	{
		name = "Halo 3 - Brute Blockade";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Brute Blockade.ogg","db+0",1};
		duration = 119;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Brutes
	{
		name = "Halo 3 - Brutes";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Brutes.ogg","db+0",1};
		duration = 42;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Cleansing
	{
		name = "Halo 3 - Cleansing";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Cleansing.ogg","db+0",1};
		duration = 122;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Clear_The_Area
	{
		name = "Halo 3 - Clear The Area";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Clear The Area.ogg","db+0",1};
		duration = 160;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Clear_The_Way
	{
		name = "Halo 3 - Clear The Way";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Clear The Way.ogg","db+0",1};
		duration = 97;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Cold_Logic
	{
		name = "Halo 3 - Cold Logic";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Cold Logic.ogg","db+0",1};
		duration = 115;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Cold_Temperament
	{
		name = "Halo 3 - Cold Temperament";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Cold Temperament.ogg","db+0",1};
		duration = 196;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Cool_Logic
	{
		name = "Halo 3 - Cool Logic";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Cool Logic.ogg","db+0",1};
		duration = 183;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Cool_Temperament
	{
		name = "Halo 3 - Cool Temperament";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Cool Temperament.ogg","db+0",1};
		duration = 117;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Core
	{
		name = "Halo 3 - Core";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Core.ogg","db+0",1};
		duration = 80;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_De_Brief
	{
		name = "Halo 3 - De Brief";
		sound[] = {"11thMusic\folderwithtracks\Halo3\De-Brief.ogg","db+0",1};
		duration = 88;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Descent
	{
		name = "Halo 3 - Descent";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Descent.ogg","db+0",1};
		duration = 131;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Deserted_Roads
	{
		name = "Halo 3 - Deserted Roads";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Deserted Roads.ogg","db+0",1};
		duration = 116;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Dread_Intrusion
	{
		name = "Halo 3 - Dread Intrusion";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Dread Intrusion.ogg","db+0",1};
		duration = 246;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Dream_Again
	{
		name = "Halo 3 - Dream Again";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Dream Again.ogg","db+0",1};
		duration = 154;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Drones
	{
		name = "Halo 3 - Drones";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Drones.ogg","db+0",1};
		duration = 108;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Escape
	{
		name = "Halo 3 - Escape";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Escape.ogg","db+0",1};
		duration = 87;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Familiar_Ring
	{
		name = "Halo 3 - Familiar Ring";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Familiar Ring.ogg","db+0",1};
		duration = 76;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Farthest_Outpost
	{
		name = "Halo 3 - Farthest Outpost";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Farthest Outpost.ogg","db+0",1};
		duration = 140;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Flood_Rising
	{
		name = "Halo 3 - Flood Rising";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Flood Rising.ogg","db+0",1};
		duration = 148;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Follow_Our_Brothers
	{
		name = "Halo 3 - Follow Our Brothers";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Follow Our Brothers.ogg","db+0",1};
		duration = 202;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Forerunner_Site
	{
		name = "Halo 3 - Forerunner Site";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Forerunner Site.ogg","db+0",1};
		duration = 160;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Forward_Unto_Dawn
	{
		name = "Halo 3 - Forward Unto Dawn";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Forward Unto Dawn.ogg","db+0",1};
		duration = 106;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Ground_Assault
	{
		name = "Halo 3 - Ground Assault";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Ground Assault.ogg","db+0",1};
		duration = 182;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Guilt_And_Punishment
	{
		name = "Halo 3 - Guilt And Punishment";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Guilt And Punishment.ogg","db+0",1};
		duration = 82;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Hunter_Counterattack
	{
		name = "Halo 3 - Hunter Counterattack";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Hunter Counterattack.ogg","db+0",1};
		duration = 146;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Infiltrate
	{
		name = "Halo 3 - Infiltrate";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Infiltrate.ogg","db+0",1};
		duration = 155;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Into_Light
	{
		name = "Halo 3 - Into Light";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Into Light.ogg","db+0",1};
		duration = 118;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Keep_What_You_Steal
	{
		name = "Halo 3 - Keep What You Steal";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Keep What You Steal.ogg","db+0",1};
		duration = 80;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Last_Line_Of_Defense
	{
		name = "Halo 3 - Last Line Of Defense";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Last Line Of Defense.ogg","db+0",1};
		duration = 116;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Last_Of_The_Brave
	{
		name = "Halo 3 - Last Of The Brave";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Last Of The Brave.ogg","db+0",1};
		duration = 77;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Legendary
	{
		name = "Halo 3 - Legendary";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Legendary.ogg","db+0",1};
		duration = 37;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Leonidas_Returns
	{
		name = "Halo 3 - Leonidas Returns";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Leonidas Returns.ogg","db+0",1};
		duration = 216;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Lost_Contact
	{
		name = "Halo 3 - Lost Contact";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Lost Contact.ogg","db+0",1};
		duration = 91;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Lost
	{
		name = "Halo 3 - Lost";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Lost.ogg","db+0",1};
		duration = 133;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Luck
	{
		name = "Halo 3 - Luck";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Luck.ogg","db+0",1};
		duration = 206;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Make_Them_Pay
	{
		name = "Halo 3 - Make Them Pay";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Make Them Pay.ogg","db+0",1};
		duration = 242;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Menu_Suite
	{
		name = "Halo 3 - Menu Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Menu Suite.ogg","db+0",1};
		duration = 319;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Move_On
	{
		name = "Halo 3 - Move On";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Move On.ogg","db+0",1};
		duration = 157;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_No_More_Dead_Heroes
	{
		name = "Halo 3 - No More Dead Heroes";
		sound[] = {"11thMusic\folderwithtracks\Halo3\No More Dead Heroes.ogg","db+0",1};
		duration = 104;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_No_Time_For_Sightseeing
	{
		name = "Halo 3 - No Time For Sightseeing";
		sound[] = {"11thMusic\folderwithtracks\Halo3\No Time For Sightseeing.ogg","db+0",1};
		duration = 69;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_One_Final_Effort
	{
		name = "Halo 3 - One Final Effort";
		sound[] = {"11thMusic\folderwithtracks\Halo3\One Final Effort.ogg","db+0",1};
		duration = 195;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Out_Of_Shadow
	{
		name = "Halo 3 - Out Of Shadow";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Out Of Shadow.ogg","db+0",1};
		duration = 287;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Outpost
	{
		name = "Halo 3 - Outpost";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Outpost.ogg","db+0",1};
		duration = 101;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Overcome
	{
		name = "Halo 3 - Overcome";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Overcome.ogg","db+0",1};
		duration = 137;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Parasite_Control
	{
		name = "Halo 3 - Parasite Control";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Parasite Control.ogg","db+0",1};
		duration = 111;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Released
	{
		name = "Halo 3 - Released";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Released.ogg","db+0",1};
		duration = 74;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Rising
	{
		name = "Halo 3 - Rising";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Rising.ogg","db+0",1};
		duration = 93;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Serve
	{
		name = "Halo 3 - Serve";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Serve.ogg","db+0",1};
		duration = 101;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Shadow_Of_Intent
	{
		name = "Halo 3 - Shadow Of Intent";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Shadow Of Intent.ogg","db+0",1};
		duration = 172;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Surface_Of_Glass
	{
		name = "Halo 3 - Surface Of Glass";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Surface Of Glass.ogg","db+0",1};
		duration = 120;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Terminals
	{
		name = "Halo 3 - Terminals";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Terminals.ogg","db+0",1};
		duration = 125;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_The_Coming_Fire
	{
		name = "Halo 3 - The Coming Fire";
		sound[] = {"11thMusic\folderwithtracks\Halo3\The Coming Fire.ogg","db+0",1};
		duration = 70;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_The_Highway
	{
		name = "Halo 3 - The Highway";
		sound[] = {"11thMusic\folderwithtracks\Halo3\The Highway.ogg","db+0",1};
		duration = 108;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_The_Scarab
	{
		name = "Halo 3 - The Scarab";
		sound[] = {"11thMusic\folderwithtracks\Halo3\The Scarab.ogg","db+0",1};
		duration = 153;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_This_Is_Our_Land
	{
		name = "Halo 3 - This Is Our Land";
		sound[] = {"11thMusic\folderwithtracks\Halo3\This Is Our Land.ogg","db+0",1};
		duration = 86;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_This_is_the_Hour
	{
		name = "Halo 3 - This is the Hour";
		sound[] = {"11thMusic\folderwithtracks\Halo3\This is the Hour.ogg","db+0",1};
		duration = 129;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Three_Gates
	{
		name = "Halo 3 - Three Gates";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Three Gates.ogg","db+0",1};
		duration = 92;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_To_Kill_A_Demon
	{
		name = "Halo 3 - To Kill A Demon";
		sound[] = {"11thMusic\folderwithtracks\Halo3\To Kill A Demon.ogg","db+0",1};
		duration = 117;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Underestimated
	{
		name = "Halo 3 - Underestimated";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Underestimated.ogg","db+0",1};
		duration = 45;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Wake_Me_When_You_Need_Me
	{
		name = "Halo 3 - Wake Me When You Need Me";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Wake Me When You Need Me.ogg","db+0",1};
		duration = 136;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Warthog_Run
	{
		name = "Halo 3 - Warthog Run";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Warthog Run.ogg","db+0",1};
		duration = 501;
		musicClass = "_11Halo3";
	};
	class _11_Halo3_Wildlife
	{
		name = "Halo 3 - Wildlife";
		sound[] = {"11thMusic\folderwithtracks\Halo3\Wildlife.ogg","db+0",1};
		duration = 215;
		musicClass = "_11Halo3";
	};
	class _11_Halo3ODST_A_Heavy_Toll
	{
		name = "ODST - A Heavy Toll";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\A Heavy Toll.ogg","db+0",1};
		duration = 131;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Air_Traffic_Control
	{
		name = "ODST - Air Traffic Control";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Air Traffic Control.ogg","db+0",1};
		duration = 297;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Air_Traffic_Control_Extended
	{
		name = "ODST - Air Traffic Control (Extended)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Air Traffic Control_EXTENDED.ogg","db+0",1};
		duration = 838;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_All_Alone
	{
		name = "ODST - All Alone";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\All Alone.ogg","db+0",1};
		duration = 16;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_All_That_Remains
	{
		name = "ODST - All That Remains";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\All That Remains.ogg","db+0",1};
		duration = 151;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Anywhere_But_Here
	{
		name = "ODST - Anywhere But Here";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Anywhere But Here.ogg","db+0",1};
		duration = 208;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Become_The_Hunted
	{
		name = "ODST - Become The Hunted";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Become The Hunted.ogg","db+0",1};
		duration = 201;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Block_By_Block
	{
		name = "ODST - Block By Block";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Block By Block.ogg","db+0",1};
		duration = 75;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Calm_Before_The
	{
		name = "ODST - Calm Before The";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Calm Before The.ogg","db+0",1};
		duration = 126;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Carrier_Mercy_Plea
	{
		name = "ODST - Carrier & Mercy Plea";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Carrier & Mercy Plea.ogg","db+0",1};
		duration = 320;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Carrier
	{
		name = "ODST - Carrier";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Carrier.ogg","db+0",1};
		duration = 131;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Cast_Aside
	{
		name = "ODST - Cast Aside";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Cast Aside.ogg","db+0",1};
		duration = 95;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Clear_The_Air
	{
		name = "ODST - Clear The Air";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Clear The Air.ogg","db+0",1};
		duration = 118;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Clues
	{
		name = "ODST - Clues";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Clues.ogg","db+0",1};
		duration = 95;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Darkened_Streets
	{
		name = "ODST - Darkened Streets";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Darkened Streets.ogg","db+0",1};
		duration = 89;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Dead_Or_Gone
	{
		name = "ODST - Dead Or Gone";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Dead Or Gone.ogg","db+0",1};
		duration = 114;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Deference_For_Darkness
	{
		name = "ODST - Deference For Darkness";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Deference For Darkness.ogg","db+0",1};
		duration = 188;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Exit
	{
		name = "ODST - Exit";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Exit.ogg","db+0",1};
		duration = 121;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Extra_Firepower_No_Percussion
	{
		name = "ODST - Extra Firepower (No Percussion)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Extra Firepower_NoPrecussion.ogg","db+0",1};
		duration = 126;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Extra_Firepower_Percussion
	{
		name = "ODST - Extra Firepower (Percussion)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Extra Firepower_Precussion.ogg","db+0",1};
		duration = 252;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Finale
	{
		name = "ODST - Finale";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Finale.ogg","db+0",1};
		duration = 101;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_From_The_Ashes
	{
		name = "ODST - From The Ashes";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\From The Ashes.ogg","db+0",1};
		duration = 162;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Ground_War_Part_1
	{
		name = "ODST - Ground War Part 1";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Ground War Part 1.ogg","db+0",1};
		duration = 74;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Ground_War_Part_2
	{
		name = "ODST - Ground War Part 2";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Ground War Part 2.ogg","db+0",1};
		duration = 111;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Ground_War
	{
		name = "ODST - Ground War";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Ground War.ogg","db+0",1};
		duration = 186;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Guiding_Hand
	{
		name = "ODST - Guiding Hand";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Guiding Hand.ogg","db+0",1};
		duration = 107;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_We_re_The_Desperate_Measures_Metal
	{
		name = "ODST - We're The Desperate Measures (Metal)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Halo 3 ODST Theme [METAL] We're The Desperate Measures.ogg","db+0",1};
		duration = 235;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Hardboiled
	{
		name = "ODST - Hardboiled";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Hardboiled.ogg","db+0",1};
		duration = 125;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Heart_And_Mind
	{
		name = "ODST - Heart And Mind";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Heart And Mind.ogg","db+0",1};
		duration = 165;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Infestation
	{
		name = "ODST - Infestation";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Infestation.ogg","db+0",1};
		duration = 180;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Into_The_Breach
	{
		name = "ODST - Into The Breach";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Into The Breach.ogg","db+0",1};
		duration = 186;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Into_The_Breach_Bass
	{
		name = "ODST - Into The Breach (Bass)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Into The Breach_Bass.ogg","db+0",1};
		duration = 114;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Into_The_Breach_Percussion
	{
		name = "ODST - Into The Breach (Percussion)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Into The Breach_Precussion.ogg","db+0",1};
		duration = 149;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Island_Of_War
	{
		name = "ODST - Island Of War";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Island Of War.ogg","db+0",1};
		duration = 125;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Key_to_the_city
	{
		name = "ODST - Key to the city";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Key to the city.ogg","db+0",1};
		duration = 38;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Let_It_Burn
	{
		name = "ODST - Let It Burn";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Let It Burn.ogg","db+0",1};
		duration = 193;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Light_At_The_End
	{
		name = "ODST - Light At The End";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Light At The End.ogg","db+0",1};
		duration = 155;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Lost_and_Unfound
	{
		name = "ODST - Lost and Unfound";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Lost and Unfound.ogg","db+0",1};
		duration = 155;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Love_At_Long_Range
	{
		name = "ODST - Love At Long Range";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Love At Long Range.ogg","db+0",1};
		duration = 177;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_No_Response
	{
		name = "ODST - No Response";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\No Response.ogg","db+0",1};
		duration = 139;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_On_The_Prowl
	{
		name = "ODST - On The Prowl";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\On The Prowl.ogg","db+0",1};
		duration = 157;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_One_Hell_Of_A_Night
	{
		name = "ODST - One Hell Of A Night";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\One Hell Of A Night.ogg","db+0",1};
		duration = 170;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_One_Way_In
	{
		name = "ODST - One Way In";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\One Way In.ogg","db+0",1};
		duration = 341;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_One_Way_Ride
	{
		name = "ODST - One Way Ride";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\One Way Ride.ogg","db+0",1};
		duration = 203;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Oscar_Mike
	{
		name = "ODST - Oscar Mike";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Oscar Mike.ogg","db+0",1};
		duration = 123;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Oscar_Mike_Light_Percussion
	{
		name = "ODST - Oscar Mike (Light Percussion)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Oscar Mike_LightPercussion.ogg","db+0",1};
		duration = 112;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Phantoms_Escape
	{
		name = "ODST - Phantoms Escape";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Phantoms Escape.ogg","db+0",1};
		duration = 70;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Pick_A_Target
	{
		name = "ODST - Pick A Target";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Pick A Target.ogg","db+0",1};
		duration = 127;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Postpartum
	{
		name = "ODST - Postpartum";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Postpartum.ogg","db+0",1};
		duration = 237;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Pounding_The_Pavement
	{
		name = "ODST - Pounding The Pavement";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Pounding The Pavement.ogg","db+0",1};
		duration = 391;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Preception_Is_Reality
	{
		name = "ODST - Preception Is Reality";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Preception Is Reality.ogg","db+0",1};
		duration = 108;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Premonition
	{
		name = "ODST - Premonition";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Premonition.ogg","db+0",1};
		duration = 147;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Proceed_With_Caution
	{
		name = "ODST - Proceed With Caution";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Proceed With Caution.ogg","db+0",1};
		duration = 593;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Rally_Point
	{
		name = "ODST - Rally Point";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Rally Point.ogg","db+0",1};
		duration = 267;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Replacements
	{
		name = "ODST - Replacements";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Replacements.ogg","db+0",1};
		duration = 106;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Silence_Before_The_Storm
	{
		name = "ODST - Silence Before The Storm";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Silence Before The Storm.ogg","db+0",1};
		duration = 179;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Skyline_Remix
	{
		name = "ODST - Skyline (Remix)";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Skyline _REMIX.ogg","db+0",1};
		duration = 311;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Sneaking_Suspicion
	{
		name = "ODST - Sneaking Suspicion";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Sneaking Suspicion.ogg","db+0",1};
		duration = 181;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Sniper
	{
		name = "ODST - Sniper";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Sniper.ogg","db+0",1};
		duration = 72;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Something_Like_Sorrow
	{
		name = "ODST - Something Like Sorrow";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Something Like Sorrow.ogg","db+0",1};
		duration = 495;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Still_Grounded
	{
		name = "ODST - Still Grounded";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Still Grounded.ogg","db+0",1};
		duration = 108;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Street_Sweeper
	{
		name = "ODST - Street Sweeper";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Street Sweeper.ogg","db+0",1};
		duration = 384;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Strong_Silent_Type
	{
		name = "ODST - Strong Silent Type";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Strong Silent Type.ogg","db+0",1};
		duration = 105;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Sublevel_7
	{
		name = "ODST - Sublevel 7";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Sublevel 7.ogg","db+0",1};
		duration = 128;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Sublevel_9
	{
		name = "ODST - Sublevel 9";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Sublevel 9.ogg","db+0",1};
		duration = 342;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_The_Drop
	{
		name = "ODST - The Drop";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\The Drop.ogg","db+0",1};
		duration = 88;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Through_The_Divide
	{
		name = "ODST - Through The Divide";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Through The Divide.ogg","db+0",1};
		duration = 144;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Time_to_Dance
	{
		name = "ODST - Time to Dance";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Time to Dance.ogg","db+0",1};
		duration = 39;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Traffic_Jam_Street_Sweeper
	{
		name = "ODST - Traffic Jam & Street Sweeper";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Traffic Jam & Street Sweeper.ogg","db+0",1};
		duration = 624;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Traffic_Jam
	{
		name = "ODST - Traffic Jam";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Traffic Jam.ogg","db+0",1};
		duration = 238;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Trailhead
	{
		name = "ODST - Trailhead";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Trailhead.ogg","db+0",1};
		duration = 173;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Unleashed
	{
		name = "ODST - Unleashed";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Unleashed.ogg","db+0",1};
		duration = 181;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Up_Hill_Both_Ways
	{
		name = "ODST - Up Hill Both Ways";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Up Hill Both Ways.ogg","db+0",1};
		duration = 103;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_We_re_The_Desperate_Measures_Metal_version
	{
		name = "ODST - We're The Desperate Measures Metal version";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\We're The Desperate Measures Metal version.ogg","db+0",1};
		duration = 235;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Where_One_Road_Ends
	{
		name = "ODST - Where One Road Ends";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Where One Road Ends.ogg","db+0",1};
		duration = 90;
		musicClass = "_11Halo3ODST";
	};
	class _11_Halo3ODST_Where_We_Need_To_Go
	{
		name = "ODST - Where We Need To Go";
		sound[] = {"11thMusic\folderwithtracks\Halo3ODST\Where We Need To Go.ogg","db+0",1};
		duration = 164;
		musicClass = "_11Halo3ODST";
	};
	class _11_HaloReach_Aim_to_Please
	{
		name = "Halo Reach - Aim to Please";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Aim to Please.ogg","db+0",1};
		duration = 90;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Any_Means_Necessary
	{
		name = "Halo Reach - Any Means Necessary";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Any Means Necessary.ogg","db+0",1};
		duration = 170;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Arrival
	{
		name = "Halo Reach - Arrival";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Arrival.ogg","db+0",1};
		duration = 31;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Ashes
	{
		name = "Halo Reach - Ashes";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Ashes.ogg","db+0",1};
		duration = 162;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Bait_and_Switch
	{
		name = "Halo Reach - Bait and Switch";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Bait and Switch.ogg","db+0",1};
		duration = 198;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Before_The_Fire
	{
		name = "Halo Reach - Before The Fire";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Before The Fire.ogg","db+0",1};
		duration = 90;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Belly_of_the_Beast
	{
		name = "Halo Reach - Belly of the Beast";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Belly of the Beast.ogg","db+0",1};
		duration = 175;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Blood_on_the_Ground
	{
		name = "Halo Reach - Blood on the Ground";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Blood on the Ground.ogg","db+0",1};
		duration = 251;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Breaking_Point
	{
		name = "Halo Reach - Breaking Point";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Breaking Point.ogg","db+0",1};
		duration = 221;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Bungie_Intro
	{
		name = "Halo Reach - Bungie Intro";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Bungie Intro.ogg","db+0",1};
		duration = 39;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_City_Under_Siege
	{
		name = "Halo Reach - City Under Siege";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\City Under Siege.ogg","db+0",1};
		duration = 150;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Club_Errera_Never_Surrender
	{
		name = "Halo Reach - Club Errera Never Surrender";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Club Errera Never Surrender.ogg","db+0",1};
		duration = 215;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Crown_Jewel
	{
		name = "Halo Reach - Crown Jewel";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Crown Jewel.ogg","db+0",1};
		duration = 151;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Dead_Ahead_percussion_only
	{
		name = "Halo Reach - Dead Ahead (percussion only)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Dead Ahead (percussion only).ogg","db+0",1};
		duration = 113;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Dead_Ahead
	{
		name = "Halo Reach - Dead Ahead";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Dead Ahead.ogg","db+0",1};
		duration = 182;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Descent
	{
		name = "Halo Reach - Descent";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Descent.ogg","db+0",1};
		duration = 124;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Discontent_Extended
	{
		name = "Halo Reach - Discontent Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Discontent Extended.ogg","db+0",1};
		duration = 183;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Discontent
	{
		name = "Halo Reach - Discontent";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Discontent.ogg","db+0",1};
		duration = 95;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Discourage_the_Curious
	{
		name = "Halo Reach - Discourage the Curious";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Discourage the Curious.ogg","db+0",1};
		duration = 162;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Displacement
	{
		name = "Halo Reach - Displacement";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Displacement.ogg","db+0",1};
		duration = 60;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Distress
	{
		name = "Halo Reach - Distress";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Distress.ogg","db+0",1};
		duration = 215;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Drydocks
	{
		name = "Halo Reach - Drydocks";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Drydocks.ogg","db+0",1};
		duration = 123;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Engaged_and_Dead_Ahead_Mix
	{
		name = "Halo Reach - Engaged and Dead Ahead Mix";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Engaged and Dead Ahead Mix.ogg","db+0",1};
		duration = 253;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Engaged_Extended
	{
		name = "Halo Reach - Engaged Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Engaged Extended.ogg","db+0",1};
		duration = 165;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Engaged
	{
		name = "Halo Reach - Engaged";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Engaged.ogg","db+0",1};
		duration = 116;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Eyes_on_the_Prize
	{
		name = "Halo Reach - Eyes on the Prize";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Eyes on the Prize.ogg","db+0",1};
		duration = 191;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Fall_from_Grace
	{
		name = "Halo Reach - Fall from Grace";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Fall from Grace.ogg","db+0",1};
		duration = 131;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Few_More_Days
	{
		name = "Halo Reach - Few More Days";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Few More Days.ogg","db+0",1};
		duration = 217;
		musicClass = "_11HaloReach";
	};
	class HRLonewolfs
	{
		name = "Halo Reach - Lone Wolf 2";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach - Lone Wolf 2.ogg","db+0",1};
		duration = 110;
		musicClass = "_11HaloReach";
	};
	class Nightfall_HRDep
	{
		name = "Halo Reach - Nightfall";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach - Nightfall.ogg","db+0",1};
		duration = 69;
		musicClass = "_11HaloReach";
	};
	class MetalOvertureCover
	{
		name = "Halo Reach - Overture (Metal Cover)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach - Overture (Metal Cover).ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Winter_Contingency
	{
		name = "Halo Reach - Winter Contingency";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach - Winter Contingency OST.ogg","db+0",1};
		duration = 192;
		musicClass = "_11HaloReach";
	};
	class OnTheProwl
	{
		name = "Halo Reach - On The Prowl";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach OST - On The Prowl.ogg","db+0",1};
		duration = 156;
		musicClass = "_11HaloReach";
	};
	class HRBattlebegin
	{
		name = "Halo Reach - The Battle Begins";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach OST - The Battle Begins.ogg","db+0",1};
		duration = 152;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Halo_Reach_Remix_Extended
	{
		name = "Halo Reach - Halo Reach Remix Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach Remix Extended.ogg","db+0",1};
		duration = 214;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Halo_Reach
	{
		name = "Halo Reach - Halo Reach";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Halo Reach.ogg","db+0",1};
		duration = 17;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Hand_over_Fist
	{
		name = "Halo Reach - Hand over Fist";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Hand over Fist.ogg","db+0",1};
		duration = 167;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Hard_Landing
	{
		name = "Halo Reach - Hard Landing";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Hard Landing.ogg","db+0",1};
		duration = 38;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Hostiles
	{
		name = "Halo Reach - Hostiles";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Hostiles.ogg","db+0",1};
		duration = 158;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Howling_Dark
	{
		name = "Halo Reach - Howling Dark";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Howling Dark.ogg","db+0",1};
		duration = 104;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Hymn_for_Reach
	{
		name = "Halo Reach - Hymn for Reach";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Hymn for Reach.ogg","db+0",1};
		duration = 68;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_I_have_the_gun
	{
		name = "Halo Reach - I have the gun";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\I have the gun.ogg","db+0",1};
		duration = 46;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Immemorial
	{
		name = "Halo Reach - Immemorial";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Immemorial.ogg","db+0",1};
		duration = 77;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Inbound_Imminent
	{
		name = "Halo Reach - Inbound Imminent";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Inbound Imminent.ogg","db+0",1};
		duration = 324;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Investigation
	{
		name = "Halo Reach - Investigation";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Investigation.ogg","db+0",1};
		duration = 112;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Just_a_Little_More
	{
		name = "Halo Reach - Just a Little More";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Just a Little More.ogg","db+0",1};
		duration = 199;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Keep_Your_Eyes_Open
	{
		name = "Halo Reach - Keep Your Eyes Open";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Keep Your Eyes Open.ogg","db+0",1};
		duration = 132;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Keeping_What_I_Steal
	{
		name = "Halo Reach - Keeping What I Steal";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Keeping What I Steal.ogg","db+0",1};
		duration = 174;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Keyes
	{
		name = "Halo Reach - Keyes";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Keyes.ogg","db+0",1};
		duration = 144;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Latchkey
	{
		name = "Halo Reach - Latchkey";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Latchkey.ogg","db+0",1};
		duration = 149;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Launch_Facility
	{
		name = "Halo Reach - Launch Facility";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Launch Facility.ogg","db+0",1};
		duration = 214;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Lone_Wolf_no_percussion
	{
		name = "Halo Reach - Lone Wolf (no percussion)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Lone Wolf (no percussion).ogg","db+0",1};
		duration = 95;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Lone_Wolf_with_piano_ending
	{
		name = "Halo Reach - Lone Wolf (with piano ending)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Lone Wolf (with piano ending).ogg","db+0",1};
		duration = 191;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Lone_Wolf_Part_1
	{
		name = "Halo Reach - Lone Wolf Part 1";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Lone Wolf Part 1.ogg","db+0",1};
		duration = 103;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Lone_Wolf_Part_2
	{
		name = "Halo Reach - Lone Wolf Part 2";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Lone Wolf Part 2.ogg","db+0",1};
		duration = 207;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Lone_Wolf
	{
		name = "Halo Reach - Lone Wolf";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Lone Wolf.ogg","db+0",1};
		duration = 148;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Make_it_Count
	{
		name = "Halo Reach - Make it Count";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Make it Count.ogg","db+0",1};
		duration = 145;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Many_Saved_Many_Lost
	{
		name = "Halo Reach - Many Saved, Many Lost";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Many Saved, Many Lost.ogg","db+0",1};
		duration = 52;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Meltdown_Extended
	{
		name = "Halo Reach - Meltdown Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Meltdown Extended.ogg","db+0",1};
		duration = 265;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Meltdown
	{
		name = "Halo Reach - Meltdown";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Meltdown.ogg","db+0",1};
		duration = 173;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_More_Trouble
	{
		name = "Halo Reach - More Trouble";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\More Trouble.ogg","db+0",1};
		duration = 221;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_My_Heart_Breaks
	{
		name = "Halo Reach - My Heart Breaks";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\My Heart Breaks.ogg","db+0",1};
		duration = 140;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Noble_Actual
	{
		name = "Halo Reach - Noble Actual";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Noble Actual.ogg","db+0",1};
		duration = 181;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Noble_Mission_short
	{
		name = "Halo Reach - Noble Mission (short)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Noble Mission (short).ogg","db+0",1};
		duration = 99;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Noble_Mission_Extended
	{
		name = "Halo Reach - Noble Mission Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Noble Mission Extended.ogg","db+0",1};
		duration = 362;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Noble_Mission
	{
		name = "Halo Reach - Noble Mission";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Noble Mission.ogg","db+0",1};
		duration = 206;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Noble_Mix
	{
		name = "Halo Reach - Noble Mix";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Noble Mix.ogg","db+0",1};
		duration = 93;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Office_of_Naval_Intelligence
	{
		name = "Halo Reach - Office of Naval Intelligence";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Office of Naval Intelligence.ogg","db+0",1};
		duration = 268;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Omega
	{
		name = "Halo Reach - Omega";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Omega.ogg","db+0",1};
		duration = 150;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_On_the_Prowl
	{
		name = "Halo Reach - On the Prowl";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\On the Prowl.ogg","db+0",1};
		duration = 148;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Once_More_Unto_the_Breach
	{
		name = "Halo Reach - Once More Unto the Breach";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Once More Unto the Breach.ogg","db+0",1};
		duration = 119;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_ONI_Sword_Base_Closing_cinematic
	{
		name = "Halo Reach - ONI Sword Base Closing cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\ONI Sword Base Closing cinematic.ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_ONI_Sword_Base_Opening_cinematic
	{
		name = "Halo Reach - ONI Sword Base Opening cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\ONI Sword Base Opening cinematic.ogg","db+0",1};
		duration = 280;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Orbital_Defense
	{
		name = "Halo Reach - Orbital Defense";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Orbital Defense.ogg","db+0",1};
		duration = 297;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Overture
	{
		name = "Halo Reach - Overture";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Overture.ogg","db+0",1};
		duration = 122;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Pelican_vs_scarab_cinematic
	{
		name = "Halo Reach - Pelican vs scarab cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Pelican vs scarab cinematic.ogg","db+0",1};
		duration = 61;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Personnel_Issues
	{
		name = "Halo Reach - Personnel Issues";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Personnel Issues.ogg","db+0",1};
		duration = 143;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Platform_Delta
	{
		name = "Halo Reach - Platform Delta";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Platform Delta.ogg","db+0",1};
		duration = 187;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Powder_Keg
	{
		name = "Halo Reach - Powder Keg";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Powder Keg.ogg","db+0",1};
		duration = 132;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Prearranged_Coordinates
	{
		name = "Halo Reach - Prearranged Coordinates";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Prearranged Coordinates.ogg","db+0",1};
		duration = 317;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Punch_Through
	{
		name = "Halo Reach - Punch Through";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Punch Through.ogg","db+0",1};
		duration = 213;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Recon
	{
		name = "Halo Reach - Recon";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Recon.ogg","db+0",1};
		duration = 235;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Remember_Reach
	{
		name = "Halo Reach - Remember Reach";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Remember Reach.ogg","db+0",1};
		duration = 86;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Return_to_Sword_Base
	{
		name = "Halo Reach - Return to Sword Base";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Return to Sword Base.ogg","db+0",1};
		duration = 260;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Riverbed
	{
		name = "Halo Reach - Riverbed";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Riverbed.ogg","db+0",1};
		duration = 138;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Sabre_docking_cinematic
	{
		name = "Halo Reach - Sabre docking cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Sabre docking cinematic.ogg","db+0",1};
		duration = 146;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Shipbreaker
	{
		name = "Halo Reach - Shipbreaker";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Shipbreaker.ogg","db+0",1};
		duration = 112;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Simple_Things
	{
		name = "Halo Reach - Simple Things";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Simple Things.ogg","db+0",1};
		duration = 107;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Something_in_the_Fields
	{
		name = "Halo Reach - Something in the Fields";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Something in the Fields.ogg","db+0",1};
		duration = 80;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Spartans_Never_Die
	{
		name = "Halo Reach - Spartans Never Die";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Spartans Never Die.ogg","db+0",1};
		duration = 55;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Stand_By
	{
		name = "Halo Reach - Stand By";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Stand By.ogg","db+0",1};
		duration = 101;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Swift_Strong_Brave
	{
		name = "Halo Reach - Swift, Strong, Brave";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Swift, Strong, Brave.ogg","db+0",1};
		duration = 107;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Sword_Base
	{
		name = "Halo Reach - Sword Base";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Sword Base.ogg","db+0",1};
		duration = 321;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Tempest_Perimeter
	{
		name = "Halo Reach - Tempest Perimeter";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Tempest Perimeter.ogg","db+0",1};
		duration = 95;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Battle_Begins
	{
		name = "Halo Reach - The Battle Begins";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The Battle Begins.ogg","db+0",1};
		duration = 190;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Fall
	{
		name = "Halo Reach - The Fall";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The Fall.ogg","db+0",1};
		duration = 57;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Sky_s_No_Limit
	{
		name = "Halo Reach - The Sky's No Limit";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The Sky's No Limit.ogg","db+0",1};
		duration = 216;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Traxus_Defense
	{
		name = "Halo Reach - The Traxus Defense";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The Traxus Defense.ogg","db+0",1};
		duration = 165;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Ardent_Prayer
	{
		name = "Halo Reach - The Ardent Prayer";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Ardent-Prayer.ogg","db+0",1};
		duration = 123;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Devil_His_Due
	{
		name = "Halo Reach - The Devil His Due";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Devil-His-Due.ogg","db+0",1};
		duration = 183;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_End_of_the_World
	{
		name = "Halo Reach - The End of the World";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-End-of-the-World.ogg","db+0",1};
		duration = 153;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Fall_Mix
	{
		name = "Halo Reach - The Fall Mix";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Fall-Mix.ogg","db+0",1};
		duration = 252;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Other_Side
	{
		name = "Halo Reach - The Other Side";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Other-Side.ogg","db+0",1};
		duration = 129;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Package_Closing_cinematic
	{
		name = "Halo Reach - The Package Closing cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Package-Closing-cinematic.ogg","db+0",1};
		duration = 103;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Package_Opening_cinematic
	{
		name = "Halo Reach - The Package Opening cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Package-Opening-cinematic.ogg","db+0",1};
		duration = 57;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_The_Pillar_of_Autumn_Closing_cinematic
	{
		name = "Halo Reach - The Pillar of Autumn Closing cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\The-Pillar-of-Autumn-Closing-cinematic.ogg","db+0",1};
		duration = 74;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_This_Cave_is_Not_a_Natural_Formation
	{
		name = "Halo Reach - This Cave is Not a Natural Formation";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\This Cave is Not a Natural Formation.ogg","db+0",1};
		duration = 260;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_This_Town_Isn_t_Big_Enough
	{
		name = "Halo Reach - This Town Isn't Big Enough";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\This Town Isn't Big Enough.ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Through_the_Rock
	{
		name = "Halo Reach - Through the Rock";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Through the Rock.ogg","db+0",1};
		duration = 149;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Tip_of_the_Spear_Closing_cinematic
	{
		name = "Halo Reach - Tip of the Spear Closing cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Tip of the Spear Closing cinematic.ogg","db+0",1};
		duration = 76;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Tip_of_the_Spear_extended
	{
		name = "Halo Reach - Tip of the Spear extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Tip of the Spear extended.ogg","db+0",1};
		duration = 307;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Torch_and_Burn
	{
		name = "Halo Reach - Torch and Burn";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Torch and Burn.ogg","db+0",1};
		duration = 147;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Triage_Extended
	{
		name = "Halo Reach - Triage Extended";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Triage Extended.ogg","db+0",1};
		duration = 302;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Triage
	{
		name = "Halo Reach - Triage";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Triage.ogg","db+0",1};
		duration = 183;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Unreconciled_percussion_only
	{
		name = "Halo Reach - Unreconciled (percussion only)";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Unreconciled (percussion only).ogg","db+0",1};
		duration = 86;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_War_Machine
	{
		name = "Halo Reach - War Machine";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\War Machine.ogg","db+0",1};
		duration = 215;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Welcome_to_Reach
	{
		name = "Halo Reach - Welcome to Reach";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Welcome to Reach.ogg","db+0",1};
		duration = 44;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Wing_And_A_Prayer
	{
		name = "Halo Reach - Wing And A Prayer";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Wing And A Prayer.ogg","db+0",1};
		duration = 98;
		musicClass = "_11HaloReach";
	};
	class _11_HaloReach_Winter_Contingency_Opening_cinematic
	{
		name = "Halo Reach - Winter Contingency Opening cinematic";
		sound[] = {"11thMusic\folderwithtracks\HaloReach\Winter Contingency Opening cinematic.ogg","db+0",1};
		duration = 67;
		musicClass = "_11HaloReach";
	};
	class _11_Halo4_Aliens
	{
		name = "Halo 4 - Aliens";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Aliens.ogg","db+0",1};
		duration = 331;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Atonement
	{
		name = "Halo 4 - Atonement";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Atonement.ogg","db+0",1};
		duration = 196;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Cloud_City
	{
		name = "Halo 4 - Cloud City";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Cloud City.ogg","db+0",1};
		duration = 277;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Convoy
	{
		name = "Halo 4 - Convoy";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Convoy.ogg","db+0",1};
		duration = 285;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Escape
	{
		name = "Halo 4 - Escape";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Escape.ogg","db+0",1};
		duration = 234;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Foreshadow
	{
		name = "Halo 4 - Foreshadow";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Foreshadow.ogg","db+0",1};
		duration = 215;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Gravity
	{
		name = "Halo 4 - Gravity";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Gravity.ogg","db+0",1};
		duration = 130;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Intruders
	{
		name = "Halo 4 - Intruders";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Intruders.ogg","db+0",1};
		duration = 219;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Kantele_Bow
	{
		name = "Halo 4 - Kantele Bow";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Kantele Bow.ogg","db+0",1};
		duration = 245;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Lasky_s_Theme
	{
		name = "Halo 4 - Lasky's Theme";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Lasky's Theme.ogg","db+0",1};
		duration = 235;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Majestic
	{
		name = "Halo 4 - Majestic";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Majestic.ogg","db+0",1};
		duration = 129;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Mantis
	{
		name = "Halo 4 - Mantis";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Mantis.ogg","db+0",1};
		duration = 243;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Never_Forget_Midnight_Version
	{
		name = "Halo 4 - Never Forget (Midnight Version)";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Never Forget (Midnight Version).ogg","db+0",1};
		duration = 278;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Push_Trough
	{
		name = "Halo 4 - Push Trough";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Push Trough.ogg","db+0",1};
		duration = 285;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Pylons
	{
		name = "Halo 4 - Pylons";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Pylons.ogg","db+0",1};
		duration = 340;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Sacrifice
	{
		name = "Halo 4 - Sacrifice";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Sacrifice.ogg","db+0",1};
		duration = 183;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Swamp
	{
		name = "Halo 4 - Swamp";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Swamp.ogg","db+0",1};
		duration = 169;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_This_Armour
	{
		name = "Halo 4 - This Armour";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - This Armour.ogg","db+0",1};
		duration = 288;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_To_Galaxy_Extended_Version
	{
		name = "Halo 4 - To Galaxy (Extended Version)";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - To Galaxy (Extended Version).ogg","db+0",1};
		duration = 425;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Wreckage
	{
		name = "Halo 4 - Wreckage";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 [Original Soundtrack Vol. 2] - Wreckage.ogg","db+0",1};
		duration = 205;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Desecration
	{
		name = "Halo 4 - Desecration";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 Bonus Tracks - Desecration.ogg","db+0",1};
		duration = 260;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Never_Forget
	{
		name = "Halo 4 - Never Forget";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 Bonus Tracks - Never Forget.ogg","db+0",1};
		duration = 226;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_117
	{
		name = "Halo 4 - 117";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - 117.ogg","db+0",1};
		duration = 449;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Arrival
	{
		name = "Halo 4 - Arrival";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Arrival.ogg","db+0",1};
		duration = 335;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Ascendancy
	{
		name = "Halo 4 - Ascendancy";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Ascendancy.ogg","db+0",1};
		duration = 263;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Awakening
	{
		name = "Halo 4 - Awakening";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Awakening.ogg","db+0",1};
		duration = 341;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Belly_of_the_Beast
	{
		name = "Halo 4 - Belly of the Beast";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Belly of the Beast.ogg","db+0",1};
		duration = 163;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Faithless
	{
		name = "Halo 4 - Faithless";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Faithless.ogg","db+0",1};
		duration = 309;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Green_and_Blue
	{
		name = "Halo 4 - Green and Blue";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Green and Blue.ogg","db+0",1};
		duration = 483;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Haven
	{
		name = "Halo 4 - Haven";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Haven.ogg","db+0",1};
		duration = 347;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Immaterial
	{
		name = "Halo 4 - Immaterial";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Immaterial.ogg","db+0",1};
		duration = 458;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Legacy
	{
		name = "Halo 4 - Legacy";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Legacy.ogg","db+0",1};
		duration = 153;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Nemesis
	{
		name = "Halo 4 - Nemesis";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Nemesis.ogg","db+0",1};
		duration = 212;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Requiem
	{
		name = "Halo 4 - Requiem";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Requiem.ogg","db+0",1};
		duration = 137;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Revival
	{
		name = "Halo 4 - Revival";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Revival.ogg","db+0",1};
		duration = 440;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_Solace
	{
		name = "Halo 4 - Solace";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - Solace.ogg","db+0",1};
		duration = 290;
		musicClass = "_11Halo4";
	};
	class _11_Halo4_To_Galaxy
	{
		name = "Halo 4 - To Galaxy";
		sound[] = {"11thMusic\folderwithtracks\Halo4\Halo 4 OST - To Galaxy.ogg","db+0",1};
		duration = 298;
		musicClass = "_11Halo4";
	};
	class _11_Halo4FUD_4am
	{
		name = "Halo 4 FUD - 4am";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\4am.ogg","db+0",1};
		duration = 84;
		musicClass = "_11Halo4FUD";
	};
	class FUDAxios
	{
		name = "Halo 4 FUD - Axios";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Axios.ogg","db+0",1};
		duration = 221;
		musicClass = "_11Halo4FUD";
	};
	class FUDCAMS
	{
		name = "Halo 4 FUD - C.A.M.S";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\C.A.M.S.ogg","db+0",1};
		duration = 94;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Classified
	{
		name = "Halo 4 FUD - Classified";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Classified.ogg","db+0",1};
		duration = 73;
		musicClass = "_11Halo4FUD";
	};
	class FUDCryo
	{
		name = "Halo 4 FUD - Cryo";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Cryo.ogg","db+0",1};
		duration = 218;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Decisions
	{
		name = "Halo 4 FUD - Decisions";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Decisions.ogg","db+0",1};
		duration = 142;
		musicClass = "_11Halo4FUD";
	};
	class FUDFlag
	{
		name = "Halo 4 FUD - Flag";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Flag.ogg","db+0",1};
		duration = 82;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Forward
	{
		name = "Halo 4 FUD - Forward";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Forward.ogg","db+0",1};
		duration = 284;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Invasion
	{
		name = "Halo 4 FUD - Invasion";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Invasion.ogg","db+0",1};
		duration = 212;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_K_I_A
	{
		name = "Halo 4 FUD - K.I.A.";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\K.I.A..ogg","db+0",1};
		duration = 330;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Leaving
	{
		name = "Halo 4 FUD - Leaving";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Leaving.ogg","db+0",1};
		duration = 114;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Locker
	{
		name = "Halo 4 FUD - Locker";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Locker.ogg","db+0",1};
		duration = 388;
		musicClass = "_11Halo4FUD";
	};
	class Paratus
	{
		name = "Halo 4 FUD - Paratus";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Paratus.ogg","db+0",1};
		duration = 273;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Reflections
	{
		name = "Halo 4 FUD - Reflections";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Reflections.ogg","db+0",1};
		duration = 153;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Secrets
	{
		name = "Halo 4 FUD - Secrets";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Secrets.ogg","db+0",1};
		duration = 98;
		musicClass = "_11Halo4FUD";
	};
	class Sleep
	{
		name = "Halo 4 FUD - Sleep";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Sleep.ogg","db+0",1};
		duration = 116;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Sniper
	{
		name = "Halo 4 FUD - Sniper";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Sniper.ogg","db+0",1};
		duration = 168;
		musicClass = "_11Halo4FUD";
	};
	class Sphere
	{
		name = "Halo 4 FUD - Sphere";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Sphere.ogg","db+0",1};
		duration = 129;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Survivors
	{
		name = "Halo 4 FUD - Survivors";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Survivors.ogg","db+0",1};
		duration = 138;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Volcano
	{
		name = "Halo 4 FUD - Volcano";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Volcano.ogg","db+0",1};
		duration = 99;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo4FUD_Warthog
	{
		name = "Halo 4 FUD - Warthog";
		sound[] = {"11thMusic\folderwithtracks\Halo4FUD\Warthog.ogg","db+0",1};
		duration = 87;
		musicClass = "_11Halo4FUD";
	};
	class _11_Halo5_Warrior_World
	{
		name = "Halo 5 - Warrior World";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 -  20 Warrior World.ogg","db+0",1};
		duration = 285;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Halo_Canticles
	{
		name = "Halo 5 - Halo Canticles";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 01 Halo Canticles.ogg","db+0",1};
		duration = 254;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Light_Is_Green
	{
		name = "Halo 5 - Light Is Green";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 02 Light Is Green.ogg","db+0",1};
		duration = 209;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Kamchatka
	{
		name = "Halo 5 - Kamchatka";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 03 Kamchatka.ogg","db+0",1};
		duration = 240;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Return_To_The_Fold
	{
		name = "Halo 5 - Return To The Fold";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 04 Return To The Fold.ogg","db+0",1};
		duration = 124;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Rock_And_Ice
	{
		name = "Halo 5 - Rock And Ice";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 05 Rock And Ice.ogg","db+0",1};
		duration = 89;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Argent_Moon
	{
		name = "Halo 5 - Argent Moon";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 06 Argent Moon.ogg","db+0",1};
		duration = 145;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Scavengers
	{
		name = "Halo 5 - Scavengers";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 07 Scavengers.ogg","db+0",1};
		duration = 224;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_In_Absentia
	{
		name = "Halo 5 - In Absentia";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 08 In Absentia.ogg","db+0",1};
		duration = 94;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Meridian_Crossing
	{
		name = "Halo 5 - Meridian Crossing";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 09 Meridian Crossing.ogg","db+0",1};
		duration = 248;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Unearthed
	{
		name = "Halo 5 - Unearthed";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 10 Unearthed.ogg","db+0",1};
		duration = 235;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Unconfirmed_Reports
	{
		name = "Halo 5 - Unconfirmed Reports";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 11 Unconfirmed Reports.ogg","db+0",1};
		duration = 130;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Keeper_of_Secrets
	{
		name = "Halo 5 - Keeper of Secrets";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 12 Keeper of Secrets.ogg","db+0",1};
		duration = 76;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Cavalier
	{
		name = "Halo 5 - Cavalier";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 13 Cavalier.ogg","db+0",1};
		duration = 177;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Crossed_Paths
	{
		name = "Halo 5 - Crossed Paths";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 14 Crossed Paths.ogg","db+0",1};
		duration = 143;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Untethered
	{
		name = "Halo 5 - Untethered";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 15 Untethered.ogg","db+0",1};
		duration = 227;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Skeleton_Crew
	{
		name = "Halo 5 - Skeleton Crew";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 16 Skeleton Crew.ogg","db+0",1};
		duration = 62;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Siren_Song
	{
		name = "Halo 5 - Siren Song";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 17 Siren Song.ogg","db+0",1};
		duration = 81;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Enemy_of_my_Enemy
	{
		name = "Halo 5 - Enemy of my Enemy";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 18 Enemy of my Enemy.ogg","db+0",1};
		duration = 102;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Honor_s_Song
	{
		name = "Halo 5 - Honor's Song";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 19 Honor's Song.ogg","db+0",1};
		duration = 131;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Covenant_Prayers
	{
		name = "Halo 5 - Covenant Prayers";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 21 Covenant Prayers.ogg","db+0",1};
		duration = 224;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Cloud_Chariot
	{
		name = "Halo 5 - Cloud Chariot";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 22 Cloud Chariot.ogg","db+0",1};
		duration = 153;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Sentry_Battle
	{
		name = "Halo 5 - Sentry Battle";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 23 Sentry Battle.ogg","db+0",1};
		duration = 267;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Worldquake
	{
		name = "Halo 5 - Worldquake";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD1 - 24 Worldquake.ogg","db+0",1};
		duration = 171;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Jameson_Locke
	{
		name = "Halo 5 - Jameson Locke";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2  - 11 Jameson Locke.ogg","db+0",1};
		duration = 267;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Advent
	{
		name = "Halo 5 - Advent";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 01 Advent.ogg","db+0",1};
		duration = 191;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Walk_Softly
	{
		name = "Halo 5 - Walk Softly";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 02 Walk Softly.ogg","db+0",1};
		duration = 219;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Genesis
	{
		name = "Halo 5 - Genesis";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 03 Genesis.ogg","db+0",1};
		duration = 253;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Dominion
	{
		name = "Halo 5 - Dominion";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 04 Dominion.ogg","db+0",1};
		duration = 233;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_The_Trials
	{
		name = "Halo 5 - The Trials";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 05 The Trials.ogg","db+0",1};
		duration = 254;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Sentinel_Song
	{
		name = "Halo 5 - Sentinel Song";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 06 Sentinel Song.ogg","db+0",1};
		duration = 114;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Crypt
	{
		name = "Halo 5 - Crypt";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 07 Crypt.ogg","db+0",1};
		duration = 281;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_End_Game
	{
		name = "Halo 5 - End Game";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 08 End Game.ogg","db+0",1};
		duration = 129;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Reunion
	{
		name = "Halo 5 - Reunion";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 09 Reunion.ogg","db+0",1};
		duration = 39;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Blue_Team
	{
		name = "Halo 5 - Blue Team";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 10 Blue Team.ogg","db+0",1};
		duration = 278;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Osiris_Suite_Act_1
	{
		name = "Halo 5 - Osiris Suite, Act 1";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 12 Osiris Suite, Act 1.ogg","db+0",1};
		duration = 401;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Osiris_Suite_Act_2
	{
		name = "Halo 5 - Osiris Suite, Act 2";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 13 Osiris Suite, Act 2.ogg","db+0",1};
		duration = 359;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Osiris_Suite_Act_3
	{
		name = "Halo 5 - Osiris Suite, Act 3";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 14 Osiris Suite, Act 3.ogg","db+0",1};
		duration = 382;
		musicClass = "_11Halo5";
	};
	class _11_Halo5_Osiris_Suite_Act_4
	{
		name = "Halo 5 - Osiris Suite, Act 4";
		sound[] = {"11thMusic\folderwithtracks\Halo5\Halo 5 Guardians Original Soundtrack CD2 - 15 Osiris Suite, Act 4.ogg","db+0",1};
		duration = 515;
		musicClass = "_11Halo5";
	};
	class _11_Halo_Infinite_A_Message
	{
		name = "Halo Infinite - A Message";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\A Message.ogg","db+0",1};
		duration = 211;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Adjutant_Resolution
	{
		name = "Halo Infinite - Adjutant Resolution";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Adjutant Resolution.ogg","db+0",1};
		duration = 211;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Bridge_Too_Far
	{
		name = "Halo Infinite - Bridge Too Far";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Bridge Too Far.ogg","db+0",1};
		duration = 160;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Chapel
	{
		name = "Halo Infinite - Chapel";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Chapel.ogg","db+0",1};
		duration = 176;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Command_Spire
	{
		name = "Halo Infinite - Command Spire";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Command Spire.ogg","db+0",1};
		duration = 223;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Conservatory
	{
		name = "Halo Infinite - Conservatory";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Conservatory.ogg","db+0",1};
		duration = 175;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Control_Room
	{
		name = "Halo Infinite - Control Room";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Control Room.ogg","db+0",1};
		duration = 177;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Echo_216
	{
		name = "Halo Infinite - Echo 216";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Echo-216.ogg","db+0",1};
		duration = 205;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Endless
	{
		name = "Halo Infinite - Endless";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Endless.ogg","db+0",1};
		duration = 263;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Escharum
	{
		name = "Halo Infinite - Escharum";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Escharum.ogg","db+0",1};
		duration = 257;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Excavation_Site
	{
		name = "Halo Infinite - Excavation Site";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Excavation Site.ogg","db+0",1};
		duration = 244;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Finale
	{
		name = "Halo Infinite - Finale";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Finale.ogg","db+0",1};
		duration = 199;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Follow_the_Signal
	{
		name = "Halo Infinite - Follow the Signal";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Follow the Signal.ogg","db+0",1};
		duration = 136;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Foundations
	{
		name = "Halo Infinite - Foundations";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Foundations.ogg","db+0",1};
		duration = 205;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Gbraakon_Escape
	{
		name = "Halo Infinite - Gbraakon Escape";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Gbraakon Escape.ogg","db+0",1};
		duration = 150;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Heavy_Artillery
	{
		name = "Halo Infinite - Heavy Artillery";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Heavy Artillery.ogg","db+0",1};
		duration = 186;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Horn_of_Abolition
	{
		name = "Halo Infinite - Horn of Abolition";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Horn of Abolition.ogg","db+0",1};
		duration = 162;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_House_of_Reckoning
	{
		name = "Halo Infinite - House of Reckoning";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\House of Reckoning.ogg","db+0",1};
		duration = 232;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Hunter_s_Dance
	{
		name = "Halo Infinite - Hunter's Dance";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Hunter's Dance.ogg","db+0",1};
		duration = 195;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Imprisoned
	{
		name = "Halo Infinite - Imprisoned";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Imprisoned.ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Judgment
	{
		name = "Halo Infinite - Judgment";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Judgment.ogg","db+0",1};
		duration = 265;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Know_My_Legend
	{
		name = "Halo Infinite - Know My Legend";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Know My Legend.ogg","db+0",1};
		duration = 137;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Never_Tell_Me_the_Odds
	{
		name = "Halo Infinite - Never Tell Me the Odds";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Never Tell Me the Odds.ogg","db+0",1};
		duration = 184;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Nexus
	{
		name = "Halo Infinite - Nexus";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Nexus.ogg","db+0",1};
		duration = 72;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Palace_Arrival
	{
		name = "Halo Infinite - Palace Arrival";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Palace Arrival.ogg","db+0",1};
		duration = 182;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Pelican_Down
	{
		name = "Halo Infinite - Pelican Down";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Pelican Down.ogg","db+0",1};
		duration = 63;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Ransom_Keep
	{
		name = "Halo Infinite - Ransom Keep";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Ransom Keep.ogg","db+0",1};
		duration = 195;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Repository
	{
		name = "Halo Infinite - Repository";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Repository.ogg","db+0",1};
		duration = 130;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Reverie
	{
		name = "Halo Infinite - Reverie";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Reverie.ogg","db+0",1};
		duration = 221;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Riven_Gate
	{
		name = "Halo Infinite - Riven Gate";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Riven Gate.ogg","db+0",1};
		duration = 168;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Sacrifice
	{
		name = "Halo Infinite - Sacrifice";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Sacrifice.ogg","db+0",1};
		duration = 98;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Scattered_Hunted_Defeated
	{
		name = "Halo Infinite - Scattered, Hunted, Defeated";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Scattered, Hunted, Defeated.ogg","db+0",1};
		duration = 130;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Seeing_Phantoms
	{
		name = "Halo Infinite - Seeing Phantoms";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Seeing Phantoms.ogg","db+0",1};
		duration = 153;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Sequence
	{
		name = "Halo Infinite - Sequence";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Sequence.ogg","db+0",1};
		duration = 170;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Silent_Auditorium
	{
		name = "Halo Infinite - Silent Auditorium";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Silent Auditorium.ogg","db+0",1};
		duration = 285;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Spire
	{
		name = "Halo Infinite - Spire";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Spire.ogg","db+0",1};
		duration = 230;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Test_of_Mettle
	{
		name = "Halo Infinite - Test of Mettle";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Test of Mettle.ogg","db+0",1};
		duration = 272;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_The_Banished
	{
		name = "Halo Infinite - The Banished";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\The Banished.ogg","db+0",1};
		duration = 166;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_The_Road
	{
		name = "Halo Infinite - The Road";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\The Road.ogg","db+0",1};
		duration = 127;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_The_Weapon
	{
		name = "Halo Infinite - The Weapon";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\The Weapon.ogg","db+0",1};
		duration = 133;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_There_Will_Be_Consequences
	{
		name = "Halo Infinite - There Will Be Consequences";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\There Will Be Consequences.ogg","db+0",1};
		duration = 137;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Three_Two_One
	{
		name = "Halo Infinite - Three, Two, One";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Three, Two, One.ogg","db+0",1};
		duration = 154;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Through_the_Trees
	{
		name = "Halo Infinite - Through the Trees";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Through the Trees.ogg","db+0",1};
		duration = 189;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Tower
	{
		name = "Halo Infinite - Tower";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Tower.ogg","db+0",1};
		duration = 212;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Under_Cover
	{
		name = "Halo Infinite - Under Cover";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Under Cover.ogg","db+0",1};
		duration = 210;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_We_Do_It_Together
	{
		name = "Halo Infinite - We Do It Together";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\We Do It Together.ogg","db+0",1};
		duration = 240;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Infinite_Zeta_Halo
	{
		name = "Halo Infinite - Zeta Halo";
		sound[] = {"11thMusic\folderwithtracks\Halo Infinite\Zeta Halo.ogg","db+0",1};
		duration = 212;
		musicClass = "_11HaloInfinite";
	};
	class _11_Halo_Legends_Blade_and_Burden
	{
		name = "Halo Legends - Blade and Burden";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Blade and Burden.ogg","db+0",1};
		duration = 67;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Brothers_in_Arms
	{
		name = "Halo Legends - Brothers in Arms";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Brothers in Arms.ogg","db+0",1};
		duration = 102;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Cairo_Suite
	{
		name = "Halo Legends - Cairo Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Cairo Suite.ogg","db+0",1};
		duration = 130;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Delta_Halo_Suite
	{
		name = "Halo Legends - Delta Halo Suite";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Delta Halo Suite.ogg","db+0",1};
		duration = 320;
		musicClass = "_11HaloLegends";
	};
	class DesperateMeasure30th
	{
		name = "Halo Legends - Desperate Measure";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Desperate Measure.ogg","db+0",1};
		duration = 118;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Earth_City
	{
		name = "Halo Legends - Earth City";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Earth City.ogg","db+0",1};
		duration = 207;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Exit_Window
	{
		name = "Halo Legends - Exit Window";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Exit Window.ogg","db+0",1};
		duration = 150;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Finale_II
	{
		name = "Halo Legends - Finale (II)";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Finale (II).ogg","db+0",1};
		duration = 81;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Halo
	{
		name = "Halo Legends - Halo";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Halo.ogg","db+0",1};
		duration = 142;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Here_in_Peril
	{
		name = "Halo Legends - Here in Peril";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Here in Peril.ogg","db+0",1};
		duration = 70;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_High_Charity_Quartet
	{
		name = "Halo Legends - High Charity Quartet";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\High Charity Quartet.ogg","db+0",1};
		duration = 60;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_High_Charity_Suite_II
	{
		name = "Halo Legends - High Charity Suite (II)";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\High Charity Suite (II).ogg","db+0",1};
		duration = 154;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Impend
	{
		name = "Halo Legends - Impend";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Impend.ogg","db+0",1};
		duration = 51;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Into_Light
	{
		name = "Halo Legends - Into Light";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Into Light.ogg","db+0",1};
		duration = 36;
		musicClass = "_11HaloLegends";
	};
	class MachinesandMight30th
	{
		name = "Halo Legends - Machines and Might";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Machines and Might.ogg","db+0",1};
		duration = 63;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Opening_Suite_I
	{
		name = "Halo Legends - Opening Suite (I)";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Opening Suite (I).ogg","db+0",1};
		duration = 59;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Opening_Suite_II
	{
		name = "Halo Legends - Opening Suite (II)";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Opening Suite (II).ogg","db+0",1};
		duration = 147;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Out_of_Darkness
	{
		name = "Halo Legends - Out of Darkness";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Out of Darkness.ogg","db+0",1};
		duration = 72;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Remembrance
	{
		name = "Halo Legends - Remembrance";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Remembrance.ogg","db+0",1};
		duration = 73;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Rescue_Mission
	{
		name = "Halo Legends - Rescue Mission";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Rescue Mission.ogg","db+0",1};
		duration = 78;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Risk_and_Reward
	{
		name = "Halo Legends - Risk and Reward";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Risk and Reward.ogg","db+0",1};
		duration = 51;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Sacred_Icon_Suite_II
	{
		name = "Halo Legends - Sacred Icon Suite (II)";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Sacred Icon Suite (II).ogg","db+0",1};
		duration = 103;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Shattered_Legacy
	{
		name = "Halo Legends - Shattered Legacy";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Shattered Legacy.ogg","db+0",1};
		duration = 61;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Steel_and_Light
	{
		name = "Halo Legends - Steel and Light";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Steel and Light.ogg","db+0",1};
		duration = 77;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_The_Last_Spartan
	{
		name = "Halo Legends - The Last Spartan";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\The Last Spartan.ogg","db+0",1};
		duration = 148;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_The_Maw
	{
		name = "Halo Legends - The Maw";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\The Maw.ogg","db+0",1};
		duration = 70;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_True_Arbiter
	{
		name = "Halo Legends - True Arbiter";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\True Arbiter.ogg","db+0",1};
		duration = 163;
		musicClass = "_11HaloLegends";
	};
	class TruthandRecon30th
	{
		name = "Halo Legends - Truth and Reconciliation";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Truth and Reconciliation.ogg","db+0",1};
		duration = 358;
		musicClass = "_11HaloLegends";
	};
	class _11_Halo_Legends_Unforgotten
	{
		name = "Halo Legends - Unforgotten";
		sound[] = {"11thMusic\folderwithtracks\Halo Legends\Unforgotten.ogg","db+0",1};
		duration = 159;
		musicClass = "_11HaloLegends";
	};
	class _11_HaloWars_Spirit_of_Fire
	{
		name = "Halo Wars - Spirit of Fire";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\01 Spirit of Fire.ogg","db+0",1};
		duration = 132;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Bad_Here_Day
	{
		name = "Halo Wars - Bad Here Day";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\02 Bad Here Day.ogg","db+0",1};
		duration = 181;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Perspective
	{
		name = "Halo Wars - Perspective";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\03 Perspective.ogg","db+0",1};
		duration = 85;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Money_or_Meteors
	{
		name = "Halo Wars - Money or Meteors";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\04 Money or Meteors.ogg","db+0",1};
		duration = 204;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Flollo
	{
		name = "Halo Wars - Flollo";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\05 Flollo.ogg","db+0",1};
		duration = 182;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Just_Ad_Nauseam
	{
		name = "Halo Wars - Just Ad Nauseam";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\06 Just Ad Nauseam.ogg","db+0",1};
		duration = 57;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Unusually_Quiet
	{
		name = "Halo Wars - Unusually Quiet";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\07 Unusually Quiet.ogg","db+0",1};
		duration = 90;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Flip_and_Sizzley
	{
		name = "Halo Wars - Flip and Sizzley";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\08 Flip and Sizzley.ogg","db+0",1};
		duration = 220;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Put_the_Lady_Down
	{
		name = "Halo Wars - Put the Lady Down";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\09 Put the Lady Down.ogg","db+0",1};
		duration = 141;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Six_Armed_Robbing_Suite
	{
		name = "Halo Wars - Six-Armed Robbing Suite";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\10 Six-Armed Robbing Suite.ogg","db+0",1};
		duration = 176;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Action_Figure_Hands
	{
		name = "Halo Wars - Action Figure Hands";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\11 Action Figure Hands.ogg","db+0",1};
		duration = 180;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Status_Quo_Show
	{
		name = "Halo Wars - Status Quo Show";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\12 Status Quo Show.ogg","db+0",1};
		duration = 74;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Part_of_the_Plan
	{
		name = "Halo Wars - Part of the Plan";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\13 Part of the Plan.ogg","db+0",1};
		duration = 31;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Work_Burns_and_Runaway_Grunts
	{
		name = "Halo Wars - Work Burns and Runaway Grunts";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\14 Work Burns and Runaway Grunts.ogg","db+0",1};
		duration = 187;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Freaked_Out
	{
		name = "Halo Wars - Freaked Out";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\15 Freaked Out.ogg","db+0",1};
		duration = 45;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Rescued_or_Not
	{
		name = "Halo Wars - Rescued or Not";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\16 Rescued or Not.ogg","db+0",1};
		duration = 92;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Best_Guess_at_Best
	{
		name = "Halo Wars - Best Guess at Best";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\17 Best Guess at Best.ogg","db+0",1};
		duration = 176;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_One_Problem_at_a_Time
	{
		name = "Halo Wars - One Problem at a Time";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\18 One Problem at a Time.ogg","db+0",1};
		duration = 75;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_De_Facto_the_Matter
	{
		name = "Halo Wars - De Facto the Matter";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\19 De Facto the Matter.ogg","db+0",1};
		duration = 92;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Part_of_the_Problem
	{
		name = "Halo Wars - Part of the Problem";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\20 Part of the Problem.ogg","db+0",1};
		duration = 179;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Fingerprints_are_Broken
	{
		name = "Halo Wars - Fingerprints are Broken";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\21 Fingerprints are Broken.ogg","db+0",1};
		duration = 203;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Out_of_There_Alive
	{
		name = "Halo Wars - Out of There Alive";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\22 Out of There Alive.ogg","db+0",1};
		duration = 65;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Through_Your_Hoops
	{
		name = "Halo Wars - Through Your Hoops";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\23 Through Your Hoops.ogg","db+0",1};
		duration = 96;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Under_Your_Hurdles
	{
		name = "Halo Wars - Under Your Hurdles";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\24 Under Your Hurdles.ogg","db+0",1};
		duration = 89;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars_Insignificantia_All_Sloppy_No_Joe
	{
		name = "Halo Wars - Insignificantia (All Sloppy-No Joe)";
		sound[] = {"11thMusic\folderwithtracks\HaloWars\25 Insignificantia (All Sloppy-No Joe).ogg","db+0",1};
		duration = 200;
		musicClass = "_11HaloWars";
	};
	class _11_HaloWars2_Abolition
	{
		name = "Halo Wars 2 - Abolition";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Abolition.ogg","db+0",1};
		duration = 190;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Amethyst
	{
		name = "Halo Wars 2 - Amethyst";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Amethyst.ogg","db+0",1};
		duration = 135;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Antediluvian
	{
		name = "Halo Wars 2 - Antediluvian";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Antediluvian.ogg","db+0",1};
		duration = 197;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Arise_Goodbye
	{
		name = "Halo Wars 2 - Arise, Goodbye";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Arise, Goodbye.ogg","db+0",1};
		duration = 282;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Barren
	{
		name = "Halo Wars 2 - Barren";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Barren.ogg","db+0",1};
		duration = 199;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Battle_Aspect
	{
		name = "Halo Wars 2 - Battle Aspect";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Battle Aspect.ogg","db+0",1};
		duration = 147;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Bivouacked
	{
		name = "Halo Wars 2 - Bivouacked";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Bivouacked.ogg","db+0",1};
		duration = 142;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Bon_Voyage_Bon_Chance
	{
		name = "Halo Wars 2 - Bon Voyage, Bon Chance";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Bon Voyage, Bon Chance.ogg","db+0",1};
		duration = 172;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Calculated_Risk
	{
		name = "Halo Wars 2 - Calculated Risk";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Calculated Risk.ogg","db+0",1};
		duration = 142;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Catastrophic_Failure
	{
		name = "Halo Wars 2 - Catastrophic Failure";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Catastrophic Failure.ogg","db+0",1};
		duration = 241;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Collateral_Harm
	{
		name = "Halo Wars 2 - Collateral Harm";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Collateral Harm.ogg","db+0",1};
		duration = 267;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Cratered_main_menu_theme
	{
		name = "Halo Wars 2 - Cratered (main menu theme)";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Cratered (main menu theme).ogg","db+0",1};
		duration = 153;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Demonslayer
	{
		name = "Halo Wars 2 - Demonslayer";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Demonslayer.ogg","db+0",1};
		duration = 189;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Dug_In
	{
		name = "Halo Wars 2 - Dug In";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Dug In.ogg","db+0",1};
		duration = 246;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Empathy
	{
		name = "Halo Wars 2 - Empathy";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Empathy.ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Energy_Efficient
	{
		name = "Halo Wars 2 - Energy Efficient";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Energy Efficient.ogg","db+0",1};
		duration = 271;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Excision
	{
		name = "Halo Wars 2 - Excision";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Excision.ogg","db+0",1};
		duration = 194;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Fog_of_War
	{
		name = "Halo Wars 2 - Fog of War";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Fog of War.ogg","db+0",1};
		duration = 262;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Gambit
	{
		name = "Halo Wars 2 - Gambit";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Gambit.ogg","db+0",1};
		duration = 257;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Heads_Up_Display
	{
		name = "Halo Wars 2 - Heads Up Display";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Heads Up Display.ogg","db+0",1};
		duration = 202;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Infamy
	{
		name = "Halo Wars 2 - Infamy";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Infamy.ogg","db+0",1};
		duration = 186;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Inscision
	{
		name = "Halo Wars 2 - Inscision";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Inscision.ogg","db+0",1};
		duration = 129;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Isabel_s_Awakening
	{
		name = "Halo Wars 2 - Isabel's Awakening";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Isabel's Awakening.ogg","db+0",1};
		duration = 218;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_It_s_Done
	{
		name = "Halo Wars 2 - It's Done";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - It's Done.ogg","db+0",1};
		duration = 353;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Last_Stand
	{
		name = "Halo Wars 2 - Last Stand";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Last Stand.ogg","db+0",1};
		duration = 136;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Legitimate_Strategy
	{
		name = "Halo Wars 2 - Legitimate Strategy";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Legitimate Strategy.ogg","db+0",1};
		duration = 250;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Non_Euclidean
	{
		name = "Halo Wars 2 - Non Euclidean";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Non-Euclidean.ogg","db+0",1};
		duration = 60;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Pinch_Maneuver
	{
		name = "Halo Wars 2 - Pinch Maneuver";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Pinch Maneuver.ogg","db+0",1};
		duration = 159;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Recommissioned
	{
		name = "Halo Wars 2 - Recommissioned";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Recommissioned.ogg","db+0",1};
		duration = 119;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Run_Little_Demons
	{
		name = "Halo Wars 2 - Run Little Demons";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Run Little Demons.ogg","db+0",1};
		duration = 139;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Scorched_Earth
	{
		name = "Halo Wars 2 - Scorched Earth";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Scorched Earth.ogg","db+0",1};
		duration = 142;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Simulacra
	{
		name = "Halo Wars 2 - Simulacra";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Simulacra.ogg","db+0",1};
		duration = 127;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Singular_Vision
	{
		name = "Halo Wars 2 - Singular Vision";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Singular Vision.ogg","db+0",1};
		duration = 123;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Steel_Hand_Gloves_Off
	{
		name = "Halo Wars 2 - Steel Hand, Gloves Off";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Steel Hand, Gloves Off.ogg","db+0",1};
		duration = 165;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Strategic_Feint
	{
		name = "Halo Wars 2 - Strategic Feint";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Strategic Feint.ogg","db+0",1};
		duration = 255;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Symbiotic
	{
		name = "Halo Wars 2 - Symbiotic";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Symbiotic.ogg","db+0",1};
		duration = 190;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Tactical_Error
	{
		name = "Halo Wars 2 - Tactical Error";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - Tactical Error.ogg","db+0",1};
		duration = 133;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_The_Banishing
	{
		name = "Halo Wars 2 - The Banishing";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Halo Wars 2 Original Soundtrack - The Banishing.ogg","db+0",1};
		duration = 362;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloWars2_Recommisioned
	{
		name = "Halo Wars 2 - Recommisioned";
		sound[] = {"11thMusic\folderwithtracks\HaloWars2\Recommisioned.ogg","db+0",1};
		duration = 119;
		musicClass = "_11HaloWars2";
	};
	class _11_HaloSpartanAssault_Breaking_the_Code
	{
		name = "Spartan Assault - Breaking the Code";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Breaking the Code.ogg","db+0",1};
		duration = 76;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Bridge_Too_Far
	{
		name = "Spartan Assault - Bridge Too Far";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Bridge Too Far.ogg","db+0",1};
		duration = 141;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Castle_Defense
	{
		name = "Spartan Assault - Castle Defense";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Castle Defense.ogg","db+0",1};
		duration = 148;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Elevated
	{
		name = "Spartan Assault - Elevated";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Elevated.ogg","db+0",1};
		duration = 86;
		musicClass = "_11HaloSpartanAssault";
	};
	class EliminateResistance30
	{
		name = "Spartan Assault - Eliminate the Resistance";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Eliminate the Resistance.ogg","db+0",1};
		duration = 86;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Finishing_the_Fight
	{
		name = "Spartan Assault - Finishing the Fight";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Finishing the Fight.ogg","db+0",1};
		duration = 162;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Guns_in_the_Dark
	{
		name = "Spartan Assault - Guns in the Dark";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Guns in the Dark.ogg","db+0",1};
		duration = 71;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Hunted
	{
		name = "Spartan Assault - Hunted";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Hunted.ogg","db+0",1};
		duration = 76;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Intimate
	{
		name = "Spartan Assault - Intimate";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Intimate.ogg","db+0",1};
		duration = 71;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Knock_Knock
	{
		name = "Spartan Assault - Knock Knock";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Knock Knock.ogg","db+0",1};
		duration = 70;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Night_Dreams
	{
		name = "Spartan Assault - Night Dreams";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Night Dreams.ogg","db+0",1};
		duration = 197;
		musicClass = "_11HaloSpartanAssault";
	};
	class NightGuards32
	{
		name = "Spartan Assault - Night Guards";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Night Guards.ogg","db+0",1};
		duration = 89;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Onslaught
	{
		name = "Spartan Assault - Onslaught";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Onslaught.ogg","db+0",1};
		duration = 121;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Prelude
	{
		name = "Spartan Assault - Prelude";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Prelude.ogg","db+0",1};
		duration = 78;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Quiet_Giant
	{
		name = "Spartan Assault - Quiet Giant";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Quiet Giant.ogg","db+0",1};
		duration = 187;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Ready_or_Not
	{
		name = "Spartan Assault - Ready or Not";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Ready or Not.ogg","db+0",1};
		duration = 106;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Regret
	{
		name = "Spartan Assault - Regret";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Regret.ogg","db+0",1};
		duration = 43;
		musicClass = "_11HaloSpartanAssault";
	};
	class Rising33
	{
		name = "Spartan Assault - Rising";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Rising.ogg","db+0",1};
		duration = 162;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Simple_Mystery
	{
		name = "Spartan Assault - Simple Mystery";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Simple Mystery.ogg","db+0",1};
		duration = 117;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Stark
	{
		name = "Spartan Assault - Stark";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Stark.ogg","db+0",1};
		duration = 82;
		musicClass = "_11HaloSpartanAssault";
	};
	class Survive34
	{
		name = "Spartan Assault - Survive";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Survive.ogg","db+0",1};
		duration = 154;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_The_Big_Guns
	{
		name = "Spartan Assault - The Big Guns";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\The Big Guns.ogg","db+0",1};
		duration = 106;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanAssault_Who_s_There
	{
		name = "Spartan Assault - Who's There";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Who's There.ogg","db+0",1};
		duration = 88;
		musicClass = "_11HaloSpartanAssault";
	};
	class Wolverine30th
	{
		name = "Spartan Assault - Wolverines Return";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanAssault\Wolverines Return.ogg","db+0",1};
		duration = 131;
		musicClass = "_11HaloSpartanAssault";
	};
	class _11_HaloSpartanStrike_Attack
	{
		name = "Spartan Strike - Attack";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Attack.ogg","db+0",1};
		duration = 160;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Bring_a_Bigger_Gun
	{
		name = "Spartan Strike - Bring a Bigger Gun";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Bring a Bigger Gun.ogg","db+0",1};
		duration = 98;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Careful_Steps
	{
		name = "Spartan Strike - Careful Steps";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Careful Steps.ogg","db+0",1};
		duration = 135;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Epic_Evolution_Reborn
	{
		name = "Spartan Strike - Epic Evolution Reborn";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Epic Evolution Reborn.ogg","db+0",1};
		duration = 158;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Force_Multiplyer
	{
		name = "Spartan Strike - Force Multiplyer";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Force Multiplyer.ogg","db+0",1};
		duration = 164;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Go_Silently_Within
	{
		name = "Spartan Strike - Go Silently Within";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Go Silently Within.ogg","db+0",1};
		duration = 218;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Homeworld_Bound
	{
		name = "Spartan Strike - Homeworld Bound";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Homeworld Bound.ogg","db+0",1};
		duration = 145;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Hush_Now_Rush_Now
	{
		name = "Spartan Strike - Hush Now Rush Now";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Hush Now Rush Now.ogg","db+0",1};
		duration = 129;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_In_The_Clear
	{
		name = "Spartan Strike - In The Clear";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\In The Clear.ogg","db+0",1};
		duration = 203;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Into_the_Depths
	{
		name = "Spartan Strike - Into the Depths";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Into the Depths.ogg","db+0",1};
		duration = 259;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Jungle_Threats
	{
		name = "Spartan Strike - Jungle Threats";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Jungle Threats.ogg","db+0",1};
		duration = 125;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Just_Beyond
	{
		name = "Spartan Strike - Just Beyond";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Just Beyond.ogg","db+0",1};
		duration = 87;
		musicClass = "_11HaloSpartanStrike";
	};
	class LegacyUnbound36
	{
		name = "Spartan Strike - Legacy Unbound";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Legacy Unbound.ogg","db+0",1};
		duration = 122;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Mombasa_Arrival
	{
		name = "Spartan Strike - Mombasa Arrival";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Mombasa Arrival.ogg","db+0",1};
		duration = 191;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Native_Tongue
	{
		name = "Spartan Strike - Native Tongue";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Native Tongue.ogg","db+0",1};
		duration = 147;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_New_Foe
	{
		name = "Spartan Strike - New Foe";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\New Foe.ogg","db+0",1};
		duration = 122;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Next_Move
	{
		name = "Spartan Strike - Next Move";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Next Move.ogg","db+0",1};
		duration = 216;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Origin_and_Time
	{
		name = "Spartan Strike - Origin and Time";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Origin and Time.ogg","db+0",1};
		duration = 168;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Perceptual_Motion
	{
		name = "Spartan Strike - Perceptual Motion";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Perceptual Motion.ogg","db+0",1};
		duration = 194;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Plan_of_Attack
	{
		name = "Spartan Strike - Plan of Attack";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Plan of Attack.ogg","db+0",1};
		duration = 135;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_Rapid_Recon
	{
		name = "Spartan Strike - Rapid Recon";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Rapid Recon.ogg","db+0",1};
		duration = 133;
		musicClass = "_11HaloSpartanStrike";
	};
	class SpartanStrike
	{
		name = "Spartan Strike - Spartan Strike";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Spartan Strike.ogg","db+0",1};
		duration = 232;
		musicClass = "_11HaloSpartanStrike";
	};
	class StalkinPreysNShit
	{
		name = "Spartan Strike - Stalking Prey";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\Stalking Prey.ogg","db+0",1};
		duration = 129;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_The_Canopy_for_Cover
	{
		name = "Spartan Strike - The Canopy for Cover";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\The Canopy for Cover.ogg","db+0",1};
		duration = 114;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_The_Time_to_Ride
	{
		name = "Spartan Strike - The Time to Ride";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\The Time to Ride.ogg","db+0",1};
		duration = 118;
		musicClass = "_11HaloSpartanStrike";
	};
	class _11_HaloSpartanStrike_With_Her_Whisper
	{
		name = "Spartan Strike - With Her Whisper";
		sound[] = {"11thMusic\folderwithtracks\HaloSpartanStrike\With Her Whisper.ogg","db+0",1};
		duration = 131;
		musicClass = "_11HaloSpartanStrike";
	};
};
class CfgMusicClasses
{
	class _11Buildup
	{
		displayName = "[11th] Build Up";
	};
	class _11Suspense
	{
		displayName = "[11th] Suspense";
	};
	class _11Triumphant
	{
		displayName = "[11th] Triumphant";
	};
	class _11HaloCE
	{
		displayName = "[11th] Halo CE";
	};
	class _11HaloCEA
	{
		displayName = "[11th] Halo CE Anniversary";
	};
	class _11Halo2
	{
		displayName = "[11th] Halo 2";
	};
	class _11Halo2A
	{
		displayName = "[11th] Halo 2 Anniversary";
	};
	class _11Halo3
	{
		displayName = "[11th] Halo 3";
	};
	class _11Halo3ODST
	{
		displayName = "[11th] Halo 3 ODST";
	};
	class _11HaloReach
	{
		displayName = "[11th] Halo Reach";
	};
	class _11Halo4
	{
		displayName = "[11th] Halo 4";
	};
	class _11Halo4FUD
	{
		displayName = "[11th] Halo Foward Unto Dawn";
	};
	class _11Halo5
	{
		displayName = "[11th] Halo 5 Guardians";
	};
	class _11HaloInfinite
	{
		displayName = "[11th] Halo Infinite";
	};
	class _11HaloLegends
	{
		displayName = "[11th] Halo Legends";
	};
	class _11HaloWars
	{
		displayName = "[11th] Halo Wars";
	};
	class _11HaloWars2
	{
		displayName = "[11th] Halo Wars 2";
	};
	class _11HaloSpartanAssault
	{
		displayName = "[11th] Halo Spartan Assault";
	};
	class _11HaloSpartanStrike
	{
		displayName = "[11th] Halo Spartan Strike";
	};
};
