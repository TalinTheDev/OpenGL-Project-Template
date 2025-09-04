#include "lib/state.hpp"
#include <imgui.h>

unsigned int state::width = 1200;
unsigned int state::height = 700;
bool state::showDebugWindow = false;
unsigned int state::debugShownTime = 0;
glm::vec4 state::clearColor = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f);
ImGuiWindowFlags state::debugWindowFlags = ImGuiWindowFlags_NoTitleBar;
