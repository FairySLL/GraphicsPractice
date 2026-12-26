//
// Created by fairysl on 2026-12-25.
//

#ifndef OPENGLAIMTRAINER_MESH_H
#define OPENGLAIMTRAINER_MESH_H

#include <glm/glm/glm.hpp>
#include <glm/glm/gtc/matrix_transform.hpp>
#include <glm/glm/gtc/type_ptr.hpp>
#include "shader.h"
#include "glad/glad.h"

#include <vector>

using namespace std;

struct Vertex {
    glm::vec3 Position;
    glm::vec3 Normal;
    glm::vec2 TexCoords;
};

struct Texture {
    unsigned int id;
    string type;
    string path;
};

class Mesh {
public:
    //mesh data
    vector<Vertex> vertices;
    vector<unsigned int> indices;
    vector<Texture> textures;

    Mesh(vector<Vertex> vertices, vector<unsigned int> indices, vector<Texture> textures);
    void Draw(Shader &shader);
private:
    //render data
    unsigned int VAO, VBO, EBO;

    void setupMesh();
};


#endif //OPENGLAIMTRAINER_MESH_H
