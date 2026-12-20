class CfgPatches
{
    class Trojan_Patch_Mod
    {
        name = "1/A/11 Aux Mod";
        author = "1/A/11 Dev Team";
        requiredAddons[] = 
        {
            "A3_Data_F_Loadorder",
            "A3_Data_F_Enoch_Loadorder",
            "TCP_Compat_OPTRE"            
        };
        units[] = {};
        weapons[] = {};
    };
};

class CfgMods
{
    class Mod_Base;
    class Trojan_Mod: Mod_Base
    {
        dir = "1A11 STB";
        name = "1A11 STB";
        picture = "";
        logo = "";
        logoSmall = "";
        logoOver = "";
        tooltip = "1A11 STB";
        tooltipOwned = "1A11 STB";
        overview = "1/A/11 Aux Mod, made for 1/A/11 STB community.";
        dlcColor[] = {0,0,0,1};
		hideName = 1;
		hidePicture = 0;
    };
};