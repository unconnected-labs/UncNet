# UncNet

so, what is UncNet?

UncNet is a better version of RakNet. it started from RakNet, but the goal isn't to just rename everything and call it a day. the idea is to keep the parts that are useful, fix things that need fixing, and keep improving the networking code.

it's still a work in progress, so there are places where you'll run into old raknet names or documentation. that's expected for now.

## what's in here

- `Source/` - the UncNet code.
- `Samples/` - sample projects and examples.
- `DependentExtensions/` - extra components and integrations.
- `Lib/` - library-related files.
- `Help/` - documentation that came with the original project.
- `CmakeIncludes/` - cmake helper files.
- `BUILDING.md` - instructions for building uncnet.

## building

see [BUILDING.md](BUILDING.md) for build instructions.

the project uses cmake. some of the cmake options and target names still use the old `RAKNET_` / `RakNet` naming, so you'll probably see those when configuring or building. that stuff still needs to be cleaned up.

## ok but why?

RakNet is a useful starting point, but it has a lot of old code and old assumptions. UncNet is meant to improve on that instead of keeping everything exactly as it was.

the goal is better networking code, fewer bugs, and a codebase that's easier to maintain and build on. security and performance matter too, but changes should actually be tested instead of just claiming they're faster or safer.

## compatibility

UncNet comes from RakNet, but don't assume every RakNet feature or api works exactly the same way. check the headers and current implementation when using it in a project.

## documentation

the `Help/` directory contains the original documentation. some of it still talks about RakNet and might not describe UncNet's changes yet.

## status

UncNet is a work in progress. expect some legacy names, older project files, and documentation that still needs updating.

## license

see the `LICENSE` file for licensing and attribution details.
