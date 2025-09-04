#ifndef STATE_H
#define STATE_H
#include <glm/glm.hpp>
#include <imgui.h>
#include <memory>

namespace state {
extern unsigned int width;
extern unsigned int height;
extern bool showDebugWindow;
extern unsigned int debugShownTime;
extern glm::vec4 clearColor;
extern ImGuiWindowFlags debugWindowFlags;
}; // namespace state

#endif
