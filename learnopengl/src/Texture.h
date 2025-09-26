// #pragma once
// #include <GL/glew.h>
// #include <stb_image/stb_image.h>
// #include <iostream>
//
// class Texture
// {
// public:
//     unsigned char* data;
//     unsigned int texture;
//
//     template <typename T>
//     Texture(const char* filepath, T type)
//     {
//         glGenTextures(1, &texture);
//         glBindTexture(GL_TEXTURE_2D, texture);
//         glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
//         glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
//         glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
//         glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
//         int width, height, nr_channels;
//         data = stbi_load(filepath, &width, &height, &nr_channels, 0);
//
//         // type can be RGBA8 or RGB
//         if (data)
//         {
//             glTexImage2D(GL_TEXTURE_2D, 0, type, width, height, 0, type, GL_UNSIGNED_BYTE, data);
//             glGenerateMipmap(GL_TEXTURE_2D);
//         }
//         else
//         {
//             std::cout << "Failed to load texture of type: " << type << '\n';
//         }
//
//         stbi_image_free(data);
//     }
// };
