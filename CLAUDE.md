# native_bridge_support (Leptronator): development instructions

This is AOSP `native_bridge_support` at `android-16.0.0_r4`, plus
Android 14 adaptations. It is the guest-side companion of Leptronator
(`pjohno/leptronator`), which is checked out next to it at
`frameworks/libs/binary_translation`.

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
- New files carry `SPDX-License-Identifier: Apache-2.0`. Do not add a
  copyright holder until one is decided.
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
