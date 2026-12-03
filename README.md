# native_bridge_support (Leptronator, Android 14)

This repository holds the AOSP-derived guest libraries and support
infrastructure for [Leptronator](https://github.com/pjohno/leptronator),
an open-source ARM64-to-x86_64 Android native bridge. It is AOSP's
[`platform/frameworks/libs/native_bridge_support`](https://android.googlesource.com/platform/frameworks/libs/native_bridge_support)
at `android-16.0.0_r4` (`ffd3f17ebbb244c01c274b6f527d016efc393813`,
`android16-qpr2-release`), with its full Git history, plus our commits
that build and run it in an Android 14 (`android-14.0.0_r75`) tree.

It provides the ARM64 guest side of the native bridge:
- the guest linker and `app_process64`;
- guest bionic (`libc`, `libm`) and the guest vDSO;
- the guest halves of proxied Android libraries, such as EGL, GLES,
  Vulkan, `libandroid` and AAudio;
- the generators for the host-side proxies;
- the native bridge product packages (`native_bridge_support.mk`).

This is an independent, experimental project. It is not an official
Google project and is not affiliated with Google.

## Changes from AOSP

See `git log ffd3f17ebbb244c01c274b6f527d016efc393813..main`. In summary:
- Guest `libc` and `libm` build against Android 14 bionic, and the guest
  linker version scripts drop the Android 16-only
  `__loader_android_set_16kb_appcompat_mode`.
- The guest vDSO defines the kernel's `LINUX_2.6.39` version node.
- Vulkan:
  - the proxy generator accepts Android 14's `vk.xml`;
  - ARM64 direct calls match the Android 14 loader's exports;
  - guest physical devices are capped at Vulkan 1.3;
  - nested array indices and zero-length variable tables are generated
    correctly.

Upstream files that we changed carry a modification notice after their
licence header.

## Building, testing and contributing

Check this repository out at `frameworks/libs/native_bridge_support` in an
Android 14 tree, with Leptronator at `frameworks/libs/binary_translation`.
They build together, and a change that spans both needs a matching pair of
commits. The following are shared with Leptronator:
- the build guide:
  [`leptronator/docs/BUILDING.md`](https://github.com/pjohno/leptronator/blob/main/leptronator/docs/BUILDING.md);
- the tested platforms and limitations:
  [README](https://github.com/pjohno/leptronator#readme);
- the [contribution guide](https://github.com/pjohno/leptronator/blob/main/CONTRIBUTING.md);
- the [security policy](SECURITY.md).

[Lepton](https://github.com/pjohno/lepton-x86_64) builds a pinned commit of
this repository together with a pinned Leptronator commit.

## Licence

Apache License 2.0 (see [LICENSE](LICENSE) and [NOTICE](NOTICE)). All AOSP
copyright notices are kept. Our modifications are the commits after
`ffd3f17e`, and their authors are recorded in the Git history. They are by
the project maintainer (`pjohno`) and were developed with AI assistance
(Anthropic's Claude). On 2026-12-03 they were re-recorded from an earlier
development identity to the maintainer identity; [HISTORY.md](HISTORY.md)
maps every original commit to its corrected one.

Android is a trademark of Google LLC. Vulkan and OpenGL ES are trademarks
of the Khronos Group.
