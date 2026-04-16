// this file is used to add params for your extender
// see Params.hpp in the main Antistasi files for more examples

class Params
{
    class AllParams; // this line is aboslutely necessary
    class ExtenderParams; // this line is aboslutely necessary
    
    /* class SillyExtenderParams: ExtenderParams // this class is the base class for all of your params
    {
        title = "[A3UE] Silly Extender";
        values[] = {""};
        texts[] = {""};
        default = "";
    }; */
    class A3UE_SillyExtender_Party: ExtenderParams // this is an actual parameter class
    {
        title = $STR_A3UE_params_SillyExtender_Party; // stringtable entry for your param title. If you don't want to use stringtable, you can also use a normal string here. If you do, you'll need to add your localizations to the Stringtable.xml file.
		tooltip = $STR_A3UE_params_SillyExtender_Party_desc; // stringtable entry for your param tooltip. If you don't want to use stringtable, you can also use a normal string here.
        values[] = {1,0}; // parameter values
        texts[] = {"yes", "no"}; // the associated texts for the param values that will be shown in the UI
        default = 1; // the default value
        lockInGame = 0; // 1 if the param should not be able to be changed in-game, 0 if it can be changed in-game
		lockOnSave = 0; // 1 if the param should be locked / unchangeable after saving a game, 0 if it should not be locked
    };
    class A3UE_SillyExtender_PartyDuration: ExtenderParams // this is an actual parameter class
    {
        title = $STR_A3UE_params_SillyExtender_PartyDuration;
		tooltip = $STR_A3UE_params_SillyExtender_PartyDuration_desc;
        values[] = {22.0,23.0,1.0,2.0,3.0,4.0,5.0,6.0};
        texts[] = {"22:00", "23:00", "01:00", "02:00", "03:00", "04:00", "05:00", "06:00"};
        default = 2.0;
        lockInGame = 1;
		lockOnSave = 0;
    };
    class A3UE_SillyExtender_Spook: ExtenderParams
    {
        title = $STR_A3UE_params_SillyExtender_Spook;
		tooltip = $STR_A3UE_params_SillyExtender_Spook_desc;
        values[] = {1,0};
        texts[] = {"yes", "no"};
        default = 1;
        lockInGame = 0;
		lockOnSave = 0;
    };
    class A3UE_SillyExtender_Baloon: ExtenderParams
    {
        title = $STR_A3UE_params_SillyExtender_Baloon;
		tooltip = $STR_A3UE_params_SillyExtender_Baloon_desc;
        values[] = {1,0};
        texts[] = {"yes", "no"};
        default = 1;
        lockInGame = 1;
		lockOnSave = 0;
    };
    class A3UE_SillyExtender_BaloonMassChange: ExtenderParams
    {
        title = $STR_A3UE_params_SillyExtender_BaloonMassChange;
		tooltip = $STR_A3UE_params_SillyExtender_BaloonMassChange_desc;
        values[] = {0.1, 0.5, 1, 1.5, 2, 5, 10};
        texts[] = {"Super Fast", "Fast", "Normal", "Slow", "Super Slow", "Super Duper Slow", "Hyper Super Slow"};
        default = 1.5;
        lockInGame = 0;
		lockOnSave = 0;
    };
    class A3UE_SillyExtender_ArsenalExplosion: ExtenderParams
    {
        title = $STR_A3UE_params_SillyExtender_ArsenalExplosion;
		tooltip = $STR_A3UE_params_SillyExtender_ArsenalExplosion_desc;
        values[] = {1,0};
        texts[] = {"yes", "no"};
        default = 1;
        lockInGame = 1;
		lockOnSave = 0;
    };
    class A3UE_SillyExtender_ArsenalExplosionLimit: ExtenderParams
    {
        title = $STR_A3UE_params_SillyExtender_ArsenalExplosionLimit;
		tooltip = $STR_A3UE_params_SillyExtender_ArsenalExplosionLimit_desc;
        values[] = {1,1000,2000,3000,4000,5000,10000,20000};
        texts[] = {"1 kg", "1000 kg", "2000 kg", "3000 kg", "4000 kg", "5000 kg", "10000 kg", "20000 kg"};
        default = 5000;
        lockInGame = 0;
		lockOnSave = 0;
    };
    class SillyExtenderSpacer : AllParams {}; // this is just an empty spacer after the end of your params to put some space in the UI between params from multiple extenders
};