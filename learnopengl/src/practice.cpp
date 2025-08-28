// #include "GL/glew.h"
// #include "GLFW/glfw3.h"
// #include <iostream>
//
// void framebuffer_size_callback(GLFWwindow* window, int width, int height);
// void processInput(GLFWwindow* window);
//
// using namespace std::string_literals;
// const char* vertexShaderSource = R"(
//     #version 330 core
//     layout (location = 0) in vec3 aPos;
//     void main(){
//         gl_Position = vec4(aPos.x, aPos.y, aPos.z, 1.0);   
//     }
// )";
//
// const char* fragmentShaderSource = R"(
//     #version 330 core
//     out vec4 FragColor;
//     void main(){
//         FragColor = vec4(1.0f, 0.5f, 0.3f, 1.0f);
//     }
// )";
//
// int main(int argc, char* argv[])
// {
//     glfwInit();
//     glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
//     glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
//     glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
//
//     GLFWwindow* window;
//     if (!glfwInit())
//         return -1;
//
//     window = glfwCreateWindow(800, 600, "GL window", NULL, NULL);
//     if (!window)
//     {
//         std::cout << "Failed to create GLFW window." << '\n';
//         glfwTerminate();
//         return -1;
//     }
//
//     glfwMakeContextCurrent(window);
//     glViewport(0, 0, 800, 600);
//     glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
//
//     if (glewInit() != GLEW_OK)
//         std::cout << "GLEW Error" << '\n';
//     std::cout << glGetString(GL_VERSION) << '\n';
//
//     // vertex shaders
//     unsigned int vertexShader = glCreateShader(GL_VERTEX_SHADER);
//     glShaderSource(vertexShader, 1, &vertexShaderSource, nullptr);
//     glCompileShader(vertexShader);
//
//     int success;
//     GLchar infoLog[512];
//     glGetShaderiv(vertexShader, GL_COMPILE_STATUS, &success);
//     if (!success)
//     {
//         glGetShaderInfoLog(vertexShader, 512, nullptr, infoLog);
//         std::cout << "Vertex Shader Error \n" << infoLog << '\n';
//     }
//     
//     // fragment shaders
//     unsigned int fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);
//     glShaderSource(fragmentShader, 1, &fragmentShaderSource, nullptr);
//     glCompileShader(fragmentShader);
//     glGetShaderiv(fragmentShader, GL_COMPILE_STATUS, &success);
//     if (!success)
//     {
//         glGetShaderInfoLog(fragmentShader, 512, nullptr, infoLog);
//         std::cout << "Fragment Shader Error \n" << infoLog << '\n';
//     }
//     
//     // link shaders
//     unsigned int shaderProgram = glCreateProgram();
//     glAttachShader(shaderProgram, vertexShader);
//     glAttachShader(shaderProgram, fragmentShader);
//     glLinkProgram(shaderProgram);
//     glGetShaderiv(shaderProgram, GL_LINK_STATUS, &success);
//     if (!success)
//     {
//         glGetProgramInfoLog(shaderProgram, 512, nullptr, infoLog);
//         std::cout << "Program Linking Error \n" << infoLog << '\n';
//     }
//     
//     glDeleteShader(vertexShader);
//     glDeleteShader(fragmentShader);
//
//     // vertices and indices
//     float vertices[] = {
//         0.5f, 0.5f, 0.0f,
//         0.5f, -0.5f, 0.0f,
//         -0.5f, -0.5f, 0.0f,
//         -0.5f, 0.5f, 0.0
//     };
//
//     unsigned int indices[] = {
//         0, 1, 3,
//         1, 2, 3
//     };
//
//     // VBO VAO EBO
//     unsigned int VBO, VAO, EBO;
//     glGenVertexArrays(1, &VAO);
//     glGenBuffers(1, &VBO);
//     glGenBuffers(1, &EBO);
//
//     glBindVertexArray(VAO);
//     
//     glBindBuffer(GL_ARRAY_BUFFER, VBO);
//     glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);
//
//     glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
//     glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW);
//
//     glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);
//     glEnableVertexAttribArray(0);
//     
//     while (!glfwWindowShouldClose(window))
//     {
//         // input
//         processInput(window);
//
//         // render
//         glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
//         glClear(GL_COLOR_BUFFER_BIT);
//
//         // draw our first triangle
//         glUseProgram(shaderProgram);
//         glBindVertexArray(VAO);
//         glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, nullptr);
//         glBindVertexArray(0);
//         
//         // check and call events and swap the buffers
//         glfwSwapBuffers(window);
//         glfwPollEvents();
//     }
//
//     glDeleteVertexArrays(1, &VAO);
//     glDeleteBuffers(1, &VBO);
//     glDeleteBuffers(1, &EBO);
//     
//     glfwTerminate();
//     return 0;
// }
//
// void processInput(GLFWwindow* window)
// {
//     if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
//         glfwSetWindowShouldClose(window, GLFW_TRUE);
// }
//
// void framebuffer_size_callback(GLFWwindow* window, int width, int height)
// {
//     glViewport(0, 0, width, height);
// }
