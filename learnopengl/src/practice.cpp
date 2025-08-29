// #include "practice.h"
//
// #include <fstream>
// #include <sstream>
//
// Practice::Practice(const char* vertexPath, const char* fragmentPath)
// {
//     std::string vertexCode;
//     std::string fragmentCode;
//     std::ifstream vShaderFile;
//     std::ifstream fShaderFile;
//
//     vShaderFile.exceptions(std::ifstream::failbit | std::ifstream::badbit);
//     fShaderFile.exceptions(std::ifstream::failbit | std::ifstream::badbit);
//     try
//     {
//         vShaderFile.open(vertexPath);
//         fShaderFile.open(fragmentPath);
//         std::stringstream vShaderStream;
//         std::stringstream fShaderStream;
//         vShaderStream << vShaderFile.rdbuf();
//         fShaderStream << fShaderFile.rdbuf();
//         vShaderFile.close();
//         fShaderFile.close();
//         vertexCode = vShaderStream.str();
//         fragmentCode = fShaderStream.str();
//     }
//     catch (std::ifstream::failure& e)
//     {
//         std::cout << "error: " << e.what() << '\n';
//     }
//
//     const char* vShaderCode = vertexCode.c_str();
//     const char* fShaderCode = fragmentCode.c_str();
//
//     unsigned int vertex, fragment;
//     vertex = glCreateShader(GL_VERTEX_SHADER);
//     glShaderSource(vertex, 1, &vShaderCode, nullptr);
//     glCompileShader(vertex);
//
//     fragment = glCreateShader(GL_FRAGMENT_SHADER);
//     glShaderSource(fragment, 1, &fShaderCode, nullptr);
//     glCompileShader(fragment);
//
//     ID = glCreateProgram();
//     glAttachShader(ID, vertex);
//     glAttachShader(ID, fragment);
//     glLinkProgram(ID);
//     glDeleteShader(vertex);
//     glDeleteShader(fragment);
// }
//
// void Practice::use()
// {
//     glUseProgram(ID);
// }
//
// void Practice::setBool(const std::string& name, bool value) const
// {
//     glUniform1i(glGetUniformLocation(ID, name.c_str()), (int)value);
// }
//
// void Practice::setInt(const std::string& name, int value) const
// {
//     glUniform1i(glGetUniformLocation(ID, name.c_str()), value);
// }
//
// void Practice::setFloat(const std::string& name, float value) const
// {
//     glUniform1f(glGetUniformLocation(ID, name.c_str()), value);
// }
