# openkal-platform

The platform package of openkal (mcpp SPEC-013): the targets `x86_64-openkal`, `aarch64-openkal` and
`i686-openkal` in one versioned statement. mcpp selects it for them, so a project for an ok image declares
nothing but its sources:

```bash
mcpp run  --target x86_64-openkal      # built as app.oke, run by okrun
mcpp test --target aarch64-openkal     # on an aarch64 machine, or through `run_under`
mcpp pack --target openkal             # one package: every architecture, launchers
mcpp pack --target openkal --mode self-contained   # the runner inside, nothing to install
mcpp pack --target openkal --pkg-format okb        # one file okrun runs on any system
```

| `mcpp.toml` states | Value |
|---|---|
| toolchain | `llvm@23.1.3` |
| standard library | [libokrt](https://github.com/openkal-org/libokrt), built: in the program, or one for the images of a process |
| layers | what it is built from: openkal-musl for C; openkal-llvm-runtime for C++ and the compiler run-time |
| tools | `okld`, `okrun`, `okprof` (openkal-tools); `openkal-interface` |
| names | `{name}.oke`, `lib{name}.okso` |
| runner | `okrun {}` on a machine of the image's architecture; `okrun --debugger {}` for a debugger |
| carrier | openkal-run, for a program that holds its images |
| plugin | the `okb` package format |
| interface | openkal-interface: a library published as an image, used by a program of Linux, macOS or Windows |
| hosted | the same C library and C++ run-time for a program of Linux, macOS, Windows or FreeBSD |
| versions | one version of each package of the family, built and tested together |

A project selects another version for its images, or has the standard library built with the project, with

```toml
[target.'cfg(os = "openkal")']
platform = "openkal-platform@0.34.11"
sysroot  = "source"
```

`mcpp test` runs the test image; `checks/` build and run what the platform states on each system.
[Design notes](docs/design.md) | [Changes](docs/changes.md) | Apache-2.0.
