# native_bridge_support (Leptronator): development instructions

This is AOSP `native_bridge_support` at `android-16.0.0_r4`, plus
Android 14 adaptations. It is the guest-side companion of Leptronator
(`pjohno/leptronator`), which is checked out next to it at
`frameworks/libs/binary_translation`.

## Engineering principles (source first)

The goal is a fully maintainable, source-built Android ARM64-to-x86_64
translator (this repository: its guest libraries and proxy generation), not a collection of compatibility patches applied to
precompiled binaries. Where a choice exists:

- Rebuild components from source rather than modifying binaries.
- Make proper source-level backports rather than runtime workarounds.
- Rebuild incompatible dependencies rather than masking ABI
  incompatibilities.
- Implement missing functionality correctly rather than stubbing it.
- Correct the underlying translator behaviour rather than patching
  application binaries.
- Report capabilities accurately rather than advertising unsupported
  functionality.
- Fix the actual problem rather than disabling the check that detects it.

A source-level compatibility abstraction is acceptable when it is a
correct, maintainable answer to a genuine platform difference. A temporary
runtime shim needs a specific technical justification, documented
limitations, and a plan for a permanent source-level solution. Binary
patching, silent no-ops, false-success returns and disabled correctness
checks must never become part of the maintained implementation.

The long-term aim is control over the translator, guest libraries, proxy
implementations, JIT compilation, CPU feature reporting and runtime
behaviour, so that compatibility and performance problems can be
investigated and corrected directly.
- Keep the divergence from Digitalis and AOSP Berberis manageable.
- Correctness, security and reproducibility come before short-term
  compatibility gains.
- Optimise only on the basis of measured performance, with regression
  tests.

## What belongs here

- Guest bionic (libc, libm, libdl), the guest linker and its version
  scripts, and guest `app_process`.
- Guest library stubs and trampolines, plus `native_bridge_support.mk`
  package lists.
- Proxy *generation*: the Vulkan and other API generators in
  `android_api/*/proxy`, and API-34-compatible generated tables. This
  covers both Vulkan and camera support where the code is part of this
  project.

It does not belong here:
- translator engine or translator-side proxy implementations: those go in
  Leptronator;
- Lepton product, injection, image or test changes: those stay in Lepton.
  Nothing here may depend on Lepton's device tree.

## Branches and remotes

- `main` is the maintained Android 14 implementation. Every commit on it
  must build, together with the paired Leptronator commit.
- Make changes on feature branches, then merge them once they are
  verified.
- `upstream` is AOSP (`android16-qpr2-release` and `main`) and is
  fetch-only: its push URL is disabled.
- Never force-push, rewrite history, push tags in bulk, or delete remote
  branches without approval.

## Rules

- Keep AOSP copyright and licence notices and AOSP authorship. Make the
  smallest change that works on Android 14, and keep diffs easy to rebase
  onto newer AOSP tags.
- Do not add silent stubs. A proxy or guest library that cannot work on
  API 34 is left out and documented, not faked.
- Do not copy code from Prism or Google's NDK translator.
- New files carry `SPDX-License-Identifier: Apache-2.0`. Attribute our
  work collectively to "The Leptronator contributors" where an
  attribution is needed (NOTICE, docs), but do not write copyright-holder
  lines for it, and never change AOSP notices. List any separately
  licensed component in NOTICE.
- Commit in the repository first, then build from that exact commit in the
  AOSP tree. Do not develop only inside a build tree.
- Do not run git maintenance in build trees that may share objects with
  other checkouts.
- One logical change per commit, with a subject prefixed by area
  (`android14:`, `libvulkan proxy generator:`) and a body explaining why
  and how it was verified.
- Never commit build outputs, payloads, credentials or machine-specific
  configuration. Do not change repository visibility.

## Testing

Build the guest targets and the proxies (see Leptronator's BUILDING.md).
Then run Leptronator's `elfdeps.py` on the collected payload against the
target rootfs, and run the runtime smoke test before updating any
consumer's source lock.
