<picture>
  <source media="(prefers-color-scheme: dark)" srcset="Documentation/branding/nordic-byte-lockup-dark.svg">
  <img alt="Nordic Byte" src="Documentation/branding/nordic-byte-lockup-light.svg" width="250">
</picture>

# Nordic Byte

[Ladybird](https://ladybird.org) is a truly independent web browser, using a novel engine based on web standards.

> [!IMPORTANT]
> Ladybird is alpha software, so some websites won’t work, and it will crash sometimes.
> When that happens, tell us! You can report a broken site from inside the browser.
> After a crash, you can read the crash report and decide whether to send it.
> Our [privacy policy](https://ladybird.org/privacy/) has the details.

## Nordic Byte's fork

This repository is [Nordic Byte LTD](https://nordicbyte.co.uk/)'s fork of [Ladybird](https://github.com/LadybirdBrowser/ladybird). Nordic Byte is at [nordicbyte.co.uk](https://nordicbyte.co.uk/). Ladybird remains the upstream project, and the copyright notices in the source stay with the Ladybird developers. The [license](LICENSE) is still the 2-clause BSD license.

## Features

We aim to build a complete, usable browser for the modern web.

Ladybird uses a [multi-process architecture](Documentation/ProcessArchitecture.md) with a main UI process,
WebContent renderer processes, and helper processes for tasks such as networking, image decoding, compositing and media.

Documents from different sites run in separate renderer processes, each sandboxed from the rest of the system.
Image decoding and network connections are done out of process, separately for each site, to be more robust against
malicious content.

At the moment, many core library support components are inherited from SerenityOS:

- LibWeb: Web rendering engine
- LibJS: JavaScript engine
- LibWasm: WebAssembly implementation
- LibCrypto/LibTLS: Cryptography primitives and Transport Layer Security
- LibHTTP: HTTP/1.1 client
- LibGfx: 2D Graphics Library, Image Decoding and Rendering
- LibUnicode: Unicode and locale support
- LibMedia: Audio and video playback
- LibCore: Event loop, OS abstraction layer
- LibIPC: Inter-process communication

## How do I run this?

Build this fork from source. The [build instructions](Documentation/BuildInstructionsLadybird.md) are the upstream Ladybird instructions, and they still apply: the browser binary is still named `ladybird`.

Upstream publishes its own alpha builds at [ladybird.org](https://ladybird.org/download/). Those builds are Ladybird, not this fork.

The fork runs on Linux, macOS, Windows (with WSL2), and many other \*Nixes.

## How do I read the documentation?

Code-related documentation can be found in the [documentation](Documentation/) folder.

## Get in touch and participate!

Join [our Discord server](https://discord.gg/nvfjVJ4Svh) to participate in issue and development discussions.

Please read [Getting involved with Ladybird](Documentation/GettingStartedContributing.md) if you're new to Ladybird and want to help.

Before opening an issue, please see the [issue policy](CONTRIBUTING.md#issue-policy) and the [detailed issue-reporting guidelines](ISSUES.md).

The project participation guidelines can be found in [`CONTRIBUTING.md`](CONTRIBUTING.md).

## License

Ladybird is licensed under a 2-clause BSD license. This fork keeps that license and the upstream copyright notices.
