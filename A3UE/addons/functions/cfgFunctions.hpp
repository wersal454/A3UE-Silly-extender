class CfgFunctions 
{
    //be careful when overwriting functions as version updates can break your extension
    class A3A 
    {
        class Ammunition
        {
            class ammunitionTransfer
            {
                file = QPATHTOFOLDER(Ammunition\fn_ammunitionTransfer.sqf);
            };
        };
        class Base
        {
            class buildHQ
            {
                file = QPATHTOFOLDER(Base\fn_buildHQ.sqf);
            };
            class initPetros
            {
                file = QPATHTOFOLDER(Base\fn_initPetros.sqf);
            };
            class moveHQ
            {
                file = QPATHTOFOLDER(Base\fn_moveHQ.sqf);
            };
            class petrosParty
            {
                file = QPATHTOFOLDER(Base\fn_petrosParty.sqf);
            };
            class petrosSpook
            {
                file = QPATHTOFOLDER(Base\fn_petrosSpook.sqf);
            };
            class petrosTweaking
            {
                file = QPATHTOFOLDER(Base\fn_petrosTweaking.sqf);
            };
        };
    };

    //your own functions should be kept here
    class ADDON
    {
        class Events 
        { //these two functions are used to demonstrate use of events
            file = QPATHTOFOLDER(Events);
            class addExampleEventListener { postInit = 1; };
            class AIVehInit {};
        };
    };
};
