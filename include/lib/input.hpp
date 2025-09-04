#ifndef INPUT_H
#define INPUT_H

#include <GLFW/glfw3.h>

void processInput(GLFWwindow *window);
void mouse_button_callback(GLFWwindow *window, int button, int action,
                           int mods);
void scroll_callback(GLFWwindow *window, double xoffset, double yoffset);

#endif
