Proyecto: soP1 (Parcial N. 01)

Descripción:
Este proyecto implementa un motor de planificación de procesos de tipo Multilevel Queue (MLQ) con varios "schedulers" en C++. El programa principal está en `main.cpp` y usa clases definidas en `include/` y sus implementaciones en `src/`.

Estructura del proyecto:
- `main.cpp`: punto de entrada de la aplicación.
- `Makefile`: reglas para compilar, limpiar y ejecutar el proyecto.
- `include/`: encabezados de clases y componentes.
  - `core/`: clases centrales como `MLQEngine`, `Proceso` y `RoundRobinScheduler`.
  - `io/`: lectura y escritura de datos de entrada y salida.
  - `schedulers/`: implementaciones de algoritmos de planificación.
- `src/`: implementaciones de las clases.
  - `core/`
  - `io/`
  - `schedulers/`
- `input/`: archivos de entrada de ejemplo.
- `output/`: archivos de salida esperados o generados.
- `sop1`: binario generado después de compilar.

Flujo secuencial del programa:
[Inicio] 
   │
   ▼
[Lectura de Configuración] ──> Valida formatos de archivos de entrada
   │
   ▼
[Instanciación de Procesos] ──> Crea objetos con atributos estáticos e inicializa métricas en 0
   │
   ▼
[Inicialización del Motor MLQ] ──> Setea T = 0 y limpia estructuras Q1, Q2, Q3
   │
   ▼
┌─►[¿Q1, Q2, Q3 y Lista Maestra vacías?] ──(Sí)──► [Generar Reporte de Salida] ──► [Fin]
│  │
│  ▼ (No)
│  [Escanear Llegadas en T] ──> Mueve procesos con AT == T a sus respectivas colas
│  │
│  ▼
│  [Evaluación de Despacho] ──> Selecciona proceso bajo orden jerárquico (Q1 > Q2 > Q3)
│  │
│  ▼
│  [Ejecución de Ráfaga de CPU] ──> Decrementa Remaining Time y procesa reglas de Quantum
│  │
│  ▼
│  [Actualización Dinámica de Métricas] ──> Registra RT si es primera vez, o CT al terminar
│  │
│  ▼
└─ [Incrementar T = T + 1]

Cómo compilar:
1. Con Make desde la raíz del proyecto:
   - Ejecuta `make`.
   - Esto compilará todos los archivos y generará el ejecutable `sop1`.
   - Luego ejecuta `./sop1` para correr el programa.
2. En Visual Studio Code:
   - Abre `main.cpp`.
   - Presiona `F5` para compilar y ejecutar si tienes configurado el depurador para C++.
3. Por comandos directos:
   - `make`
   - `make run`
   - `make clean`

Cómo ejecutar:
- Después de compilar con `make`, ejecuta `./sop1`.
- También se puede usar `make run` si se desea correr desde el Makefile.

Limpieza:
- Usa `make clean` para eliminar los archivos objeto y el ejecutable.

Realizado por Jhon Acosta código 2518388.
