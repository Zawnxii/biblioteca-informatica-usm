#include <iostream>
#include <queue>
#include <string>

struct Turno {
    int numero;
    std::string persona;
};

int main() {
    std::queue<Turno> pendientes;
    pendientes.push({101, "Ana"});
    pendientes.push({102, "Luis"});
    pendientes.push({103, "Paz"});

    while (!pendientes.empty()) {
        const Turno& siguiente = pendientes.front();
        std::cout << siguiente.numero << " " << siguiente.persona << '\n';
        pendientes.pop();
    }
}
