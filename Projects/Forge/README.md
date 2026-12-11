# Forge

Forge is a physics simulation project and the foundation for a planned game world engine. Its long-term scope includes C++ simulation, Python tooling, and AI agents.

The C++ component is under `forge_sim/`. Its sources, build definition, and test directory are contained here so this directory can be moved into a separate repository.

From this directory, configure and build the C++ component with CMake. In the `Programming` workspace, activate the root `.venv` to use the CMake installed during workspace setup.

```sh
cmake -S forge_sim -B build
cmake --build build
```

The current CMake target builds the simulation core as a library. The existing `Billet1D` constructor is unfinished, and the application entry point and test files are scaffolds. A runnable simulator and test suite are future milestones.
