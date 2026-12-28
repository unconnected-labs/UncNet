# building UncNet

so, this is where the build instructions go

UncNet is based on RakNet, but the point is to keep improving it instead of being stuck with the old RakNet setup. some of the build system still has RakNet-era names in it though, so don't be surprised if you see `RakNetLibStatic` or `RAKNET_ENABLE_STATIC` in cmake output. those are the names currently used by the project, not a different library.

## requirements

for linux, you'll need:

- cmake
- a c++ compiler (g++ or clang++)
- make or ninja
- pthreads

on ubuntu/debian:

```sh
sudo apt update
sudo apt install build-essential cmake
```

## linux

run these commands from the uncnet repository root:

```sh
cmake -S . -B build -DRAKNET_ENABLE_STATIC=ON -DRAKNET_ENABLE_DLL=OFF
cmake --build build --parallel
```

that builds the static library target.

if you want to build with debug information instead:

```sh
cmake -S . -B build-debug \
  -DCMAKE_BUILD_TYPE=Debug \
  -DRAKNET_ENABLE_STATIC=ON \
  -DRAKNET_ENABLE_DLL=OFF

cmake --build build-debug --parallel
```

for a release build:

```sh
cmake -S . -B build-release \
  -DCMAKE_BUILD_TYPE=Release \
  -DRAKNET_ENABLE_STATIC=ON \
  -DRAKNET_ENABLE_DLL=OFF

cmake --build build-release --parallel
```

## windows

install visual studio with the c++ desktop development tools, and install cmake.

from a developer powershell in the repository root:

```powershell
cmake -S . -B build -DRAKNET_ENABLE_STATIC=ON -DRAKNET_ENABLE_DLL=OFF
cmake --build build --config Release --parallel
```

the project files in this repository are legacy, so newer visual studio versions may show compatibility warnings. the cmake build is the preferred starting point.

## macos

install the xcode command line tools and cmake:

```sh
xcode-select --install
brew install cmake
```

then build:

```sh
cmake -S . -B build -DRAKNET_ENABLE_STATIC=ON -DRAKNET_ENABLE_DLL=OFF
cmake --build build --parallel
```

## samples

the repository has a `Samples` directory with example projects. sample generation is not wired up cleanly in the current top-level cmake file: it declares `RAKNET_ENABLE_SAMPLES` but checks `RAKNET_GENERATE_SAMPLES` later.

so for now, don't assume that enabling the samples option will build every sample. build the library first, and build a sample separately only if its own cmake project is set up for it.

## a note about the current cmake setup

UncNet's source files have been renamed in a number of places, but parts of the build configuration still use the old RakNet project and target names. for example:

- the top-level cmake project is still named `RakNet`
- the static library target is still named `RakNetLibStatic`
- the build options still use the `RAKNET_` prefix
- the cmake files still refer to `RakNet_SOURCE_DIR`

this doesn't stop the existing cmake project from using those names, but it is legacy naming and should be cleaned up as UncNet's build system gets its own updates.

## troubleshooting

if cmake can't find a compiler, make sure your compiler and build tools are installed and available in `PATH`.

if you changed cmake options or switched compilers, it's usually easiest to configure into a fresh build directory:

```sh
rm -rf build
cmake -S . -B build
cmake --build build --parallel
```

if the build fails, keep the full cmake output and the first compiler error. the last few lines are usually just cmake reporting that the build stopped, not the actual cause.
