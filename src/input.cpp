// clang-format off
#include <GLFW/glfw3.h>
// clang-format on
#include "lib/input.hpp"
#include "lib/state.hpp"

void processInput(GLFWwindow *window) {
  // Close window on ESCAPE
  if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS) {
    glfwSetWindowShouldClose(window, true);
  }

  // Toggle debug window on BACKSLASH (\)
  if (glfwGetKey(window, GLFW_KEY_BACKSLASH) == GLFW_PRESS &&
      state::debugShownTime > 10) {
    state::showDebugWindow = !state::showDebugWindow;
    state::debugShownTime = 0;
  }
  state::debugShownTime++;
}

void mouse_button_callback(GLFWwindow *window, int button, int action,
                           int mods) {
  // Do nothing
}

void scroll_callback(GLFWwindow *window, double xoffset, double yoffset) {
  // Do nothing
}
