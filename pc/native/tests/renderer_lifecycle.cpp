#include "../moon_adapter/moon_host_text.h"
#include "oot3d/renderer/azahar_texture_pack.h"
#include <stdexcept>
#include <SDL.h>

int main(int, char**) {
#ifdef _WIN32
    SetEnvironmentVariableW(L"POKEMON3DS_WINDOW_TITLE",L"Pok\u00e9mon Moon");
#else
    setenv("POKEMON3DS_WINDOW_TITLE","Pokémon Moon",1);
#endif
    if(MoonHost::WindowTitle()!="Pokémon Moon")throw std::runtime_error("window title lost UTF-8");
#ifdef _WIN32
    SetEnvironmentVariableW(L"POKEMON3DS_WINDOW_TITLE",nullptr);
#else
    unsetenv("POKEMON3DS_WINDOW_TITLE");
#endif
    if(MoonHost::WindowTitle()!="Pokémon Moon")throw std::runtime_error("default window title changed");
    Oot3d::Renderer::AzaharTexturePackRuntime runtime;
    for(int iteration=0;iteration<2;++iteration){
        runtime.Configure({});
        runtime.WaitForPendingLoads();
        runtime.WaitForPendingDumps();
        runtime.Shutdown();
        runtime.Shutdown();
    }
    return 0;
}
