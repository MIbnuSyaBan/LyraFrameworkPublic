#include "LyraFrameworkEditor.h"
#include "GameMode/ModularExperienceManager.h"
#include "Editor.h"

#define LOCTEXT_NAMESPACE "FLyraFrameworkEditorModule"


class FLyraFrameworkEditorModule : public FDefaultGameModuleImpl
{
	typedef FLyraFrameworkEditorModule ThisClass;
	
	virtual void StartupModule() override
	{
		FEditorDelegates::BeginPIE.AddRaw(this, &ThisClass::OnBeginPIE);
	}
	void OnBeginPIE(bool bIsSimulating)
	{
		UModularExperienceManager* ExperienceManager = GEngine->GetEngineSubsystem<UModularExperienceManager>();
		check(ExperienceManager);
		ExperienceManager->OnPlayInEditorBegun();
	}
};

#undef LOCTEXT_NAMESPACE
    
IMPLEMENT_MODULE(FLyraFrameworkEditorModule, LyraFrameworkEditor)
