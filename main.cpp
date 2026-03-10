#include "Mesh.h"

int main()
{
    
}

size_t Mesh::addVertex(double x, double y, double z){
    size_t Idx = vertices.size();
    Vertex newVertex(Idx,x,y,z);
    verts.pushback(newVertex);
    return Idx;
}