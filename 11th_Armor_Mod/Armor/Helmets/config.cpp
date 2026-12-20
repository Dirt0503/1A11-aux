//Helmets only: Normal and Corpsmen
//Normal and Corpsmen item names match the ACEAX helmet config (Blue V2 is Normal_Silver2 and Corpsmen_blue2)
class CfgPatches
{
	class FTCPA_Helmets
	{
		addonRootClass = "FTCPA";
		name = "Fox's TCP Helmets";
		requiredAddons[] = {"TCP_Characters"};
		units[] = {};
	};
};
class CfgWeapons
{
	class ItemInfo;
	class TCP_uniformDecals;
	class TCP_H_Helmet_ECH55D_Base;
	class TCP_H_Helmet_ECH55D_Base_DP;
	// ---- Normal ----
	class FTCPA_H_Helmet_ECH55D_Normal_Black: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Black]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Black","FTCPA_H_Helmet_ECH55D_Normal_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Black_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Black DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Black","FTCPA_H_Helmet_ECH55D_Normal_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Blue: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Blue]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Blue","FTCPA_H_Helmet_ECH55D_Normal_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Blue_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Blue DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Blue","FTCPA_H_Helmet_ECH55D_Normal_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Gold: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Gold]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Gold","FTCPA_H_Helmet_ECH55D_Normal_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Gold_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Gold DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Gold","FTCPA_H_Helmet_ECH55D_Normal_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Green: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Green]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Green","FTCPA_H_Helmet_ECH55D_Normal_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Green_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Green DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Green","FTCPA_H_Helmet_ECH55D_Normal_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Purple: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Purple]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Purple","FTCPA_H_Helmet_ECH55D_Normal_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Purple_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Purple DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Purple","FTCPA_H_Helmet_ECH55D_Normal_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Red: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Red]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Red","FTCPA_H_Helmet_ECH55D_Normal_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Red_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Red DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Red","FTCPA_H_Helmet_ECH55D_Normal_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Silver: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Silver]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Silver","FTCPA_H_Helmet_ECH55D_Normal_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Silver_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Silver DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Silver","FTCPA_H_Helmet_ECH55D_Normal_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Black_Silver2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Black) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Black_Silver2","FTCPA_H_Helmet_ECH55D_Black_Silver2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_CO.paa","\Armor\Visor\blue_gray_visr.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Black_Silver2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Black) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Black_Silver2","FTCPA_H_Helmet_ECH55D_Black_Silver2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_CO.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Silver2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		displayName = "ECH55/D Helmet (Normal) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Silver2","FTCPA_H_Helmet_ECH55D_Normal_Silver2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\Armor\Visor\blue_gray_visr.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Normal_Silver2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		displayName = "ECH55/D Helmet (Normal) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Normal_Silver2","FTCPA_H_Helmet_ECH55D_Normal_Silver2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Normal_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	// ---- Corpsmen ----
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Black: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Black]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Black","FTCPA_H_Helmet_ECH55D_Corpsmen_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Black_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Black DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Black","FTCPA_H_Helmet_ECH55D_Corpsmen_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Blue: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Blue","FTCPA_H_Helmet_ECH55D_Corpsmen_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Blue_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Blue","FTCPA_H_Helmet_ECH55D_Corpsmen_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Gold: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Gold]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Gold","FTCPA_H_Helmet_ECH55D_Corpsmen_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Gold_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Gold DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Gold","FTCPA_H_Helmet_ECH55D_Corpsmen_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Silver: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Silver]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Silver","FTCPA_H_Helmet_ECH55D_Corpsmen_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_Silver_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Silver DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_Silver","FTCPA_H_Helmet_ECH55D_Corpsmen_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_blue2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_blue2","FTCPA_H_Helmet_ECH55D_Corpsmen_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\Armor\Visor\blue_gray_visr.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_Corpsmen_blue2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Corpsmen_blue2","FTCPA_H_Helmet_ECH55D_Corpsmen_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\Helmets\Corpsmen_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
};
class CfgVehicles
{
	class TCP_Headgear_H_Helmet_ECH55D_Base;
	class TCP_Headgear_H_Helmet_ECH55D_Base_DP;
	// ---- Normal ----
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Black: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Black]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Black
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Black";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Black_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Black DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Black_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Black_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Blue: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Blue]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Blue
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Blue";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Blue_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Blue DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Blue_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Blue_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Gold: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Gold]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Gold
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Gold";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Gold_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Gold DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Gold_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Gold_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Green: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Green]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Green
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Green";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Green_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Green DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Green_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Green_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Purple: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Purple]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Purple
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Purple";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Purple_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Purple DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Purple_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Purple_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Red: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Red]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Red
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Red";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Red_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Red DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Red_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Red_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Silver: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Silver]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Silver
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Silver";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Silver_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Silver DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Silver_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Silver_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Black_Silver2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Black) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Black_Silver2
			{
				name = "FTCPA_H_Helmet_ECH55D_Black_Silver2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Black_Silver2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Black) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Black_Silver2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Black_Silver2_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Silver2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Yobocat";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Normal) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Silver2
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Silver2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Normal_Silver2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Yobocat";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Normal) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Normal_Silver2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Normal_Silver2_DP";
				count = 1;
			};
		};
	};
	// ---- Corpsmen ----
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Black: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Black]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Black
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Black";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Black_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Black DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Black_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Black_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Blue: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Blue
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Blue";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Blue_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Blue_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Blue_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Gold: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Gold]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Gold
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Gold";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Gold_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Gold DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Gold_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Gold_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Silver: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Silver]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Silver
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Silver";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_Silver_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Silver DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_Silver_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_Silver_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_blue2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_blue2
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_blue2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Corpsmen_blue2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Corpsmen) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Corpsmen_blue2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Corpsmen_blue2_DP";
				count = 1;
			};
		};
	};
};
