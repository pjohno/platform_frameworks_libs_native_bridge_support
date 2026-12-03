# native_bridge_support (Leptronator, Android 14)

This is AOSP's
[`platform/frameworks/libs/native_bridge_support`](https://android.googlesource.com/platform/frameworks/libs/native_bridge_support)
with its full Git history, at `android-16.0.0_r4`
(`ffd3f17ebbb244c01c274b6f527d016efc393813`, `android16-qpr2-release`).
On top of that are a few commits that let it build in an Android 14
(`android-14.0.0_r75`) tree.

It is the companion to
[Leptronator](https://github.com/pjohno/leptronator), an experimental
ARM64-to-x86_64 translator derived from Digitalis and AOSP Berberis. It
provides the ARM64 guest side of the native bridge:
- the guest linker and `app_process64`;
- guest bionic and the guest halves of proxied libraries;
- the generators for the host proxies;
- the native bridge product packages (`native_bridge_support.mk`).

This is an independent, experimental project. It is not an official
Google project and is not affiliated with Google.

## Changes from AOSP

See `git log ffd3f17ebbb244c01c274b6f527d016efc393813..main`. Currently
there are three changes:

1. Guest libc and libm build against Android 14 bionic. `keep_symbols` is
   inlined, and the guest libm is bionic's `libm.bootstrap`.
2. The Android 16-only `__loader_android_set_16kb_appcompat_mode` is
   dropped from the guest linker version scripts.
3. The Vulkan proxy generator accepts Android 14's `vk.xml` spelling of
   the Metal typedefs. The Vulkan proxy itself is not yet usable on
   API 34.

## Building

Check this repository out at `frameworks/libs/native_bridge_support` in
an Android 14 tree, with Leptronator at
`frameworks/libs/binary_translation`. The product setup, targets and
verification steps are in Leptronator's `leptronator/docs/BUILDING.md`.

## Licence

Apache License 2.0 (LICENSE). All AOSP copyright notices are kept. Our
modifications are the commits after `ffd3f17e`, and their authors are in
the Git history. They are by the project maintainer (`pjohno`) and were
developed with AI assistance (Anthropic's Claude). On 2026-12-03 they were
re-recorded from an earlier development identity to the maintainer
identity; [HISTORY.md](HISTORY.md) maps every original commit to its
corrected one.
