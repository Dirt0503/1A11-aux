//Ctrl+F "HQ" then replace with armor type
class CfgPatches
{
	class FTCPA_HQ
	{
		addonRootClass = "FTCPA";
		name = "Fox's TCP HQ Armor";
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
	class FTCPA_V_M43D_Light_HQ: TCP_V_M43D_Light_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ)";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_Light_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] =
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class FTCPA_V_M43D_Light_1_HQ: TCP_V_M43D_Light_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_1_1_HQ: TCP_V_M43D_Light_1_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Flak Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_1_2_HQ: TCP_V_M43D_Light_1_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Armored Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_HQ: TCP_V_M43D_Light_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa",
		"\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_1_HQ: TCP_V_M43D_Light_2_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Flak Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_2_2_HQ: TCP_V_M43D_Light_2_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Armored Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_HQ: TCP_V_M43D_Light_3_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_1_HQ: TCP_V_M43D_Light_3_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Flak Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_3_2_HQ: TCP_V_M43D_Light_3_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Armored Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_HQ: TCP_V_M43D_Light_4_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_HQ";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_1_HQ: TCP_V_M43D_Light_4_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_1_HQ";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_Light_4_2_HQ: TCP_V_M43D_Light_4_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [Light, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_Light_4_2_HQ";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_HQ: TCP_V_M43D_ODST_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_1_HQ: TCP_V_M43D_ODST_1_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_1_2_HQ: TCP_V_M43D_ODST_1_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_HQ: TCP_V_M43D_ODST_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_1_HQ: TCP_V_M43D_ODST_2_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_2_2_HQ: TCP_V_M43D_ODST_2_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar, Thighs]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_HQ: TCP_V_M43D_ODST_3_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_1_HQ: TCP_V_M43D_ODST_3_1_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_3_2_HQ: TCP_V_M43D_ODST_3_2_Black
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar, Thighs, Shins]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_HQ: TCP_V_M43D_ODST_4_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_CA.paa";
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_HQ_TACPAD: TCP_V_M43D_ODST_4_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_ODST_4_HQ";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_HQ_UGPS: TCP_V_M43D_ODST_4_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment = "FTCPA_V_M43D_ODST_4_HQ";
		};
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_HQ: TCP_V_M43D_ODST_4_1_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_HQ_TACPAD: TCP_V_M43D_ODST_4_1_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_1_HQ_UGPS: TCP_V_M43D_ODST_4_1_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_1_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_HQ: TCP_V_M43D_ODST_4_2_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_ODST_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_HQ_TACPAD: TCP_V_M43D_ODST_4_2_Base_TACPAD
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_V_M43D_ODST_4_2_HQ_UGPS: TCP_V_M43D_ODST_4_2_Base_UGPS
	{
		author = "Fox";
		scope = 1;
		displayName = "M43/D CBBAS (HQ) [ODST, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="FTCPA_V_M43D_ODST_4_2_HQ";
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
		hiddenSelectionsTextures[] = {"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa","\Armor\HQ\Shoulders\HQ_Shoulders.paa","\Armor\HQ\Armor\HQ_Armor.paa","\Armor\HQ\Legs\HQ_Leg.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa","\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class TCP_V_M43D_Pads_1_HQ: TCP_V_M43D_Pads_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_1_1_HQ: TCP_V_M43D_Pads_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_1_2_HQ: TCP_V_M43D_Pads_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_HQ: TCP_V_M43D_Pads_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_1_HQ: TCP_V_M43D_Pads_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_2_2_HQ: TCP_V_M43D_Pads_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar, Thighs]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_HQ: TCP_V_M43D_Pads_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_1_HQ: TCP_V_M43D_Pads_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_3_2_HQ: TCP_V_M43D_Pads_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar, Thighs, Shins]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_HQ: TCP_V_M43D_Pads_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_HQ_TACPAD: TCP_V_M43D_Pads_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_HQ_UGPS: TCP_V_M43D_Pads_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_HQ: TCP_V_M43D_Pads_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_HQ_TACPAD: TCP_V_M43D_Pads_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_1_HQ_UGPS: TCP_V_M43D_Pads_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_HQ: TCP_V_M43D_Pads_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_HQ_TACPAD: TCP_V_M43D_Pads_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_Pads_4_2_HQ_UGPS: TCP_V_M43D_Pads_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [Kevlar Pads, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_Pads_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_HQ: TCP_V_M43D_BREACHER_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_1_HQ: TCP_V_M43D_BREACHER_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_1_2_HQ: TCP_V_M43D_BREACHER_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_HQ: TCP_V_M43D_BREACHER_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_1_HQ: TCP_V_M43D_BREACHER_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_2_2_HQ: TCP_V_M43D_BREACHER_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_HQ: TCP_V_M43D_BREACHER_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_1_HQ: TCP_V_M43D_BREACHER_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_3_2_HQ: TCP_V_M43D_BREACHER_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_HQ: TCP_V_M43D_BREACHER_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_HQ_TACPAD: TCP_V_M43D_BREACHER_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_HQ_UGPS: TCP_V_M43D_BREACHER_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_HQ: TCP_V_M43D_BREACHER_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_HQ_TACPAD: TCP_V_M43D_BREACHER_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_1_HQ_UGPS: TCP_V_M43D_BREACHER_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_HQ: TCP_V_M43D_BREACHER_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_BREACHER_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_HQ_TACPAD: TCP_V_M43D_BREACHER_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_BREACHER_4_2_HQ_UGPS: TCP_V_M43D_BREACHER_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [BREACHER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_BREACHER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Breacher.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_HQ: TCP_V_M43D_SHARPSHOOTER_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_1_HQ: TCP_V_M43D_SHARPSHOOTER_1_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_1_2_HQ: TCP_V_M43D_SHARPSHOOTER_1_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_1_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_HQ: TCP_V_M43D_SHARPSHOOTER_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_1_HQ: TCP_V_M43D_SHARPSHOOTER_2_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_2_2_HQ: TCP_V_M43D_SHARPSHOOTER_2_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar, Thighs]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_2_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_HQ: TCP_V_M43D_SHARPSHOOTER_3_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_1_HQ: TCP_V_M43D_SHARPSHOOTER_3_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_3_2_HQ: TCP_V_M43D_SHARPSHOOTER_3_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar, Thighs, Shins]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_3_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_HQ: TCP_V_M43D_SHARPSHOOTER_4_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_HQ_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_HQ_UGPS: TCP_V_M43D_SHARPSHOOTER_4_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_HQ: TCP_V_M43D_SHARPSHOOTER_4_1_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_1_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_HQ_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_1_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_1_HQ_UGPS: TCP_V_M43D_SHARPSHOOTER_4_1_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Flak Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_1_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_HQ: TCP_V_M43D_SHARPSHOOTER_4_2_Black
	{
		author="Fox";
		dlc="TCP";
		scope=2;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		picture="\TCP\Characters\BLUFOR\UNSC\Marines\Vests\M43D\data\ui\Black\icon_vest_M43D_SHARPSHOOTER_4_2_CA.paa";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_HQ_TACPAD: TCP_V_M43D_SHARPSHOOTER_4_2_Black_TACPAD
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class TCP_V_M43D_SHARPSHOOTER_4_2_HQ_UGPS: TCP_V_M43D_SHARPSHOOTER_4_2_Black_UGPS
	{
		author="Fox";
		dlc="TCP";
		scope=1;
		displayName="M43/D CBBAS (HQ) [SHARPSHOOTER, Armored Collar, Thighs, Shins, Gauntlets]";
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor="white";
		};
		class TCP_equipmentTypes: TCP_equipmentTypes
		{
			baseEquipment="TCP_V_M43D_SHARPSHOOTER_4_2_HQ";
		};
		hiddenSelectionsTextures[]=
		{
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_01_CO.paa",
			"\Armor\HQ\Shoulders\HQ_Shoulders.paa",
			"\Armor\HQ\Armor\HQ_Shoulders_Sharpshooter.paa",
			"\Armor\HQ\Armor\HQ_Armor.paa",
			"\Armor\HQ\Legs\HQ_Leg.paa",
			"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\Black\vest_M43A_03_CO.paa",
			"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"
		};
	};
	class ItemInfo;
	class TCP_H_Helmet_ECH55D_Base;
	class TCP_H_Helmet_ECH55D_Base_DP;
	class FTCPA_H_Helmet_ECH55D_HQ_Black: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Black]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Black","FTCPA_H_Helmet_ECH55D_HQ_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Black.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Black_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Black DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Black_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Black","FTCPA_H_Helmet_ECH55D_HQ_Black_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Black\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Blue: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Blue]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Blue","FTCPA_H_Helmet_ECH55D_HQ_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Blue.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Blue_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Blue DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Blue_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Blue","FTCPA_H_Helmet_ECH55D_HQ_Blue_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Blue\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Gold: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Gold]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Gold","FTCPA_H_Helmet_ECH55D_HQ_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Gold.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Gold_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Gold DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Gold_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Gold","FTCPA_H_Helmet_ECH55D_HQ_Gold_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Gold\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Green: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Green]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Green","FTCPA_H_Helmet_ECH55D_HQ_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Green.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Green_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Green DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Green_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Green","FTCPA_H_Helmet_ECH55D_HQ_Green_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Green\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Purple: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Purple]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Purple","FTCPA_H_Helmet_ECH55D_HQ_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Purple.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Purple_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Purple DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Purple_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Purple","FTCPA_H_Helmet_ECH55D_HQ_Purple_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Purple\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Red: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Red]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Red","FTCPA_H_Helmet_ECH55D_HQ_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Red.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Red_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Red DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Red_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Red","FTCPA_H_Helmet_ECH55D_HQ_Red_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Red\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Silver: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Silver]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Silver","FTCPA_H_Helmet_ECH55D_HQ_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CO.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_Silver_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Silver DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_Silver","FTCPA_H_Helmet_ECH55D_HQ_Silver_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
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
	class FTCPA_H_Helmet_ECH55D_HQ_blue2: TCP_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		displayName = "ECH55/D Helmet (HQ) [Blue V2]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		model = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_blue2","FTCPA_H_Helmet_ECH55D_HQ_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\Armor\Visor\blue_gray_visr.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\h_helmet_ECH55D_Silver.p3d";
		};
	};
	class FTCPA_H_Helmet_ECH55D_HQ_blue2_DP: TCP_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		displayName = "ECH55/D Helmet (HQ) [Blue V2 DP]";
		picture = "\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\ui\Black\icon_headgear_ECH55D_Silver_CA.paa";
		TCP_visrClasses[] = {"FTCPA_H_Helmet_ECH55D_HQ_blue2","FTCPA_H_Helmet_ECH55D_HQ_blue2_DP"};
		class TCP_uniformDecals: TCP_uniformDecals
		{
			decalColor = "white";
		};
		hiddenSelectionsTextures[] = {"\Armor\HQ\Helmet\HQ_Helmet.paa","\TCP\Characters\BLUFOR\UNSC\Marines\Headgear\helmet_ECH55D\data\camo\Silver\helmet_ECH55D_Visor_CA.paa","\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"};
	};
};
class CfgVehicles
{
	class TCP_Headgear_H_Helmet_ECH55D_Base;
	class TCP_Headgear_H_Helmet_ECH55D_Base_DP;
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Black: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Black]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Black
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Black";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Black_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Black DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Black_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Black_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Blue: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Blue]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Blue
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Blue";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Blue_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Blue DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Blue_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Blue_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Gold: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Gold]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Gold
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Gold";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Gold_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Gold DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Gold_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Gold_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Green: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Green]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Green
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Green";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Green_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Green DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Green_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Green_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Purple: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Purple]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Purple
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Purple";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Purple_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Purple DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Purple_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Purple_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Red: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Red]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Red
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Red";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Red_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Red DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Red_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Red_DP";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Silver: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Silver]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Silver
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Silver";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_Silver_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Silver DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_Silver_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_Silver_DP";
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
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_blue2: TCP_Headgear_H_Helmet_ECH55D_Base
	{
		author = "Fox";
		scope = 2;
		scopeCurator = 2;
		displayName = "ECH55/D Helmet (HQ) [Blue V2]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_blue2
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_blue2";
				count = 1;
			};
		};
	};
	class FTCPA_Headgear_H_Helmet_ECH55D_HQ_blue2_DP: TCP_Headgear_H_Helmet_ECH55D_Base_DP
	{
		author = "Fox";
		scope = 1;
		scopeCurator = 1;
		displayName = "ECH55/D Helmet (HQ) [Blue V2 DP]";
		class TransportItems
		{
			class _xx_FTCPA_H_Helmet_ECH55D_HQ_blue2_DP
			{
				name = "FTCPA_H_Helmet_ECH55D_HQ_blue2_DP";
				count = 1;
			};
		};
	};
};