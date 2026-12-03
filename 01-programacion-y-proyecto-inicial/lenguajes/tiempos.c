#include <stddef.h>
#include <stdio.h>

size_t contar_lentas(const int tiempos_ms[], size_t cantidad, int umbral) {
    size_t lentas = 0;
    for (size_t i = 0; i < cantidad; i++) {
        if (tiempos_ms[i] > umbral) {
            lentas++;
        }
    }
    return lentas;
}

int main(void) {
    const int tiempos_ms[] = {30, 45, 29, 70, 0};
    const size_t cantidad = sizeof tiempos_ms / sizeof tiempos_ms[0];
    printf("Respuestas lentas: %zu\n", contar_lentas(tiempos_ms, cantidad, 30));
    return 0;
}
