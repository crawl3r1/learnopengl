// #pragma once
// #include <iostream>
// #include <ostream>
// #include <string>
// #include "GL/glew.h"
//
// class Practice
// {
// public:
//     unsigned int ID;
//
//     Practice(const char* vertexPath, const char* fragmentPath);
//
//     void use();
//
//     void setBool(const std::string& name, bool value) const;
//     void setInt(const std::string& name, int value) const;
//     void setFloat(const std::string& name, float value) const;
//
// private:
//     // error handling
//     void checkCompileErrors(unsigned int shader, std::string type)
//     {
//         int success;
//         char infoLog[1024];
//
//         if (type != "PROGRAM")
//         {
//             glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
//             if (!success)
//             {
//                 glGetShaderInfoLog(shader, 1024, nullptr, infoLog);
//                 std::cout << "ERROR::SHADER::COMPILE \n" << infoLog << "\n"; 
//             }
//         }
//         else
//         {
//             glGetProgramiv(shader, GL_LINK_STATUS, &success);
//             if (!success)
//             {
//                 glGetShaderInfoLog(shader, 1024, nullptr, infoLog);
//                 std::cout << "ERROR::PROGRAM::LINKING \n" << infoLog << "\n"; 
//             }
//         }
//     }
// };
