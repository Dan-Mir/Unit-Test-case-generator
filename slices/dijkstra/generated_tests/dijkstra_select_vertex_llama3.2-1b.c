
#include "dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE GRAPHTYPE AND ADJACENCY MATRIX STRUCTURE
typedef enum _GraphType {
    UndirectedUnweighted = 0,
    UndirectedWeighted = 1,
    DirectedUnweighted = 2,
    DirectedWeighted = 3
} GraphType;

typedef struct _AdjacencyMatrix {
    GraphType type;
    int num_vertexes;

    int **edges;
} AdjacencyMatrix, Graph;

int main(void)
{
    GraphType type = UndirectedWeighted;
    int num_vertexes = 5;
    int *candidates = malloc(num_vertexes * sizeof(int));
    int *weights = malloc(num_vertexes * sizeof(int));
    int *result = malloc(num_vertexes * sizeof(int));
    int *result2 = malloc(num_vertexes * sizeof(int));
    int *result3 = malloc(num_vertexes * sizeof(int));
    int *result4 = malloc(num_vertexes * sizeof(int));
    int *result5 = malloc(num_vertexes * sizeof(int));
    int *result6 = malloc(num_vertexes * sizeof(int));
    int *result7 = malloc(num_vertexes * sizeof(int));
    int *result8 = malloc(num_vertexes * sizeof(int));
    int *result9 = malloc(num_vertexes * sizeof(int));
    int *result10 = malloc(num_vertexes * sizeof(int));
    int *result11 = malloc(num_vertexes * sizeof(int));
    int *result12 = malloc(num_vertexes * sizeof(int));
    int *result13 = malloc(num_vertexes * sizeof(int));
    int *result14 = malloc(num_vertexes * sizeof(int));
    int *result15 = malloc(num_vertexes * sizeof(int));
    int *result16 = malloc(num_vertexes * sizeof(int));
    int *result17 = malloc(num_vertexes * sizeof(int));
    int *result18 = malloc(num_vertexes * sizeof(int));
    int *result19 = malloc(num_vertexes * sizeof(int));
    int *result20 = malloc(num_vertexes * sizeof(int));
    int *result21 = malloc(num_vertexes * sizeof(int));
    int *result22 = malloc(num_vertexes * sizeof(int));
    int *result23 = malloc(num_vertexes * sizeof(int));
    int *result24 = malloc(num_vertexes * sizeof(int));
    int *result25 = malloc(num_vertexes * sizeof(int));
    int *result26 = malloc(num_vertexes * sizeof(int));
    int *result27 = malloc(num_vertexes * sizeof(int));
    int *result28 = malloc(num_vertexes * sizeof(int));
    int *result29 = malloc(num_vertexes * sizeof(int));
    int *result30 = malloc(num_vertexes * sizeof(int));
    int *result31 = malloc(num_vertexes * sizeof(int));
    int *result32 = malloc(num_vertexes * sizeof(int));
    int *result33 = malloc(num_vertexes * sizeof(int));
    int *result34 = malloc(num_vertexes * sizeof(int));
    int *result35 = malloc(num_vertexes * sizeof(int));
    int *result36 = malloc(num_vertexes * sizeof(int));
    int *result37 = malloc(num_vertexes * sizeof(int));
    int *result38 = malloc(num_vertexes * sizeof(int));
    int *result39 = malloc(num_vertexes * sizeof(int));
    int *result40 = malloc(num_vertexes * sizeof(int));
    int *result41 = malloc(num_vertexes * sizeof(int));
    int *result42 = malloc(num_vertexes * sizeof(int));
    int *result43 = malloc(num_vertexes * sizeof(int));
    int *result44 = malloc(num_vertexes * sizeof(int));
    int *result45 = malloc(num_vertexes * sizeof(int));
    int *result46 = malloc(num_vertexes * sizeof(int));
    int *result47 = malloc(num_vertexes * sizeof(int));
    int *result48 = malloc(num_vertexes * sizeof(int));
    int *result49 = malloc(num_vertexes * sizeof(int));
    int *result50 = malloc(num_vertexes * sizeof(int));
    int *result51 = malloc(num_vertexes * sizeof(int));
    int *result52 = malloc(num_vertexes * sizeof(int));
    int *result53 = malloc(num_vertexes * sizeof(int));
    int *result54 = malloc(num_vertexes * sizeof(int));
    int *result55 = malloc(num_vertexes * sizeof(int));
    int *result56 = malloc(num_vertexes * sizeof(int));
    int *result57 = malloc(num_vertexes * sizeof(int));
    int *result58 = malloc(num_vertexes * sizeof(int));
    int *result59 = malloc(num_vertexes * sizeof(int));
    int *result60 = malloc(num_vertexes * sizeof(int));
    int *result61 = malloc(num_vertexes * sizeof(int));
    int *result62 = malloc(num_vertexes * sizeof(int));
    int *result63 = malloc(num_vertexes * sizeof(int));
    int *result64 = malloc(num_vertexes * sizeof(int));
    int *result65 = malloc(num_vertexes * sizeof(int));
    int *result66 = malloc(num_vertexes * sizeof(int));
    int *result67 = malloc(num_vertexes * sizeof(int));
    int *result68 = malloc(num_vertexes * sizeof(int));
    int *result69 = malloc(num_vertexes * sizeof(int));
    int *result70 = malloc(num_vertexes * sizeof(int));
    int *result71 = malloc(num_vertexes * sizeof(int));
    int *result72 = malloc(num_vertexes * sizeof(int));
    int *result73 = malloc(num_vertexes * sizeof(int));
    int *result74 = malloc(num_vertexes * sizeof(int));
    int *result75 = malloc(num_vertexes * sizeof(int));
    int *result76 = malloc(num_vertexes * sizeof(int));
    int *result77 = malloc(num_vertexes * sizeof(int));
    int *result78 = malloc(num_vertexes * sizeof(int));
    int *result79 = malloc(num_vertexes * sizeof(int));
    int *result80 = malloc(num_vertexes * sizeof(int));
    int *result81 = malloc(num_vertexes * sizeof(int));
    int *result82 = malloc(num_vertexes * sizeof(int));
    int *result83 = malloc(num_vertexes * sizeof(int));
    int *result84 = malloc(num_vertexes * sizeof(int));
    int *result85 = malloc(num_vertexes * sizeof(int));
    int *result86 = malloc(num_vertexes * sizeof(int));
    int *result87 = malloc(num_vertexes * sizeof(int));
    int *result88 = malloc(num_vertexes * sizeof(int));
    int *result89 = malloc(num_vertexes * sizeof(int));
    int *result90 = malloc(num_vertexes * sizeof(int));
    int *result91 = malloc(num_vertexes * sizeof(int));
    int *result92 = malloc(num_vertexes * sizeof(int));
    int *result93 = malloc(num_vertexes * sizeof(int));
    int *result94 = malloc(num_vertexes * sizeof(int));
    int *result95 = malloc(num_vertexes * sizeof(int));
    int *result96 = malloc(num_vertexes * sizeof(int));
    int *result97 = malloc(num_vertexes * sizeof(int));
    int *result98 = malloc(num_vertexes * sizeof(int));
    int *result99 = malloc(num_vertexes * sizeof(int));
    int *result100 = malloc(num_vertexes * sizeof(int));
    int *result101 = malloc(num_vertexes * sizeof(int));
    int *result102 = malloc(num_vertexes * sizeof(int));
    int *result103 = malloc(num_vertexes * sizeof(int));
    int *result104 = malloc(num_vertexes * sizeof(int));
    int *result105 = malloc(num_vertexes * sizeof(int));
    int *result106 = malloc(num_vertexes * sizeof(int));
    int *result107 = malloc(num_vertexes * sizeof(int));
    int *result108 = malloc(num_vertexes * sizeof(int));
    int *result109 = malloc(num_vertexes * sizeof(int));
    int *result110 = malloc(num_vertexes * sizeof(int));
    int *result111 = malloc(num_vertexes * sizeof(int));
    int *result112 = malloc(num_vertexes * sizeof(int));
    int *result113 = malloc(num_vertexes * sizeof(int));
    int *result114 = malloc(num_vertexes * sizeof(int));
    int *result115 = malloc(num_vertexes * sizeof(int));
    int *result116 = malloc(num_vertexes * sizeof(int));
    int *result117 = malloc(num_vertexes * sizeof(int));
    int *result118 = malloc(num_vertexes * sizeof(int));
    int *result119 = malloc(num_vertexes * sizeof(int));
    int *result120 = malloc(num_vertexes * sizeof(int));
    int *result121 = malloc(num_vertexes * sizeof(int));
    int *result122 = malloc(num_vertexes * sizeof(int));
    int *result123 = malloc(num_vertexes * sizeof(int));
    int *result124 = malloc(num_vertexes * sizeof(int));
    int *result125 = malloc(num_vertexes * sizeof(int));
    int *result126 = malloc(num_vertexes * sizeof(int));
    int *result127 = malloc(num_vertexes * sizeof(int));
    int *result128 = malloc(num_vertexes * sizeof(int));
    int *result129 = malloc(num_vertexes * sizeof(int));
    int *result130 = malloc(num_vertexes * sizeof(int));
    int *result131 = malloc(num_vertexes *