class CfgPatches
{
    class TCP_OPTRE_SupplyPod_Replacement
    {
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] =
        {
            "OPTRE_Misc_Crates"
        };
    };
};

class CfgVehicles
{
    class OPTRE_Ammo_Rack_Weapons;

	class OPTRE_Ammo_SupplyPod_Empty: OPTRE_Ammo_Rack_Weapons
	{
		dlc="OPTRE";
		displayName="[UNSC] Supply Pod (Empty)";
		model="\OPTRE_misc\crates\Supply_pod.p3d";
		author="Article 2 Studios";
		icon="iconCrateWpns";
		hiddenselections[]=
		{
			"camo"
		};
		hiddenselectionstextures[]=
		{
			"optre_misc\crates\data\supplypod_co.paa"
		};
		transportMaxWeapons=2;
		transportMaxMagazines=100;
		maximumLoad=10000;
		transportMaxBackpacks=0;
		transportAmmo=0;
		transportRepair=0;
		transportFuel=0;
		supplyRadius=1.5;
		armor=10000;
		class TransportMagazines
		{
			class xx_TCP_60Rnd_5x23_Mag
			{
				magazine="TCP_60Rnd_5x23_Mag";
				count=10;
			};
			class xx_TCP_36Rnd_95x40_Mag
			{
				magazine="TCP_36Rnd_95x40_Mag";
				count=10;
			};
			class xx_TCP_15Rnd_762x51_Mag
			{
				magazine="TCP_15Rnd_762x51_Mag";
				count=10;
			};
			class xx_TCP_32Rnd_762x51_Mag
			{
				magazine="TCP_32Rnd_762x51_Mag";
				count=10;
			};
			class xx_TCP_1Rnd_40_Shell_HE
			{
				magazine="TCP_1Rnd_40_Shell_HE";
				count=30;
			};
			class xx_TCP_200Rnd_762x51_Mag
			{
				magazine="TCP_200Rnd_762x51_Mag";
				count=5;
			};
			class xx_TCP_4Rnd_127x99_Mag
			{
				magazine="TCP_4Rnd_127x99_Mag";
				count=5;
			};
			class xx_OPTRE_50Rnd_127x99_M250_Box
			{
				magazine="OPTRE_50Rnd_127x99_M250_Box";
				count=5;
			};
			class xx_Trojan_M19_HEAT_SACLOS
			{
				magazine="Trojan_M19_HEAT_SACLOS";
				count=5;
			};
			class xx_Trojan_M19_AA
			{
				magazine="Trojan_M19_AA";
				count=5;
			};
		};
		class TransportWeapons
		{
		};
		class TransportItems
		{
			class xx_UNSCI_Biofoam
			{
				name="UNSCI_Biofoam";
				count=10;
			};
			class xx_UNSCI_MediGel_Canister
			{
				name="UNSCI_MediGel_Canister";
				count=5;
			};
			class xx_UNSCI_Injector_Epinephrine
			{
				name="UNSCI_Injector_Epinephrine";
				count=3;
			};
			class xx_UNSCI_Injector_Morphine
			{
				name="UNSCI_Injector_Morphine";
				count=3;
			};
			class xx_kat_chestSeal
			{
				name="kat_chestSeal";
				count=6;
			};
			class xx_ACE_tourniquet
			{
				name="ACE_tourniquet";
				count=10;
			};
			class xx_ACE_bloodIV
			{
				name="ACE_bloodIV";
				count=10;
			};
		};
		editorPreview="\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Ammo_SupplyPod_Empty.jpg";
	};
};