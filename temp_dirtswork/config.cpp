class CfgPatches
{
    class Trojan_Patch_M250_Magazine
    {
        //addonRootClass = "Trojan_Patch_Mod";
        name = "TEMP";
        author = "TEMP";
        requiredAddons[] = 
        {
            //"Trojan_Patch_Mod"
            "TCP_Compat_OPTRE_OPTRE_Weapons_Ammo_127x99_Ball"    
        };
        units[] = {};
        weapons[] = {};
    };
};

class CfgMagazines
{
    class OPTRE_200Rnd_762x51_M118_M247A1_Box;
	class OPTRE_50Rnd_127x99_M250_Box: OPTRE_200Rnd_762x51_M118_M247A1_Box
	{
		ammo = "TCP_B_127x99_Ball_Tracer_Red";
        count = 100;
        descriptionShort = "Caliber: 12.7x99 mm Tracer - White<br />Tracers Every 5<br />Rounds: 100<br />Used in: M250";
        displayName = "M2 12.7x99m 100Rnd Box Tracer (White)";
		initSpeed = 890;
		mass = 126.76563;
	};
};