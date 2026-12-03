# History record: authorship correction of 2026-12-03

On 2026-12-03 the commits made during our own development of this
repository (the commits after AOSP `ffd3f17ebbb244c01c274b6f527d016efc393813`)
were re-recorded with the project maintainer identity
`pjohno <pjohno@proton.me>` in place of the development identity
`Claude Development <claude-dev@users.noreply.invalid>`. The maintainer
approved this one-time correction explicitly.

## What changed and what did not

- Only author and committer lines that named the development identity changed.
  Author and commit dates, time zones, commit messages and every file tree are
  byte-for-byte identical; each new commit has exactly the tree of the old one.
- Third-party authorship is unchanged: the AOSP history is untouched.
- None of the affected commits was signed, so no signature was invalidated.

## AI-assisted development

All commits listed below were developed by the maintainer with AI assistance
(Anthropic's Claude). Most carry a `Co-Authored-By: Claude …` trailer.
Messages were preserved unchanged, so the following commits do not carry
the trailer although they were AI-assisted in the same way:

- `5da070dcc204405ef2f9663c6c35a307a9ff77d4` libvulkan: match ARM64 direct calls to Android 14 loader exports
- `93e672f5fa091ec4a9272dd5a2bdca2bcb8fa9e3` libvulkan proxy generator: cap guest physical devices at Vulkan 1.3
- `a4396daef7fd007545dfc5f733f4bf3a70349090` libvulkan proxy generator: format nested array indices correctly
- `4657874da45b02286c31e12b857668ba3b5e7582` libvulkan: preserve zero-length variable table support

## Original revisions remain available

Existing Lepton and Leptronator bundles record the pre-correction hashes in
their provenance files. Those commits remain fetchable through these annotated
tags:

- `archive/pre-authorship-2026-12-03/feature/android14-vulkan` → `8273cfd5b84d25309ca2b2f7a2830d72a7fe8153`
- `archive/pre-authorship-2026-12-03/feature/vdso-version-definitions` → `4d3ca049b8c22e95bebd533566efcfc301ad1cfb`
- `archive/pre-authorship-2026-12-03/main` → `9ed0780b4f5a1a1af76a9778a2a665417e42b1a9`
- `archive/pre-authorship-2026-12-03/wip-vdso-verdef-6aac04a` → `6aac04a4a84c42ac467b734cb6f9e335414b227c`
  (an earlier, amended version of `4d3ca049` with the same tree; one
  development payload records it)

## Commit mapping

| Original commit | Corrected commit | Identity lines changed | Author | Subject |
| --- | --- | --- | --- | --- |
| `e1eb95362be9eb2cfb679dc095bb6ed452f70c4e` | `8fc4d1a3e749b2741ad7a3358c8431809ed74256` | author, committer | pjohno | android14: build guest libc and libm against Android 14 bionic |
| `1472d16edd1cfa20af645041e085c76663b9ae3e` | `03b20837940dae914862153e5441d08704cc3ac9` | author, committer | pjohno | android14: drop __loader_android_set_16kb_appcompat_mode from guest linker maps |
| `633c4a5713e175f1928f284ed1e5f650cd909f40` | `b407fc932ee44c9b9e3af30139e8d23b076f1bb4` | author, committer | pjohno | libvulkan proxy generator: accept Android 14 vk.xml Metal typedefs |
| `79f8eda22d39f48288d24e652d14d745326db28b` | `307b01010182ecd0aad20f3e0ed14bc282eaac72` | author, committer | pjohno | Add README, LICENSE, NOTICE and CLAUDE.md for the Android 14 fork |
| `6744b428a3bfba91fcdad5044b1e5bb3587b0389` | `3f248d6b12d9667ce5d0243f3ddb8ee99176d1a4` | author, committer | pjohno | docs: collective attribution and source-first engineering principles |
| `541f6b61a8c8bbc6ce05be23354e55beda6bb3ef` | `fb5d900d77d1e7c6076310fc9509bd75b908ff1f` | author, committer | pjohno | Add Apache-2.0 §4(b) modification notices to modified AOSP files |
| `4d3ca049b8c22e95bebd533566efcfc301ad1cfb` | `176f81f492a43730ca5807e9962a1e532a93b579` | author, committer | pjohno | vdso (arm64): define the kernel's LINUX_2.6.39 version node |
| `99b2117509fb906cf856c662688a38462e574f79` | `5da070dcc204405ef2f9663c6c35a307a9ff77d4` | author, committer | pjohno | libvulkan: match ARM64 direct calls to Android 14 loader exports |
| `8273cfd5b84d25309ca2b2f7a2830d72a7fe8153` | `93e672f5fa091ec4a9272dd5a2bdca2bcb8fa9e3` | author, committer | pjohno | libvulkan proxy generator: cap guest physical devices at Vulkan 1.3 |
| `18a87240c7cf30908c5f2f23814b903afe6e56e4` | `a4396daef7fd007545dfc5f733f4bf3a70349090` | author, committer | pjohno | libvulkan proxy generator: format nested array indices correctly |
| `9ed0780b4f5a1a1af76a9778a2a665417e42b1a9` | `4657874da45b02286c31e12b857668ba3b5e7582` | author, committer | pjohno | libvulkan: preserve zero-length variable table support |
