# openkal-platform: what each version changed

Newest first, as the README kept them before it was shortened; the README states the current release.

## A standard library built once (0.34)

0.34.0 names libokrt 1.0.0 as the standard library of an image (`sysroot`): the C library, the C++ run-time and the
compiler's of `[platform.layers]`, released as one library with its headers and its modules, for x86_64, aarch64 and i686.
A project compiles its own sources alone. A program carries what it uses of the library; a library image, and a program
that loads one, use one copy for the process, so that memory, objects and exceptions pass between them. A project's
`sysroot = "source"` has the layers built with it, as before, and so has a package of its graph that supplies one of them.

It names `openkal-interface` as the program that makes the interface of a library published as an image (`interface`):
a program of Linux, macOS or Windows uses the library by its own headers or modules. Its group has `openkal-plugin`, plugins
of C and C++ programs, which a program or a plugin depends on (openkal-image docs/plugin.md).

On Windows the runner that a package holds, and a program that carries its image, give the image's main thread the stack
`okrun` gives it, 8 MiB; it had 1 MiB, and a program that needed more ended without a word. A package made with an earlier
version has the runner of that version, and is packed again.

Every C++ unit is compiled for what the images of one process agree on: the binary interface of clang 23
(`-fclang-abi-compat=23`), and no assumption that a class has one table of virtual functions
(`-fno-assume-unique-vtables`).

0.34.1 names libokrt 1.0.1, over openkal-musl 0.32.1. A program with another thread alive ends under a runner of before 0.10.0:
it stood still at its end there, and an image of this platform states that it runs on okrun 0.8.0 and later. A program that
began from a snapshot, which is every start but the first, ends as any other: the thread-local objects of its first thread are
destroyed, and what it registered runs before the finalisers. An initialiser that reads a file, asks for the current directory
or writes to a stream is answered from its own start; from the second start on it was answered with empty tables.

It names openkal-windows 0.24.11 too. A program that one without a console starts has the streams of its starter:
the launcher of a package of images, started by a service or by a program of a desktop, ended with the right status, and what the
image wrote was shown nowhere. A package made with 0.34.0 for Windows is packed again.

0.34.2 names openkal-image 0.10.3. An image is named by what is loaded of it: the base it is placed at and its build-id leave
the symbol table out, which the compilers of two hosts write differently, so that one program built on an x86-64 host and on an
AArch64 host is one image. `openkal-interface` makes the interface of a library that has functions and no class, which was
published without one. An image that is built again has another base than with 0.34.1; images that are published run as before.

0.34.3 names openkal-llvm-runtime 0.23.1. A name put together from its elements keeps its volume: `C:/a` was `/a`, a name on
the drive of the working directory, for a program that joins `fs::path("C:")` and `/`.

0.34.4 names libokrt 1.0.2, over openkal-llvm-runtime 0.23.1. The standard library of an image is compiled from the headers
of libokrt, so the names of 0.34.3 reached only a project with `sysroot = "source"` and the hosted rows: an image built with
the library still took `C:/a` apart and put it together as `/a`. It keeps the drive now.

0.34.11 is the openkal 0.27.13 family: openkal-linux 0.28.22, openkal-macos 0.25.14, openkal-windows 0.24.18 and openkal-image 0.10.15, and
libokrt 1.0.7 over openkal-musl 0.32.7 and openkal-llvm-runtime 0.23.2. A handler of Ctrl-C, of a request to end and of an alarm runs in a program that
computes and makes no call, as on a system with signals. On macOS a program that made copies in two contexts at once hears requests to end
again.

A program on 64-bit ARM is told which instructions it may use (`getauxval`, `AT_HWCAP`), on every system: a library that chooses by them took the
slowest way. What ended a program that did not return is kept for whoever started it where the environment names a directory (`KAL_REPORTS`). On
AArch64, where an image signs the addresses it returns to, the report names every function it came through.

An image on x86-64 is compiled without a red zone: Windows writes beneath the stack pointer as it interrupts a program, and what a function
kept there was lost. An image of an earlier platform is never interrupted so, and runs as it did.

`mcpp test` has `okrun` say what each task of a test waits in when the test is ended for its time (`test_env`, from mcpp 2027.1.2.1 on).

0.34.10 is the openkal 0.27.10 family: openkal-linux 0.28.19, openkal-macos 0.25.12 and openkal-image 0.10.11, and libokrt 1.0.5 over
openkal-musl 0.32.5. A request to end reaches a copy of a program, so that `kill` of a background job of a shell that is an image ends
it. A program of Rust's reaches its `main` again, which it did not with libokrt 1.0.4. `okrun` says what each task of a program waits
in only where the environment has `OKRUN_WAITS=1`.

The seal of an image stands whole in the platform's data, `okld` and `okprof` are named as images of their own beside the programs that
are built (`published`), and the plugin is run to pack alone (`plugin_phases`): an mcpp that reads these builds and runs a program on a
system where nothing can be built for the machine itself, as in a page. An earlier mcpp passes over them and makes the same bytes.

0.34.9 is the openkal 0.27.9 family: openkal-linux 0.28.16, openkal-macos 0.25.11, openkal-windows 0.24.15 and openkal-image
0.10.9, and libokrt 1.0.4 over openkal-musl 0.32.4. Of several contexts that wait for one thing, each with a bound returns by it. On
macOS a connection that is sent to another program and closed at once arrives whole. In an image a program survives a request to end
where it has a handler for it, `SIGCHLD` and `alarm` do what programs count on, a file's mode is the conventional one, and the first
memory an image reserves is a sixteenth of the machine's where that is 4 GiB or less.

0.34.8 is the openkal 0.27.8 family: openkal-linux 0.28.15, openkal-macos 0.25.10, openkal-windows 0.24.14 and openkal-image
0.10.8, and libokrt 1.0.3 over openkal-musl 0.32.3. A program is held to its files, its programs and its network on macOS and Windows,
and on Linux 6.2 and later where it gets no namespace. An okb may hold several programs, each started by its name. An image knows
every directory it is given: the C library it carried knew 64, of names of at most 255 bytes. On Windows an image knows the
time zone.

0.34.7 names openkal 0.27.7, openkal-linux 0.28.14, openkal-windows 0.24.13 and openkal-image 0.10.7. An image may give
a program a root of its own without asking for a boundary (`KAL_PROCESS_PROP_GRANT_ROOT`). The runner of a release does
so also where Linux gives no namespace, as on Android: it maps the program itself, and claims no boundary there. On
Windows a connection that was accepted in one queue and waited for in another is heard while something is sent on it:
such a receive was refused now and then. What an image links stays as in 0.34.5.

0.34.6 names openkal-image 0.10.5. A bundle (`.okb`) whose image's data crosses a multiple of 64 KiB ended with an access
violation where its runner could keep no prepared data: without a home, or with a cache that cannot be written. The runner in
a program's package starts it, and a bundle this platform makes is started by the earlier runners as well. What an image links
stays as in 0.34.5.

0.34.5 is the openkal 0.27.6 family: openkal-linux 0.28.13, openkal-macos 0.25.9, openkal-windows 0.24.12 and openkal-image
0.10.4. The names of a directory can be committed, so that a file that was written beside another and renamed over it is there
after a loss of power (`kal_fs_flush_dir`); a node is made writable or not by its name, a directory is watched, and a
connection has a bound of time. The package of a program holds a runner that has these operations. An image that uses one
runs on an earlier okrun as well, and is told there that it is not supported. libokrt, openkal-musl and
openkal-llvm-runtime stay as in 0.34.4, and so does what an image links.

Up to 0.34.4 it is the openkal 0.27.5 family: `KAL_LOCK_ASK` asks who holds bytes of a file without taking them; what one open
file holds is a set of bytes, of which a later lock replaces a part; and the loader's operations have names of their own
(`oki_*`).
openkal-linux 0.28.11, openkal-macos 0.25.8, openkal-windows 0.24.10 (a volume mounted at a directory is a directory; an
exhausted stack is reported), openkal-image 0.10.2 (one loader for a process; a confined program has the run-time that lies
behind a link beside its image), openkal-musl 0.32.0 (`fcntl` with `F_GETLK` and `F_OFD_GETLK`, a volume's root in a name) and
openkal-llvm-runtime 0.23.0. It requires mcpp 2026.12.26.1.

## The openkal 0.27 family (0.33)

0.33.14 moves openkal-musl to 0.31.5, in which no thread has the number the first context is known by. A program that had
started as many threads as its process identifier says could end with an access violation when a thread ended: the
identifiers are small within a container and within a unit of processes that has its own.

0.33.13 is the openkal 0.27.4 family: a unit of processes is held from outside, listed, paused and handed over; a started
program is shown what it is granted at its names, with a network and an image loader of its own; a request to end reaches
the program on every system; a directory's changes are kept apart; a message is sent without waiting for its reader; a
flush lasts and a file's change is told. openkal-linux 0.28.7, openkal-macos 0.25.3, openkal-windows 0.24.6, openkal-image
0.9.1 (`okrun --prepare`) and openkal-musl 0.31.4 (`EXDEV`, `st_ctim`).

0.33.12 moves openkal-musl to 0.31.3, whose `realpath` answers for every name beneath a volume (`C:/a/`, `C:/a/../b`), so
an image on Windows opens a git repository.

0.33.11 moves openkal to 0.27.3, openkal-image to 0.9.0 and openkal-musl to 0.31.2, whose range admits that image
loader: an image states the openkal version it needs, the runner runs the images built against openkal 0.18 and later,
and refuses one that imports a name it lacks before any of it runs.

0.33.10 moves openkal-image to 0.8.6, whose runner writes the call each task waits in only for a program that does not
end when it is asked to, and never to a terminal.

0.33.9 moves openkal-windows to 0.24.5, which makes a symbolic link at a name of any length and shows a write to a
console whole whatever its length, and openkal-llvm-runtime to 0.22.3, in which the root of a name beneath a volume is
the volume and its root directory.

0.33.8 moves openkal-musl to 0.31.1, whose `statfs` answers for the volume that holds the name rather than for `/`,
and openkal-image to 0.8.5: a program of the system that a launch record names observes its own path as its first
argument, and a start by name takes as many arguments as it is given.

0.33.7 is the openkal 0.27.2 family: openkal-linux 0.28.6, openkal-macos 0.25.2 and openkal-windows 0.24.3 report the
processor time of a whole unit of processes (`kal_job_usage::cpu_ns`) and hold its limit (`KAL_JOB_LIMIT_PROCESSOR`);
openkal-linux and openkal-macos also start a process without the network (`KAL_SPAWN_NO_NETWORK`: a seccomp filter on
Linux, the sandbox on macOS), which openkal-windows does not claim.

0.33.6 moves openkal-linux to 0.28.5, under which a network or cluster volume (NFS, Ceph, Lustre, GPFS, GFS2, OCFS2,
eCryptfs) records whether a node may be started and makes links and second names: a runner built over the group marks
the programs an image copies and unpacks there, and gives it the second names its C library's `link` asks for.

0.33.5 moves openkal-windows to 0.24.2, whose import libraries are the target's machine's, and openkal-image to 0.8.3,
whose loader leaves the instruction cache to the system's call on Windows; the runner exists on Windows on ARM64 too
(`windows-aarch64`), built as `aarch64-windows-gnu`: clang has no LP64 environment for aarch64 COFF, which this
group's C library needs, so that runner is built over the MinGW-w64 base rather than this group's hosted arrangement.

0.33.4 moves openkal-linux to 0.28.2, whose lock over the whole file also takes `flock`, and openkal-image to 0.8.2,
whose runners are built over it: an image and a program built for Linux that lock one file exclude each other.

0.33.3 moves openkal-image to 0.8.1, whose okrun starts what a name's launch record states, and its runner states
`argv0`, so a package's launcher tells the image the name it was started under.

0.33.2 moves openkal-llvm-runtime to 0.22.2, in which the normal form of a name beneath a volume writes its root
directory as `/`.

0.33.1 moves openkal-llvm-runtime to 0.22.1, in which either separator separates beneath a volume, as the C library
reads it.

0.33.0 is the openkal 0.27.1 family: openkal-linux 0.28.1, openkal-macos 0.25.1, openkal-windows 0.24.1,
openkal-freebsd 0.3.1 (with `openkal.event`), openkal-musl 0.31.0, openkal-llvm-runtime 0.22.0 and openkal-image
0.8.0.

## What an image is observed and held by (0.23.0)

Every frame of an image is a link of the frame-pointer chain, which the
implementation's sampler and fault report walk (openkal 0.23); a frame with an
array or an address taken is guarded by a variable the C library sets from the
environment's randomness, since an image has no thread pointer to keep a guard
in; a local variable read before it is written reads zero; libc++ checks what
its fast mode checks; indirect branches land on marks and returns are checked
(CET on x86_64; pac-ret and BTI on aarch64) where the system enforces them, and
are no-ops where it does not. An image is named by its build-id, by which a
debugger finds what `okld debug-split` keeps apart.

0.23.1 names openkal-macos 0.21.3, whose answers to an initialiser that runs
before its own are the loader's record: a hosted program on macOS, whose C
library's initialiser reads its directories first, is given the directories it
was granted rather than the implementation's defaults (openkal-musl 0.27.1,
openkal-llvm-runtime 0.18.2 and openkal-image 0.4.2 are built over it).

0.23.2 names openkal-musl 0.27.2 and openkal-llvm-runtime 0.18.3. The C
library's image dependency selects openkal-ld 0.4.2, matching the loader in
this platform's version group. The earlier 0.23.1 archive remains unchanged.

0.23.3 names openkal-linux 0.24.1, openkal-musl 0.27.3,
openkal-llvm-runtime 0.18.4 and all four image packages at 0.4.3. The Linux
implementation and the native runner require Landlock ABI 3 before claiming
confinement of read-only grants; earlier ABIs cannot restrict file truncation.
The ABI probe cache uses atomic accesses during concurrent first queries.

These words reach every unit of the target, the std module included, from mcpp
2026.11.3.1 on, which this release requires (`[package] mcpp`): clang records
`-fcf-protection` in a module's BMI, and an earlier mcpp compiled the std module
without the platform's words, so every unit that imported it on x86_64 was
refused.

An image of this platform states its placement, so a runner places it at a base
of the boot and can make a snapshot of its initialisers, which openkal-musl and
openkal-llvm-runtime take part in (`checks/snapshot`; openkal-image
`docs/snapshot.md`). The pages a start executes first are a property of a
program's use, not of its build: the producer of an image that has measured them
(`okprof record --what touch`) writes them with `okld touch` before it signs or
publishes the image, and lays its code out by `okprof report --order` through
its own link flag (`--symbol-ordering-file`).

## A machine with no operating system, above RISC-V SBI (0.32.0)

`riscv64-none-musl` is a row this platform defines and serves: a program that
OpenSBI starts on a RISC-V machine, on the same C library and C++ run-time over
openkal-opensbi, so it is written in C or in C++23 with `import std`.

```toml
[target.riscv64-none-musl]
platform = "openkal-platform@0.32.0"
runner   = { enabled = true }
```

```sh
mcpp run --target riscv64-none-musl      # QEMU's virt with the OpenSBI it bundles; the status comes back
```

The row is the family's row with no system (`cfg(os = "none")`): what
openkal-musl and openkal-llvm-runtime state for a machine with no operating
system applies, among it the unwinder that finds its tables through the symbols
the linker script defines, since the program headers lie below the address the
firmware enters and are not loaded. openkal-opensbi supplies the entry, the
memory map (`board.ld`: the image at 0x80200000, a stack and a heap past it) and
the console. The machine description is the built-in `riscv64-none-elf` row's:
RV64GC, LP64D, the medium-any code model. A program's status leaves the machine
through the test finisher its device tree describes (openkal-opensbi 0.10.1);
SBI gives a program no arguments, and it receives none. The runner (xim's
`qemu-riscv`) boots a machine and is enabled by the project. An engine reads a
row a platform defines with no system from the release after mcpp 2026.11.22.1.

`checks/sbi` runs in CI: a C program allocates, reads the clock and ends with 7;
a C++ program sorts, throws across three frames with a destructor in each and
catches, and ends with 9.

## UEFI applications (0.28.0)

`x86_64-uefi` is a row this platform defines and serves (`[[platform.define]]`,
`[[platform.provider]] name = "uefi"`): an application the firmware loads, on
the same C library and C++ run-time over openkal-uefi, so it is written in C++23
with `import std`:

```toml
[target.x86_64-uefi]
platform = "openkal-platform@0.32.0"
runner   = { enabled = true }
```

The row is PE. mcpp 2026.11.13.1 realises the C environment by the container, as
for Windows, and ld.lld's MinGW driver (`link-emulation = "i386pep"`) links an
EFI application entered at `efi_main`. The provider states the row's own link,
layers and runner over `base = "none"`, so none of the ok images' conventions
reach it: `mcpp run` boots the application with dirun, xim's OVMF and its
profile (`{pkg:ovmf}/dirun.toml`) and QEMU, and `board/qemu-exit.S` returns the
status through QEMU's debug-exit port. A program that wants no C library states
`c-abi = false` for the row. Measured: `std::println` and `std::ranges::sort`, a
1.2 MB application, printed and returned 42 under OVMF in 0.8 s. The row and its
runner were openkal-uefi-platform 0.1.0, which is folded here and into
openkal-uefi's example.

An ok image runs on firmware as it runs on the other systems: the runner's
`hosts` include `uefi-x86_64`, so `mcpp pack --pkg-format single-file --systems
uefi-x86_64` builds the carrier for the row and places the image in its `.oke`
section, and the core runner (openkal-image 0.6.3) places the image through
`openkal.exec`. The board makes standard error the console (OVMF's `StdErr`
reaches no serial reader), and the machine has 2 GiB: memory is backed when the
allocator reserves it, and the carrier's allocator and the image's each place a
32 MiB arena at a 256 MiB alignment (openkal-musl 0.29.6, openkal-uefi 0.10.0).
Measured: an image that prints, writes to standard error, throws and catches,
carried by a 2.4 MB application, returned its status 7 under OVMF in 0.4 s.

## System V programs (0.30.0)

`i686-svr4-musl` is a row this platform defines and serves (`[[platform.provider]]
name = "svr4"`): a program of the i386 kernel interface of UNIX System V Release 4
and its descendants (UnixWare, Solaris x86, OpenServer), on the same C library
and C++ run-time over openkal-svr4, so it is written in C++23 with `import std`:

```toml
[target.i686-svr4-musl]
platform = "openkal-platform@0.32.0"
runner   = { enabled = true }
```

Nothing of a system is linked or read. A program is one static ELF32 executable
that enters the kernel through the call gate; openkal-svr4 issues the part of the
interface the systems share, and takes an older call or reports `not supported`
where one lacks a call. The system is this platform's statement
(`[[platform.system]] name = "svr4"`), and the implementation is the provider's
`kernel-abi` layer: openkal-musl names no implementation for the system. The
row's flags are the DOS row's (`-march=i486`, emulated thread-local storage,
unwind tables, the stack aligned to sixteen bytes), and the allocator is musl's
own.

The row has no threads (the kernel of Release 4.0 has none), no random source
and no network. From platform 0.31.0 it starts other programs: openkal-svr4 0.3.0
claims `openkal.process` and `openkal.space`, and the runner is ibcs-us 4.3-2, in
which a program that replaces its image stays in the emulation. Its tier is
`preview`.

`mcpp run` runs the program under xim's `ibcs-us`, on a Linux x86_64 host that
lets an unprivileged user make a user namespace. **That is an emulation of the
interface and not a System V kernel**: it shows that the program issues the calls
as the interface states them. Measured under it, as UnixWare 7, Solaris and
OpenServer 5: the specification's suite conforms in every observation made (111
held), and a C++23 program with `import std` sorted its arguments, caught an
exception, made, renamed, listed (301 names) and removed files, and returned 7,
unoptimised and optimised.

**On a System V kernel (0.30.1), measured once and not by CI.** AT&T UNIX System
V/386 Release 4.0 Version 3.0 was installed in QEMU from its floppy set, which this
platform neither holds nor distributes, on the developer's machine. The
specification's suite conformed there in every observation made (111 held), and the
program of `checks/svr4` and a C program ran, unoptimised and optimised, as they do
under the emulation. One difference was found and is the row's from 0.30.1: that
kernel kills an executable that has a `PT_PHDR` entry and no `PT_INTERP` one, which
a static link writes by default, so the row states its program headers
(`link/svr4.ld`: the same three segments, no `PT_PHDR`). The unoptimised
executables were stripped of their debugging sections to fit a floppy.

**openkal-svr4 0.3.0 (platform 0.31.0), measured by its CI.** The suite of openkal
0.26.0 with the features `env`, `time`, `fs`, `terminal`, `process` and `space`
holds 168 observations and fails none on the same System V kernel in QEMU (dirun
0.8.0 with xim's `svr4-disk-image`), and holds 157 and fails none under each of
ibcs-us 4.3-2's three interfaces.

## DOS programs (0.28.0; technical experiment only)

`i686-dos-musl` is a row this platform defines and serves (`[[platform.provider]]
name = "dos"`): a program a DPMI host runs, on the same C library and C++
run-time over openkal-dos, so it is written in C++23 with `import std`:

```toml
[target.i686-dos-musl]
platform = "openkal-platform@0.32.0"
```

The row is TECHNICAL EXPERIMENT ONLY (openkal-dos's README). A program is the
stub of openkal-dos followed by an ELF32 i386 executable linked at its address;
the seal `okdos` (openkal-dos-tools) writes the stub, and the stub enters 32-bit
protected mode through the machine's DPMI host or CWSDPMI beside the program. The
row's flags are its conventions: `-march=i486`, emulated thread-local storage
(there is no thread register the toolchain can address), unwind tables for
every unit, and the stack aligned to sixteen bytes at a call, as an i386 ok
image's is (the row's code calls images and is called by them). The provider's
link is `ld.lld -static --image-base=0x1000 -z norelro -z stack-size=1048576
--gc-sections --eh-frame-hdr`, entered at `okdos_entry`, over `base = "none"`, and
the platform's tools it carries are the one its seal names (mcpp 2026.11.13.1):
a DOS build builds `okdos` alone, and an ok image does not build it. `mcpp run`
runs the program with dirun and xim's DOSBox Staging profile, which places
CWSDPMI beside it. Measured: a C++23 program with `import std`, an exception
crossing a frame, `std::ranges::sort`, a sleep and `getenv` printed and returned
7 under DOSBox Staging. Through openkal-dos's `fs`, `std::filesystem` and
`std::fstream` work on the FAT volumes: a program wrote, appended, read, renamed,
listed, resized and removed files and directories there (measured). openkal-dos
provides `abort`, `env`, `exec`, `fs`, `memory`, `stream`, `terminal` and
`time`. `region` is absent, because the DPMI host CWSDPMI is DPMI 0.90.

The stack (0.29.1) is the executable's statement: the row links with `-z
stack-size=1048576`, and openkal-dos 0.1.1's stub reads PT_GNU_STACK's size and
places the stack above a guard page (DPMI `0507h`), so an overflow is a reported
page fault rather than a write over the program. A project states another size
with its own link flags. Measured: 64 frames of 8 KiB return under DOSBox
Staging.
