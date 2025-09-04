#include "lib/state.hpp"
#include <format>
#include <glm/glm.hpp>
#include <imgui.h>
#include <imgui_impl_glfw.h>
#include <imgui_impl_opengl3.h>

using namespace ImGui;

void runImGui() {
  ImGuiIO &io = ImGui::GetIO();
  if (state::showDebugWindow) {
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplGlfw_NewFrame();
    ImGui::NewFrame();

    if (Begin("Debug Window", nullptr, state::debugWindowFlags)) {
      SeparatorText("General");
      ColorEdit4("Clear Color", (float *)&state::clearColor,
                 ImGuiColorEditFlags_Float);

      SeparatorText("Debug Info");
      Text(" %.3f ms/frame (%.1f FPS)", 1000.0f / io.Framerate, io.Framerate);
    }
    End();

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
  }
}
