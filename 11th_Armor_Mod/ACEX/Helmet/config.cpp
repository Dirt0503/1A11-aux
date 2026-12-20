#include "BIS_AddonInfo.hpp"
////////////////////////////////////////////////////////////////////
//DeRap: characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\config.bin
//Produced from mikero's Dos Tools Dll version 10.17
//https://mikero.bytex.digital/Downloads
//'now' is Mon Jul 27 18:40:56 2026 : 'file' last modified on Mon Jul 27 18:40:56 2026
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class FTCPA_Aux_Compat_ACEAX_ECH55D
	{
		name = "Fox's TCP Armor - ECH55D";
		requiredAddons[] = {"TCP_Data","aceax_main","TCP_compat_aceax"};
		skipWhenMissingDependencies = 1;
		units[] = {};
		weapons[] = {};
	};
};
class CfgWeapons
{
	class ItemCore;
	class TCP_H_Helmet_ECH55D_Base: ItemCore{};
	class TCP_H_Helmet_ECH55D_Base_DP: TCP_H_Helmet_ECH55D_Base{};
	class TCP_H_Helmet_ECH55D_Black_Black_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Black";
	};
	class TCP_H_Helmet_ECH55D_Black_Blue_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Blue";
	};
	class TCP_H_Helmet_ECH55D_Black_Gold_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Gold";
	};
	class TCP_H_Helmet_ECH55D_Black_Green_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Green";
	};
	class TCP_H_Helmet_ECH55D_Black_Purple_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Purple";
	};
	class TCP_H_Helmet_ECH55D_Black_Red_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Red";
	};
	class TCP_H_Helmet_ECH55D_Black_Silver_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		ace_arsenal_uniqueBase = "TCP_H_Helmet_ECH55D_Black_Silver";
	};
};
class XtdGearModels
{
	class TCP_CamoFabric;
	class TCP_VisorGlass;
	class CfgWeapons
	{
		// Two helmets: Normal and Corpsmen. Each has a visor option.
		class FTCPA_H_Helmet_ECH55D_Normal
		{
			label = "ECH55/D Helmet (Normal)";
			author = "Fox";
			options[] = {"visor"};
			class visor: TCP_VisorGlass
			{
				values[] = {"Black","Blue","Gold","Silver","Blue v2"};
			};
		};
		class FTCPA_H_Helmet_ECH55D_Corpsmen
		{
			label = "ECH55/D Helmet (Corpsmen)";
			author = "Fox";
			options[] = {"visor"};
			class visor: TCP_VisorGlass
			{
				values[] = {"Black","Blue","Gold","Silver","Blue v2"};
			};
		};
	};
};
class XtdGearInfos
{
	class CfgWeapons
	{
		// Normal (Blue v2 is Normal_Silver2, the name used in the item config)
		class FTCPA_H_Helmet_ECH55D_Normal_Black
		{
			model = "FTCPA_H_Helmet_ECH55D_Normal";
			camo = "Black";
			visor = "Black";
		};
		class FTCPA_H_Helmet_ECH55D_Normal_Blue
		{
			model = "FTCPA_H_Helmet_ECH55D_Normal";
			camo = "Black";
			visor = "Blue";
		};
		class FTCPA_H_Helmet_ECH55D_Normal_Gold
		{
			model = "FTCPA_H_Helmet_ECH55D_Normal";
			camo = "Black";
			visor = "Gold";
		};
		class FTCPA_H_Helmet_ECH55D_Normal_Silver
		{
			model = "FTCPA_H_Helmet_ECH55D_Normal";
			camo = "Black";
			visor = "Silver";
		};
		class FTCPA_H_Helmet_ECH55D_Normal_Silver2
		{
			model = "FTCPA_H_Helmet_ECH55D_Normal";
			camo = "Black";
			visor = "Blue v2";
		};
		// Corpsmen
		class FTCPA_H_Helmet_ECH55D_Corpsmen_Black
		{
			model = "FTCPA_H_Helmet_ECH55D_Corpsmen";
			camo = "Black";
			visor = "Black";
		};
		class FTCPA_H_Helmet_ECH55D_Corpsmen_Blue
		{
			model = "FTCPA_H_Helmet_ECH55D_Corpsmen";
			camo = "Black";
			visor = "Blue";
		};
		class FTCPA_H_Helmet_ECH55D_Corpsmen_Gold
		{
			model = "FTCPA_H_Helmet_ECH55D_Corpsmen";
			camo = "Black";
			visor = "Gold";
		};
		class FTCPA_H_Helmet_ECH55D_Corpsmen_Silver
		{
			model = "FTCPA_H_Helmet_ECH55D_Corpsmen";
			camo = "Black";
			visor = "Silver";
		};
		class FTCPA_H_Helmet_ECH55D_Corpsmen_blue2
		{
			model = "FTCPA_H_Helmet_ECH55D_Corpsmen";
			camo = "Black";
			visor = "Blue v2";
		};
	};
};
