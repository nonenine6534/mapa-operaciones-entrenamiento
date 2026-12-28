# Mapa de operaciones de entrenamiento

## Problema que resuelve
Para planear un ejercicio hace falta ver dónde está cada puesto y zona sin depender de un mapa gráfico: una cuadrícula de consola basta para ubicar puntos, contar cuántos hay por zona y medir distancias entre ellos en celdas.

## Qué hace
- `Mapa::agregar(punto)`: coloca un punto con símbolo y zona, rechazando coordenadas fuera de la cuadrícula.
- `Mapa::dibujar()`: renderiza la cuadrícula en ASCII (origen abajo a la izquierda, como un mapa).
- `Mapa::porZona()`: conteo de puntos por zona.
- `Mapa::distancia(a, b)`: distancia Manhattan entre dos puntos.

## Cómo ejecutarlo
```bash
g++ -std=c++17 -o app main.cpp && ./app          # demo
g++ -std=c++17 -o app main.cpp && ./app --test   # 5 pruebas
```

## Ejemplo de salida
```
. . . . . . . . . P . .
. . . . . . . . . . . .
. . . . . Z . . . . . .
. . . . . . . . . . . .
. . . . . . . . . . P .
. B . . . . . . . . . .
. . . . . . . . . . . .
B Base (1,1) zona sur
...
Distancia Base->Puesto norte: 13 celdas
```

## Nota

Proyecto educativo de simulación/gestión de Carlos Destrades (nonenine6534), parte de su serie de repositorios de práctica. Sin instrucciones de armas ni datos reales sensibles; los datos de ejemplo son inventados.
