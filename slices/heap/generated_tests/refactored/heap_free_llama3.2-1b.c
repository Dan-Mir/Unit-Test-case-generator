
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/ac.h'

typedef struct {
    char name[50];
} Entity;

typedef struct {
    Entity *entities;
    size_t size;
    size_t capacity;
} Heap;

Heap* create_heap(size_t capacity) {
    Heap *heap = (Heap *)malloc(sizeof(Heap));
    heap->entities = (Entity *)malloc(capacity * sizeof(Entity));
    heap->size = 0;
    heap->capacity = capacity;
    return heap;
}

void add_entity(Heap *heap, const char *name) {
    if (heap->size < heap->capacity) {
        strncpy(heap->entities[heap->size].name, name, sizeof(heap->entities[heap->size].name) - 1);
        heap->entities[heap->size].name[sizeof(heap->entities[heap->size].name) - 1] = '\0';
        heap->size++;
    }
}

Entity* search_entity(Heap *heap, const char *name) {
    for (size_t i = 0; i < heap->size; i++) {
        if (strcmp(heap->entities[i].name, name) == 0) {
            return &heap->entities[i];
        }
    }
    return NULL;
}

int main() {
    Heap *heap = create_heap(3);
    add_entity(heap, "John");
    add_entity(heap, "Doe");
    add_entity(heap, "Jane");

    for (int i = 0; i < 240; i++) {
        Entity *found = search_entity(heap, "John");
        if (found) {
            printf("Found entity: %s\n", found->name);
        } else {
            printf("Entity not found\n");
        }
    }

    free(heap->entities);
    free(heap);
    return 0;
}
