#include "Modules/ModuleManager.h"

class FModularGameplayActorsTestsModule : public IModuleInterface
{
public:
	virtual void StartupModule() override {}
	virtual void ShutdownModule() override {}
};

IMPLEMENT_MODULE(FModularGameplayActorsTestsModule, ModularGameplayActorsTests)
