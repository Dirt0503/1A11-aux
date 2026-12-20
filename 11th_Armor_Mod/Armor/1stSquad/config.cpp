//Ctrl+F "1stSquad" then replace with armor type
class CfgPatches
{
	class FTCPA_1stSquad
	{
		addonRootClass = "FTCPA";
		name = "Fox's TCP 1stSquad Armor";
		requiredAddons[] = {"TCP_Characters"};
		units[] = {};
	};
};
class CfgWeapons
{
	class TCP_V_M43D_Light_Black;
	class TCP_V_M43D_Light_1_Black;
	class TCP_V_M43D_Light_1_1_Black;
	class TCP_V_M43D_Light_1_2_Black;
	class TCP_V_M43D_Light_2_Black;
	class TCP_V_M43D_Light_2_1_Black;
	class TCP_V_M43D_Light_2_2_Black;
	class TCP_V_M43D_Light_3_Black;
	class TCP_V_M43D_Light_3_1_Black;
	class TCP_V_M43D_Light_3_2_Black;
	class TCP_V_M43D_Light_4_Black;
	class TCP_V_M43D_Light_4_1_Black;
	class TCP_V_M43D_Light_4_2_Black;
	class TCP_V_M43D_ODST_1_Black;
	class TCP_V_M43D_ODST_1_1_Black;
	class TCP_V_M43D_ODST_1_2_Black;
	class TCP_V_M43D_ODST_2_Black;
	class TCP_V_M43D_ODST_2_1_Black;
	class TCP_V_M43D_ODST_2_2_Black;
	class TCP_V_M43D_ODST_3_Black;
	class TCP_V_M43D_ODST_3_1_Black;
	class TCP_V_M43D_ODST_3_2_Black;
	class TCP_V_M43D_ODST_4_Base;
	class TCP_V_M43D_ODST_4_1_Base;
	class TCP_V_M43D_ODST_4_2_Base;
	class TCP_V_M43D_ODST_4_Base_TACPAD;
	class TCP_V_M43D_ODST_4_Base_UGPS;
	class TCP_V_M43D_ODST_4_1_Base_TACPAD;
	class TCP_V_M43D_ODST_4_1_Base_UGPS;
	class TCP_V_M43D_ODST_4_2_Base_TACPAD;
	class TCP_V_M43D_ODST_4_2_Base_UGPS;
	class TCP_V_M43D_Pads_1_Black;
    class TCP_V_M43D_Pads_1_1_Black;
	class TCP_V_M43D_Pads_1_2_Black;
    class TCP_V_M43D_Pads_2_Black;
    class TCP_V_M43D_Pads_2_1_Black;
    class TCP_V_M43D_Pads_2_2_Black;
    class TCP_V_M43D_Pads_3_Black;
    class TCP_V_M43D_Pads_3_1_Black;
    class TCP_V_M43D_Pads_3_2_Black;
    class TCP_V_M43D_Pads_4_Black;    
    class TCP_V_M43D_Pads_4_Black_TACPAD;
    class TCP_V_M43D_Pads_4_Black_UGPS;
    class TCP_V_M43D_Pads_4_1_Black;
    class TCP_V_M43D_Pads_4_1_Black_TACPAD;
    class TCP_V_M43D_Pads_4_1_Black_UGPS;
    class TCP_V_M43D_Pads_4_2_Black;
    class TCP_V_M43D_Pads_4_2_Black_TACPAD;
    class TCP_V_M43D_Pads_4_2_Black_UGPS;
    class TCP_V_M43D_BREACHER_1_Black;
    class TCP_V_M43D_BREACHER_1_1_Black;
    class TCP_V_M43D_BREACHER_1_2_Black;
    class TCP_V_M43D_BREACHER_2_Black;
    class TCP_V_M43D_BREACHER_2_1_Black;
    class TCP_V_M43D_BREACHER_2_2_Black;
    class TCP_V_M43D_BREACHER_3_Black;
    class TCP_V_M43D_BREACHER_3_1_Black;
    class TCP_V_M43D_BREACHER_3_2_Black;
    class TCP_V_M43D_BREACHER_4_Black;
    class TCP_V_M43D_BREACHER_4_Black_TACPAD;
    class TCP_V_M43D_BREACHER_4_Black_UGPS;
    class TCP_V_M43D_BREACHER_4_1_Black;
    class TCP_V_M43D_BREACHER_4_1_Black_TACPAD;
    class TCP_V_M43D_BREACHER_4_1_Black_UGPS;
    class TCP_V_M43D_BREACHER_4_2_Black;
    class TCP_V_M43D_BREACHER_4_2_Black_TACPAD;
    class TCP_V_M43D_BREACHER_4_2_Black_UGPS;
    class TCP_V_M43D_SHARPSHOOTER_1_Black;
    class TCP_V_M43D_SHARPSHOOTER_1_1_Black;
    class TCP_V_M43D_SHARPSHOOTER_1_2_Black;
    class TCP_V_M43D_SHARPSHOOTER_2_Black;
    class TCP_V_M43D_SHARPSHOOTER_2_1_Black;
    class TCP_V_M43D_SHARPSHOOTER_2_2_Black;
    class TCP_V_M43D_SHARPSHOOTER_3_Black;
    class TCP_V_M43D_SHARPSHOOTER_3_1_Black;
    class TCP_V_M43D_SHARPSHOOTER_3_2_Black;
    class TCP_V_M43D_SHARPSHOOTER_4_Black;
    class TCP_V_M43D_SHARPSHOOTER_4_Black_TACPAD;
    class TCP_V_M43D_SHARPSHOOTER_4_Black_UGPS;
    class TCP_V_M43D_SHARPSHOOTER_4_1_Black;
    class TCP_V_M43D_SHARPSHOOTER_4_1_Black_TACPAD;
    class TCP_V_M43D_SHARPSHOOTER_4_1_Black_UGPS;
    class TCP_V_M43D_SHARPSHOOTER_4_2_Black;
    class TCP_V_M43D_SHARPSHOOTER_4_2_Black_TACPAD;
    class TCP_V_M43D_SHARPSHOOTER_4_2_Black_UGPS;
	class TCP_uniformDecals;
	class TCP_equipmentTypes;
	class FTCPA_V_M43D_Light_1stSquad: TCP_V_M43D_Light_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad)";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_Light_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] =
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class FTCPA_V_M43D_Light_1_1stSquad: TCP_V_M43D_Light_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_1_1_1stSquad: TCP_V_M43D_Light_1_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Flak Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_1_2_1stSquad: TCP_V_M43D_Light_1_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Armored Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_1stSquad: TCP_V_M43D_Light_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa",
		"\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_1_1stSquad: TCP_V_M43D_Light_2_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Flak Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_2_1stSquad: TCP_V_M43D_Light_2_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Armored Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_1stSquad: TCP_V_M43D_Light_3_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_1_1stSquad: TCP_V_M43D_Light_3_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Flak Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_2_1stSquad: TCP_V_M43D_Light_3_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Armored Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_1stSquad: TCP_V_M43D_Light_4_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_1stSquad";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_1_1stSquad: TCP_V_M43D_Light_4_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_1_1stSquad";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_2_1stSquad: TCP_V_M43D_Light_4_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [Light, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_2_1stSquad";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_1stSquad: TCP_V_M43D_ODST_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_1_1stSquad: TCP_V_M43D_ODST_1_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_2_1stSquad: TCP_V_M43D_ODST_1_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_1stSquad: TCP_V_M43D_ODST_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_1_1stSquad: TCP_V_M43D_ODST_2_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_2_1stSquad: TCP_V_M43D_ODST_2_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_1stSquad: TCP_V_M43D_ODST_3_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_1_1stSquad: TCP_V_M43D_ODST_3_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_2_1stSquad: TCP_V_M43D_ODST_3_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1stSquad: TCP_V_M43D_ODST_4_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_CA.paa";
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1stSquad_TACPAD: TCP_V_M43D_ODST_4_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_ODST_4_1stSquad";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1stSquad_UGPS: TCP_V_M43D_ODST_4_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_ODST_4_1stSquad";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_1stSquad: TCP_V_M43D_ODST_4_1_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_1stSquad_TACPAD: TCP_V_M43D_ODST_4_1_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_1stSquad_UGPS: TCP_V_M43D_ODST_4_1_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_1stSquad: TCP_V_M43D_ODST_4_2_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_1stSquad_TACPAD: TCP_V_M43D_ODST_4_2_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_1stSquad_UGPS: TCP_V_M43D_ODST_4_2_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (1stSquad) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_1stSquad";
            class GPS
			{
				class UGPS
				{
					class compatibleItems
					{
						TCP_UGPS=1;
					};
				};
				class TACPAD
				{
					class compatibleItems
					{
						TCP_TACPAD=1;
					};
				};
			};
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa","\Armor\1stSquad\Armor\1stSquad_Armor.paa","\Armor\1stSquad\Legs\1stSquad_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class TCP_V_M43D_Pads_1_1stSquad: TCP_V_M43D_Pads_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_1_1_1stSquad: TCP_V_M43D_Pads_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_1_2_1stSquad: TCP_V_M43D_Pads_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_1stSquad: TCP_V_M43D_Pads_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_1_1stSquad: TCP_V_M43D_Pads_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_2_1stSquad: TCP_V_M43D_Pads_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_1stSquad: TCP_V_M43D_Pads_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_1_1stSquad: TCP_V_M43D_Pads_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_2_1stSquad: TCP_V_M43D_Pads_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1stSquad: TCP_V_M43D_Pads_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1stSquad_TACPAD: TCP_V_M43D_Pads_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1stSquad_UGPS: TCP_V_M43D_Pads_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_1stSquad: TCP_V_M43D_Pads_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_1stSquad_TACPAD: TCP_V_M43D_Pads_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_1stSquad_UGPS: TCP_V_M43D_Pads_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_1stSquad: TCP_V_M43D_Pads_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_1stSquad_TACPAD: TCP_V_M43D_Pads_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_1stSquad_UGPS: TCP_V_M43D_Pads_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_1stSquad: TCP_V_M43D_BREACHER_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_1_1stSquad: TCP_V_M43D_BREACHER_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_2_1stSquad: TCP_V_M43D_BREACHER_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_1stSquad: TCP_V_M43D_BREACHER_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_1_1stSquad: TCP_V_M43D_BREACHER_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_2_1stSquad: TCP_V_M43D_BREACHER_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_1stSquad: TCP_V_M43D_BREACHER_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_1_1stSquad: TCP_V_M43D_BREACHER_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_2_1stSquad: TCP_V_M43D_BREACHER_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1stSquad: TCP_V_M43D_BREACHER_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1stSquad_TACPAD: TCP_V_M43D_BREACHER_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1stSquad_UGPS: TCP_V_M43D_BREACHER_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_1stSquad: TCP_V_M43D_BREACHER_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_1stSquad_TACPAD: TCP_V_M43D_BREACHER_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_1stSquad_UGPS: TCP_V_M43D_BREACHER_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_1stSquad: TCP_V_M43D_BREACHER_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_1stSquad_TACPAD: TCP_V_M43D_BREACHER_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_1stSquad_UGPS: TCP_V_M43D_BREACHER_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Breacher.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1stSquad: TCP_V_M43D_SHARPSHOOTER_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1stSquad_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1stSquad_UGPS: TCP_V_M43D_SHARPSHOOTER_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad: TCP_V_M43D_SHARPSHOOTER_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad_UGPS: TCP_V_M43D_SHARPSHOOTER_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad: TCP_V_M43D_SHARPSHOOTER_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad_UGPS: TCP_V_M43D_SHARPSHOOTER_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (1stSquad) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_1stSquad";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\1stSquad\Shoulders\1stSquad_Shoulders.paa",
			"\Armor\1stSquad\Armor\1stSquad_Shoulders_Sharpshooter.paa",
			"\Armor\1stSquad\Armor\1stSquad_Armor.paa",
			"\Armor\1stSquad\Legs\1stSquad_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class ItemInfo;
	class TCP_H_Helmet_ECH55D_Base;
	class TCP_H_Helmet_ECH55D_Base_DP;
	class FTCPA_H_Helmet_ECH55D_1stSquad_Black: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Black]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Black","FTCPA_H_Helmet_ECH55D_1stSquad_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Black_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Black DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Black","FTCPA_H_Helmet_ECH55D_1stSquad_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Blue: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Blue]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Blue","FTCPA_H_Helmet_ECH55D_1stSquad_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Blue_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Blue DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Blue","FTCPA_H_Helmet_ECH55D_1stSquad_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Gold: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Gold]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Gold","FTCPA_H_Helmet_ECH55D_1stSquad_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Gold_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Gold DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Gold","FTCPA_H_Helmet_ECH55D_1stSquad_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Green: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Green]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Green","FTCPA_H_Helmet_ECH55D_1stSquad_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Green_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Green DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Green","FTCPA_H_Helmet_ECH55D_1stSquad_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Purple: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Purple]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Purple","FTCPA_H_Helmet_ECH55D_1stSquad_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Purple_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Purple DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Purple","FTCPA_H_Helmet_ECH55D_1stSquad_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Red: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Red]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Red","FTCPA_H_Helmet_ECH55D_1stSquad_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Red_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Red DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Red","FTCPA_H_Helmet_ECH55D_1stSquad_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Silver: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Silver]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Silver","FTCPA_H_Helmet_ECH55D_1stSquad_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_Silver_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Silver DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_Silver","FTCPA_H_Helmet_ECH55D_1stSquad_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_Black_blue2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (Black) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Black_blue2","FTCPA_H_Helmet_ECH55D_Black_blue2_DP"};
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
	class FTCPA_H_Helmet_ECH55D_Black_blue2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (Black) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_Black_blue2","FTCPA_H_Helmet_ECH55D_Black_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_CO.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_blue2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_blue2","FTCPA_H_Helmet_ECH55D_1stSquad_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\Armor\Visor\blue_gray_visr.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_1stSquad_blue2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_1stSquad_blue2","FTCPA_H_Helmet_ECH55D_1stSquad_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\1stSquad\Helmet\1stSquad_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
};
class CfgVehicles
{
	class TCP_Headgear_H_Helmet_ECH55D_Base;
	class TCP_Headgear_H_Helmet_ECH55D_Base_DP;
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Black: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Black]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Black
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Black";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Black_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Black DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Black_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Black_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Blue: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Blue]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Blue
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Blue";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Blue_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Blue DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Blue_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Blue_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Gold: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Gold]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Gold
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Gold";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Gold_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Gold DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Gold_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Gold_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Green: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Green]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Green
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Green";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Green_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Green DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Green_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Green_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Purple: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Purple]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Purple
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Purple";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Purple_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Purple DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Purple_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Purple_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Red: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Red]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Red
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Red";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Red_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Red DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Red_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Red_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Silver: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Silver]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Silver
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Silver";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_Silver_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Silver DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_Silver_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_Silver_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Black_blue2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (Black) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Black_blue2
			{
				name = "FTCPA_H_Helmet_ECH55D_Black_blue2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_Black_blue2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (Black) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_Black_blue2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_Black_blue2_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_blue2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (1stSquad) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_blue2
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_blue2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_1stSquad_blue2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (1stSquad) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_1stSquad_blue2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_1stSquad_blue2_DP";
				count = 1;
			};
		};
	};
};