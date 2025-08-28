vertexShaderSource, fragmentShaderSource
vertexShader createShader()
glShaderSource
glCompileShader
error handling with glGetShaderiv
fragmentShader createShader()
glShaderSource
glCompileShader
error handling basically same

shader linking
glCreateProgram
glAttachShaders
glAttachShaders
glLinkProgram
error handling with GL_LINK_STATUS same with glGetShaderiv

glDeleteShader vertexShader
glDeleteShader fragmentShader

initialize array of vertices
initialize array of indices

then initialize VAO, VBO, EBO as unsigned int
glGenVertexArrays(1, &VAO)
glGenBuffer(1, &EBO)
glGenBuffer(1, &VBO)

glBindVertexArray(VAO)

glBindBuffer(GL_ARRAY_BUFFER, VBO)
glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW)

glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO)
glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW)

glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(float) * 3, (void*)0)
glEnableVertexAttribArray(0)

glBindBuffer(0)
glBindArrayBuffer(0)

// in render loop
glUseProgram(shaderProgram)
glBindVertexArray(VAO)
glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, nullptr)
glBindVertexArray(0)

// then de-allocate all resources
glDeleteVertexArrays(1, &VAO)
glDeleteBuffers(1, &VBO)
glDeleteProgram(shaderProgram)