#include <iostream>
#include <filesystem>
#include <vector>
#include "include/io/InputReader.h"
#include "include/io/OutputWriter.h"
#include "include/core/MLQEngine.h"

// Programa principal que recorre los archivos de entrada,
// ejecuta la simulación MLQ y guarda los resultados.
int main() {
    const std::string inputFolder = "input";
    const std::string outputFolder = "output";
    InputReader reader;
    OutputWriter writer;
    MLQEngine engine;

    std::filesystem::path cwd = std::filesystem::current_path();
    std::filesystem::path inputPath = cwd / inputFolder;
    auto files = reader.listInputFiles(inputPath.string());
    for (const auto& fileName : files) {
        std::string inputFile = (inputPath / fileName).string();
        try {
            auto processes = reader.readProcesses(inputFile);
            auto finished = engine.simulate(processes);
            writer.writeResults(outputFolder, fileName, finished);
        } catch (const std::exception& ex) {
            std::cerr << "Error en archivo " << fileName << ": " << ex.what() << std::endl;
        }
    }
    return 0;
}

