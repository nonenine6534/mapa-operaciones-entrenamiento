// Mapa de operaciones de entrenamiento: cuadrícula de consola de un ejercicio.
// Coloca puntos (puestos, zonas) en una cuadrícula, la dibuja en ASCII,
// cuenta puntos por zona y calcula distancias Manhattan entre puntos.
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <cstdlib>
#include <cmath>

struct Punto { std::string nombre; int x; int y; char simbolo; std::string zona; };

struct Mapa {
    int ancho, alto;
    std::vector<Punto> puntos;
    Mapa(int a, int h) : ancho(a), alto(h) {}
    bool agregar(const Punto& p) {
        if (p.x < 0 || p.x >= ancho || p.y < 0 || p.y >= alto) return false;
        puntos.push_back(p); return true;
    }
    std::string dibujar() const {
        std::vector<std::string> filas(alto, std::string(ancho, '.'));
        for (auto& p : puntos) filas[alto - 1 - p.y][p.x] = p.simbolo;
        std::string out;
        for (auto& f : filas) { for (char c : f) { out += c; out += ' '; } out += '\n'; }
        return out;
    }
    std::map<std::string,int> porZona() const {
        std::map<std::string,int> m;
        for (auto& p : puntos) m[p.zona]++;
        return m;
    }
    static int distancia(const Punto& a, const Punto& b) {
        return std::abs(a.x - b.x) + std::abs(a.y - b.y);
    }
};

static int pruebas() {
    Mapa m(10, 6);
    if (!m.agregar({"Base", 1, 1, 'B', "sur"})) return 1;
    if (m.agregar({"Fuera", 99, 0, 'X', "norte"})) return 2;      // fuera de la cuadrícula
    m.agregar({"Puesto1", 8, 5, 'P', "norte"});
    m.agregar({"Puesto2", 7, 4, 'P', "norte"});
    if (m.porZona()["norte"] != 2) return 3;
    if (Mapa::distancia(m.puntos[0], m.puntos[1]) != 11) return 4; // |1-8|+|1-5|
    if (m.dibujar().find('B') == std::string::npos) return 5;
    std::cout << "5 pruebas OK\n";
    return 0;
}

int main(int argc, char** argv) {
    if (argc > 1 && std::string(argv[1]) == "--test") return pruebas();
    Mapa m(12, 7);
    m.agregar({"Base", 1, 1, 'B', "sur"});
    m.agregar({"Puesto norte", 9, 6, 'P', "norte"});
    m.agregar({"Puesto este", 10, 2, 'P', "este"});
    m.agregar({"Zona de práctica", 5, 4, 'Z', "centro"});
    std::cout << m.dibujar();
    for (auto& p : m.puntos)
        std::cout << p.simbolo << " " << p.nombre << " (" << p.x << "," << p.y << ") zona " << p.zona << "\n";
    std::cout << "Distancia Base->Puesto norte: " << Mapa::distancia(m.puntos[0], m.puntos[1]) << " celdas\n";
    return 0;
}
