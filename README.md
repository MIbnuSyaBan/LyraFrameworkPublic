# LyraFrameworkPublic

An Unreal Engine 5.9 C++ project built on Epic Games' Lyra Starter Game. The project combines 13 independently maintained plugins for gameplay experiences, abilities, cameras, UI and player settings. Git submodules pin each plugin to the revision used by this project.

## Build and run on Windows

Install Unreal Engine 5.9, Git and Visual Studio 2022 with the Game development with C++ workload and a Windows SDK. The current checkout uses regular Git for Unreal assets.

```sh
git clone --recurse-submodules https://github.com/MIbnuSyaBan/LyraFrameworkPublic.git
cd LyraFrameworkPublic
```

1. Right-click `LyraFramework.uproject` and select **Generate Visual Studio project files**.
2. Open the solution. Select **Development Editor** and **Win64**, then build **LyraFramework**.
3. Open `LyraFramework.uproject` and press **Play** in the default map, `/Game/LyraFramework/Maps/Lvl_Frontend`.

The project filename and C++ target names retain the original `LyraFramework` name.

## Architecture

The project selects the game instance, asset manager and user settings class in [DefaultEngine.ini](Config/DefaultEngine.ini). Start with `ModularGameInstance` for initialization, `ModularAssetManager` for loading data and `ModularGameUserSetting` for player preferences. Experience definitions group gameplay actions that can be loaded together.

| Plugin | Role |
| --- | --- |
| [CommonGame](https://github.com/MIbnuSyaBan/CommonGame) | Shared player, game instance and UI infrastructure for Unreal Engine 5.9. |
| [CommonLoadingScreen](https://github.com/MIbnuSyaBan/CommonLoadingScreen) | Coordinates loading screen visibility across game and level transitions. |
| [CommonUser](https://github.com/MIbnuSyaBan/CommonUser) | Platform user initialization and online session support for Unreal Engine. |
| [GameplayMessageRouter](https://github.com/MIbnuSyaBan/GameplayMessageRouter) | Routes tagged gameplay messages between independent systems. |
| [GameSettings](https://github.com/MIbnuSyaBan/GameSettings) | Defines game settings and exposes them to configurable UI panels. |
| [UIExtension](https://github.com/MIbnuSyaBan/UIExtension) | Adds runtime extension points to Unreal Engine user interfaces. |
| [ModularGameplayActors](https://github.com/MIbnuSyaBan/ModularGameplayActors) | Actor base classes for Unreal Engine's Modular Gameplay plugin. |
| [ModularGameplayData](https://github.com/MIbnuSyaBan/ModularGameplayData) | Data assets and input configuration for modular gameplay features. |
| [ModularGameplayExperiences](https://github.com/MIbnuSyaBan/ModularGameplayExperiences) | Loads data-driven gameplay experiences and their feature actions at runtime. |
| [ModalCamera](https://github.com/MIbnuSyaBan/ModalCamera) | Composes camera modes and blends between viewpoints in Unreal Engine. |
| [ModularGameplayAbilities](https://github.com/MIbnuSyaBan/ModularGameplayAbilities) | Connects the Gameplay Ability System to data-driven gameplay experiences. |
| [ModularGameplayUI](https://github.com/MIbnuSyaBan/ModularGameplayUI) | Composable UI components and carousel widgets for modular experiences. |
| [ModularSettings](https://github.com/MIbnuSyaBan/ModularSettings) | Game user settings, input remapping and scalability controls for Unreal Engine. |

## Repository layout

- [Source](Source) contains the runtime and editor modules and their build targets.
- [Config](Config) contains project defaults and class bindings.
- [Content/LyraFramework](Content/LyraFramework) contains the frontend map, widgets and data assets.
- [Plugins](Plugins) holds the Git submodules listed in [.gitmodules](.gitmodules).

## Updating a checkout

Commit or stash any local plugin edits first. After pulling the project, synchronize the URLs and check out the recorded plugin commits.

```sh
git pull --ff-only
git submodule sync --recursive
git submodule update --init --recursive
git submodule status --recursive
```

If you cloned without submodules, run the last three commands before generating project files. Forks use the original plugin repositories until you change their URLs in `.gitmodules`.

## Credits and licensing

- **Epic Games** created the [Lyra Starter Game](https://dev.epicgames.com/documentation/en-us/unreal-engine/lyra-sample-game-in-unreal-engine), the foundation for this project and its shared gameplay systems.
- **[Chronicler Software](https://github.com/chronicler-software)** created ModalCamera, ModularGameplayAbilities, ModularGameplayData, ModularGameplayExperiences and ModularGameplayUI.
- **Lupopou** is credited in the ModularSettings plugin descriptor.
- **[MIbnuSyaBan](https://github.com/MIbnuSyaBan)** maintains this integration and the linked plugin revisions.

This is an independent integration. See the [Unreal Engine EULA](https://www.unrealengine.com/eula/unreal) and the copyright and license notices in each plugin for the terms applicable to its code and assets.
