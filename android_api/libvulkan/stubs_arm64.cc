//
// Copyright (C) 2024 The Android Open Source Project
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//      http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.
//
// Modified by The Leptronator contributors for Android 14 (API 34); see the Git history for the changes.
//

#include "native_bridge_support/vdso/interceptable_functions.h"

DEFINE_INTERCEPTABLE_STUB_FUNCTION(android_convertGralloc0To1Usage);
DEFINE_INTERCEPTABLE_STUB_FUNCTION(android_convertGralloc1To0Usage);
#define VULKAN_EXPORT(name) DEFINE_INTERCEPTABLE_STUB_FUNCTION(name);
#include "vulkan_api34_exports.inc"
#undef VULKAN_EXPORT

static void __attribute__((constructor(0))) init_stub_library() {
  INIT_INTERCEPTABLE_STUB_FUNCTION("libvulkan.so", android_convertGralloc0To1Usage);
  INIT_INTERCEPTABLE_STUB_FUNCTION("libvulkan.so", android_convertGralloc1To0Usage);
#define VULKAN_EXPORT(name) INIT_INTERCEPTABLE_STUB_FUNCTION("libvulkan.so", name);
#include "vulkan_api34_exports.inc"
#undef VULKAN_EXPORT
}
