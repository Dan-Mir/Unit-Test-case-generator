
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value;
} Entity;

typedef struct {
    Entity *entities;
    size_t size;
    size_t capacity;
} Heap;

Heap* create_heap(size_t capacity) {
    Heap *heap = malloc(sizeof(Heap));
    heap->entities = malloc(capacity * sizeof(Entity));
    heap->size = 0;
    heap->capacity = capacity;
    return heap;
}

void add_entity(Heap *heap, Entity entity) {
    if (heap->size < heap->capacity) {
        heap->entities[heap->size++] = entity;
    }
}

Entity remove_first_entity(Heap *heap) {
    Entity entity = heap->entities[0];
    for (size_t i = 1; i < heap->size; i++) {
        heap->entities[i - 1] = heap->entities[i];
    }
    heap->size--;
    return entity;
}

Entity remove_last_entity(Heap *heap) {
    return heap->entities[--heap->size];
}

Entity remove_middle_entity(Heap *heap) {
    size_t middle_index = heap->size / 2;
    Entity entity = heap->entities[middle_index];
    for (size_t i = middle_index + 1; i < heap->size; i++) {
        heap->entities[i - 1] = heap->entities[i];
    }
    heap->size--;
    return entity;
}

int main() {
    Heap *heap = create_heap(3);
    
    Entity e1 = {1}, e2 = {2}, e3 = {3}, e4 = {4};
    
    add_entity(heap, e1);
    add_entity(heap, e2);
    add_entity(heap, e3);
    
    add_entity(heap, e4);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity(heap);
    remove_last_entity(heap);
    remove_middle_entity(heap);
    
    remove_first_entity