# SDL3 bindings

Generated from SDL 3.4.20 by `scripts/gen_sdl_bindings.py`. 933 functions bound, 337 skipped, 63 structs, 39 handle types.

## Skipped

| Function | Why |
|---|---|
| `JNI_OnLoad` | variadic or not declared on this platform |
| `SDL_AddAtomicInt` | not useful from Lobster, or bound by hand |
| `SDL_AddAtomicU32` | not useful from Lobster, or bound by hand |
| `SDL_AddEventWatch` | parameter `SDL_EventFilter filter` |
| `SDL_AddHintCallback` | parameter `SDL_HintCallback callback` |
| `SDL_AddTimer` | parameter `SDL_TimerCallback callback` |
| `SDL_AddTimerNS` | parameter `SDL_NSTimerCallback callback` |
| `SDL_AttachVirtualJoystick` | parameter `const SDL_VirtualJoystickDesc * desc` |
| `SDL_CleanupTLS` | not useful from Lobster, or bound by hand |
| `SDL_CloseAsyncIO` | parameter `void * userdata` |
| `SDL_CompareAndSwapAtomicInt` | not useful from Lobster, or bound by hand |
| `SDL_CompareAndSwapAtomicPointer` | not useful from Lobster, or bound by hand |
| `SDL_CompareAndSwapAtomicU32` | not useful from Lobster, or bound by hand |
| `SDL_ConvertAudioSamples` | parameter `Uint8 ** dst_data` |
| `SDL_ConvertEventToRenderCoordinates` | parameter `SDL_Event * event` |
| `SDL_ConvertPixels` | parameter `const void * src` |
| `SDL_ConvertPixelsAndColorspace` | parameter `const void * src` |
| `SDL_CreateCursor` | parameter `const Uint8 * data` |
| `SDL_CreateHapticEffect` | parameter `const SDL_HapticEffect * effect` |
| `SDL_CreateProcess` | parameter `const char *const * args` |
| `SDL_CreateSurfaceFrom` | parameter `void * pixels` |
| `SDL_CreateThreadRuntime` | not useful from Lobster, or bound by hand |
| `SDL_CreateThreadWithPropertiesRuntime` | not useful from Lobster, or bound by hand |
| `SDL_DetachThread` | not useful from Lobster, or bound by hand |
| `SDL_EGL_GetCurrentConfig` | not useful from Lobster, or bound by hand |
| `SDL_EGL_GetCurrentDisplay` | not useful from Lobster, or bound by hand |
| `SDL_EGL_GetProcAddress` | not useful from Lobster, or bound by hand |
| `SDL_EGL_GetWindowSurface` | not useful from Lobster, or bound by hand |
| `SDL_EGL_SetAttributeCallbacks` | not useful from Lobster, or bound by hand |
| `SDL_EnterAppMainCallbacks` | variadic or not declared on this platform |
| `SDL_EnumerateDirectory` | parameter `SDL_EnumerateDirectoryCallback callback` |
| `SDL_EnumerateProperties` | parameter `SDL_EnumeratePropertiesCallback callback` |
| `SDL_EnumerateStorageDirectory` | parameter `SDL_EnumerateDirectoryCallback callback` |
| `SDL_FilterEvents` | parameter `SDL_EventFilter filter` |
| `SDL_GDKResumeGPU` | variadic or not declared on this platform |
| `SDL_GDKSuspendComplete` | variadic or not declared on this platform |
| `SDL_GDKSuspendGPU` | variadic or not declared on this platform |
| `SDL_GL_CreateContext` | return type `SDL_GLContext` |
| `SDL_GL_DestroyContext` | parameter `SDL_GLContext context` |
| `SDL_GL_GetCurrentContext` | return type `SDL_GLContext` |
| `SDL_GL_GetProcAddress` | not useful from Lobster, or bound by hand |
| `SDL_GL_MakeCurrent` | parameter `SDL_GLContext context` |
| `SDL_GetAndroidActivity` | variadic or not declared on this platform |
| `SDL_GetAndroidCachePath` | variadic or not declared on this platform |
| `SDL_GetAndroidExternalStoragePath` | variadic or not declared on this platform |
| `SDL_GetAndroidExternalStorageState` | variadic or not declared on this platform |
| `SDL_GetAndroidInternalStoragePath` | variadic or not declared on this platform |
| `SDL_GetAndroidJNIEnv` | variadic or not declared on this platform |
| `SDL_GetAndroidSDKVersion` | variadic or not declared on this platform |
| `SDL_GetAssertionHandler` | parameter `void ** puserdata` |
| `SDL_GetAsyncIOResult` | parameter `SDL_AsyncIOOutcome * outcome` |
| `SDL_GetAtomicInt` | not useful from Lobster, or bound by hand |
| `SDL_GetAtomicPointer` | not useful from Lobster, or bound by hand |
| `SDL_GetAtomicU32` | not useful from Lobster, or bound by hand |
| `SDL_GetAudioDeviceChannelMap` | return type `int *` |
| `SDL_GetAudioPlaybackDevices` | return type `SDL_AudioDeviceID *` |
| `SDL_GetAudioRecordingDevices` | return type `SDL_AudioDeviceID *` |
| `SDL_GetAudioStreamData` | parameter `void * buf` |
| `SDL_GetAudioStreamInputChannelMap` | return type `int *` |
| `SDL_GetAudioStreamOutputChannelMap` | return type `int *` |
| `SDL_GetCameraSupportedFormats` | return type `SDL_CameraSpec **` |
| `SDL_GetCameras` | return type `SDL_CameraID *` |
| `SDL_GetClipboardData` | not useful from Lobster, or bound by hand |
| `SDL_GetClipboardMimeTypes` | return type `char **` |
| `SDL_GetDXGIOutputInfo` | variadic or not declared on this platform |
| `SDL_GetDefaultAssertionHandler` | return type `SDL_AssertionHandler` |
| `SDL_GetDefaultLogOutputFunction` | not useful from Lobster, or bound by hand |
| `SDL_GetDirect3D9AdapterIndex` | variadic or not declared on this platform |
| `SDL_GetDisplays` | return type `SDL_DisplayID *` |
| `SDL_GetEnvironmentVariables` | not useful from Lobster, or bound by hand |
| `SDL_GetEventDescription` | not useful from Lobster, or bound by hand |
| `SDL_GetEventFilter` | parameter `SDL_EventFilter * filter` |
| `SDL_GetFullscreenDisplayModes` | return type `SDL_DisplayMode **` |
| `SDL_GetGDKDefaultUser` | variadic or not declared on this platform |
| `SDL_GetGDKTaskQueue` | variadic or not declared on this platform |
| `SDL_GetGPUDeviceProperties` | not useful from Lobster, or bound by hand |
| `SDL_GetGamepadBindings` | return type `SDL_GamepadBinding **` |
| `SDL_GetGamepadMappings` | return type `char **` |
| `SDL_GetGamepads` | return type `SDL_JoystickID *` |
| `SDL_GetHaptics` | return type `SDL_HapticID *` |
| `SDL_GetJoysticks` | return type `SDL_JoystickID *` |
| `SDL_GetKeyboardState` | return type `const bool *` |
| `SDL_GetKeyboards` | return type `SDL_KeyboardID *` |
| `SDL_GetLogOutputFunction` | not useful from Lobster, or bound by hand |
| `SDL_GetMemoryFunctions` | not useful from Lobster, or bound by hand |
| `SDL_GetMice` | return type `SDL_MouseID *` |
| `SDL_GetNumAllocations` | not useful from Lobster, or bound by hand |
| `SDL_GetOriginalMemoryFunctions` | not useful from Lobster, or bound by hand |
| `SDL_GetPointerProperty` | not useful from Lobster, or bound by hand |
| `SDL_GetPreferredLocales` | return type `SDL_Locale **` |
| `SDL_GetRenderMetalCommandEncoder` | return type `void *` |
| `SDL_GetRenderMetalLayer` | return type `void *` |
| `SDL_GetSensors` | return type `SDL_SensorID *` |
| `SDL_GetSurfaceImages` | not useful from Lobster, or bound by hand |
| `SDL_GetTLS` | not useful from Lobster, or bound by hand |
| `SDL_GetThreadID` | not useful from Lobster, or bound by hand |
| `SDL_GetThreadName` | not useful from Lobster, or bound by hand |
| `SDL_GetThreadState` | not useful from Lobster, or bound by hand |
| `SDL_GetTouchDevices` | return type `SDL_TouchID *` |
| `SDL_GetTouchFingers` | return type `SDL_Finger **` |
| `SDL_GetTrayEntries` | return type `const SDL_TrayEntry **` |
| `SDL_GetWindowFromEvent` | not useful from Lobster, or bound by hand |
| `SDL_GetWindowICCProfile` | return type `void *` |
| `SDL_GetWindows` | return type `SDL_Window **` |
| `SDL_GlobDirectory` | return type `char **` |
| `SDL_GlobStorageDirectory` | return type `char **` |
| `SDL_HapticEffectSupported` | parameter `const SDL_HapticEffect * effect` |
| `SDL_IOFromMem` | parameter `void * mem` |
| `SDL_IOprintf` | variadic or not declared on this platform |
| `SDL_IOvprintf` | not useful from Lobster, or bound by hand |
| `SDL_Init` | written by hand in runtime/sdl_manual.cpp |
| `SDL_IsChromebook` | variadic or not declared on this platform |
| `SDL_IsDeXMode` | variadic or not declared on this platform |
| `SDL_LoadFile` | not useful from Lobster, or bound by hand |
| `SDL_LoadFileAsync` | parameter `void * userdata` |
| `SDL_LoadFile_IO` | not useful from Lobster, or bound by hand |
| `SDL_LoadFunction` | not useful from Lobster, or bound by hand |
| `SDL_LoadObject` | return type `SDL_SharedObject *` |
| `SDL_LoadWAV` | parameter `Uint8 ** audio_buf` |
| `SDL_LoadWAV_IO` | parameter `Uint8 ** audio_buf` |
| `SDL_LockSpinlock` | not useful from Lobster, or bound by hand |
| `SDL_LockTexture` | parameter `void ** pixels` |
| `SDL_Log` | variadic or not declared on this platform |
| `SDL_LogCritical` | variadic or not declared on this platform |
| `SDL_LogDebug` | variadic or not declared on this platform |
| `SDL_LogError` | variadic or not declared on this platform |
| `SDL_LogInfo` | variadic or not declared on this platform |
| `SDL_LogMessage` | variadic or not declared on this platform |
| `SDL_LogMessageV` | not useful from Lobster, or bound by hand |
| `SDL_LogTrace` | variadic or not declared on this platform |
| `SDL_LogVerbose` | variadic or not declared on this platform |
| `SDL_LogWarn` | variadic or not declared on this platform |
| `SDL_MapGPUTransferBuffer` | not useful from Lobster, or bound by hand |
| `SDL_MemoryBarrierAcquireFunction` | not useful from Lobster, or bound by hand |
| `SDL_MemoryBarrierReleaseFunction` | not useful from Lobster, or bound by hand |
| `SDL_Metal_CreateView` | not useful from Lobster, or bound by hand |
| `SDL_Metal_DestroyView` | not useful from Lobster, or bound by hand |
| `SDL_Metal_GetLayer` | not useful from Lobster, or bound by hand |
| `SDL_MixAudio` | parameter `const Uint8 * src` |
| `SDL_OnApplicationDidChangeStatusBarOrientation` | variadic or not declared on this platform |
| `SDL_OpenAudioDeviceStream` | parameter `SDL_AudioStreamCallback callback` |
| `SDL_OpenIO` | parameter `const SDL_IOStreamInterface * iface` |
| `SDL_OpenStorage` | parameter `const SDL_StorageInterface * iface` |
| `SDL_OutOfMemory` | not useful from Lobster, or bound by hand |
| `SDL_PeepEvents` | not useful from Lobster, or bound by hand |
| `SDL_PollEvent` | not useful from Lobster, or bound by hand |
| `SDL_PremultiplyAlpha` | parameter `const void * src` |
| `SDL_PushEvent` | not useful from Lobster, or bound by hand |
| `SDL_PutAudioStreamDataNoCopy` | parameter `SDL_AudioStreamDataCompleteCallback callback` |
| `SDL_PutAudioStreamPlanarData` | parameter `const void *const * channel_buffers` |
| `SDL_ReadAsyncIO` | parameter `void * ptr` |
| `SDL_ReadIO` | parameter `void * ptr` |
| `SDL_ReadProcess` | return type `void *` |
| `SDL_ReadStorageFile` | parameter `void * destination` |
| `SDL_RegisterApp` | variadic or not declared on this platform |
| `SDL_RemoveEventWatch` | parameter `SDL_EventFilter filter` |
| `SDL_RemoveHintCallback` | parameter `SDL_HintCallback callback` |
| `SDL_RenderDebugTextFormat` | variadic or not declared on this platform |
| `SDL_RenderGeometryRaw` | parameter `const float * xy` |
| `SDL_ReportAssertion` | not useful from Lobster, or bound by hand |
| `SDL_RequestAndroidPermission` | variadic or not declared on this platform |
| `SDL_RunApp` | variadic or not declared on this platform |
| `SDL_RunOnMainThread` | parameter `SDL_MainThreadCallback callback` |
| `SDL_SaveFile` | parameter `const void * data` |
| `SDL_SaveFile_IO` | parameter `const void * data` |
| `SDL_SendAndroidBackButton` | variadic or not declared on this platform |
| `SDL_SendAndroidMessage` | variadic or not declared on this platform |
| `SDL_SetAssertionHandler` | parameter `SDL_AssertionHandler handler` |
| `SDL_SetAtomicInt` | not useful from Lobster, or bound by hand |
| `SDL_SetAtomicPointer` | not useful from Lobster, or bound by hand |
| `SDL_SetAtomicU32` | not useful from Lobster, or bound by hand |
| `SDL_SetAudioPostmixCallback` | parameter `SDL_AudioPostmixCallback callback` |
| `SDL_SetAudioStreamGetCallback` | parameter `SDL_AudioStreamCallback callback` |
| `SDL_SetAudioStreamPutCallback` | parameter `SDL_AudioStreamCallback callback` |
| `SDL_SetClipboardData` | parameter `SDL_ClipboardDataCallback callback` |
| `SDL_SetCurrentThreadPriority` | not useful from Lobster, or bound by hand |
| `SDL_SetError` | variadic or not declared on this platform |
| `SDL_SetErrorV` | not useful from Lobster, or bound by hand |
| `SDL_SetEventFilter` | parameter `SDL_EventFilter filter` |
| `SDL_SetInitialized` | not useful from Lobster, or bound by hand |
| `SDL_SetLinuxThreadPriority` | variadic or not declared on this platform |
| `SDL_SetLinuxThreadPriorityAndPolicy` | variadic or not declared on this platform |
| `SDL_SetLogOutputFunction` | not useful from Lobster, or bound by hand |
| `SDL_SetMainReady` | variadic or not declared on this platform |
| `SDL_SetMemoryFunctions` | not useful from Lobster, or bound by hand |
| `SDL_SetPointerProperty` | not useful from Lobster, or bound by hand |
| `SDL_SetPointerPropertyWithCleanup` | not useful from Lobster, or bound by hand |
| `SDL_SetRelativeMouseTransform` | parameter `SDL_MouseMotionTransformCallback callback` |
| `SDL_SetTLS` | not useful from Lobster, or bound by hand |
| `SDL_SetTrayEntryCallback` | parameter `SDL_TrayCallback callback` |
| `SDL_SetWindowHitTest` | parameter `SDL_HitTest callback` |
| `SDL_SetWindowsMessageHook` | variadic or not declared on this platform |
| `SDL_SetX11EventHook` | parameter `SDL_X11EventHook callback` |
| `SDL_SetiOSAnimationCallback` | variadic or not declared on this platform |
| `SDL_SetiOSEventPump` | variadic or not declared on this platform |
| `SDL_ShouldInit` | not useful from Lobster, or bound by hand |
| `SDL_ShouldQuit` | not useful from Lobster, or bound by hand |
| `SDL_ShowAndroidToast` | variadic or not declared on this platform |
| `SDL_ShowFileDialogWithProperties` | parameter `SDL_DialogFileCallback callback` |
| `SDL_ShowMessageBox` | parameter `const SDL_MessageBoxData * messageboxdata` |
| `SDL_ShowOpenFileDialog` | parameter `SDL_DialogFileCallback callback` |
| `SDL_ShowOpenFolderDialog` | parameter `SDL_DialogFileCallback callback` |
| `SDL_ShowSaveFileDialog` | parameter `SDL_DialogFileCallback callback` |
| `SDL_StepBackUTF8` | parameter `const char ** pstr` |
| `SDL_StepUTF8` | parameter `const char ** pstr` |
| `SDL_TryLockSpinlock` | not useful from Lobster, or bound by hand |
| `SDL_UCS4ToUTF8` | not useful from Lobster, or bound by hand |
| `SDL_UnloadObject` | parameter `SDL_SharedObject * handle` |
| `SDL_UnlockSpinlock` | not useful from Lobster, or bound by hand |
| `SDL_UnmapGPUTransferBuffer` | not useful from Lobster, or bound by hand |
| `SDL_UnregisterApp` | variadic or not declared on this platform |
| `SDL_UpdateHapticEffect` | parameter `const SDL_HapticEffect * data` |
| `SDL_UpdateNVTexture` | parameter `const Uint8 * Yplane` |
| `SDL_UpdateTexture` | parameter `const void * pixels` |
| `SDL_UpdateYUVTexture` | parameter `const Uint8 * Yplane` |
| `SDL_Vulkan_CreateSurface` | variadic or not declared on this platform |
| `SDL_Vulkan_DestroySurface` | variadic or not declared on this platform |
| `SDL_Vulkan_GetInstanceExtensions` | variadic or not declared on this platform |
| `SDL_Vulkan_GetPresentationSupport` | variadic or not declared on this platform |
| `SDL_Vulkan_GetVkGetInstanceProcAddr` | variadic or not declared on this platform |
| `SDL_Vulkan_LoadLibrary` | variadic or not declared on this platform |
| `SDL_Vulkan_UnloadLibrary` | variadic or not declared on this platform |
| `SDL_WaitAsyncIOResult` | parameter `SDL_AsyncIOOutcome * outcome` |
| `SDL_WaitEvent` | not useful from Lobster, or bound by hand |
| `SDL_WaitEventTimeout` | not useful from Lobster, or bound by hand |
| `SDL_WaitThread` | not useful from Lobster, or bound by hand |
| `SDL_WriteAsyncIO` | parameter `void * ptr` |
| `SDL_aligned_alloc` | not useful from Lobster, or bound by hand |
| `SDL_aligned_free` | not useful from Lobster, or bound by hand |
| `SDL_asprintf` | variadic or not declared on this platform |
| `SDL_atof` | not useful from Lobster, or bound by hand |
| `SDL_atoi` | not useful from Lobster, or bound by hand |
| `SDL_bsearch` | not useful from Lobster, or bound by hand |
| `SDL_bsearch_r` | not useful from Lobster, or bound by hand |
| `SDL_calloc` | not useful from Lobster, or bound by hand |
| `SDL_crc16` | not useful from Lobster, or bound by hand |
| `SDL_crc32` | not useful from Lobster, or bound by hand |
| `SDL_free` | not useful from Lobster, or bound by hand |
| `SDL_getenv` | not useful from Lobster, or bound by hand |
| `SDL_getenv_unsafe` | not useful from Lobster, or bound by hand |
| `SDL_hid_ble_scan` | not useful from Lobster, or bound by hand |
| `SDL_hid_close` | not useful from Lobster, or bound by hand |
| `SDL_hid_device_change_count` | not useful from Lobster, or bound by hand |
| `SDL_hid_enumerate` | not useful from Lobster, or bound by hand |
| `SDL_hid_exit` | not useful from Lobster, or bound by hand |
| `SDL_hid_free_enumeration` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_device_info` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_feature_report` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_indexed_string` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_input_report` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_manufacturer_string` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_product_string` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_properties` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_report_descriptor` | not useful from Lobster, or bound by hand |
| `SDL_hid_get_serial_number_string` | not useful from Lobster, or bound by hand |
| `SDL_hid_init` | not useful from Lobster, or bound by hand |
| `SDL_hid_open` | not useful from Lobster, or bound by hand |
| `SDL_hid_open_path` | not useful from Lobster, or bound by hand |
| `SDL_hid_read` | not useful from Lobster, or bound by hand |
| `SDL_hid_read_timeout` | not useful from Lobster, or bound by hand |
| `SDL_hid_send_feature_report` | not useful from Lobster, or bound by hand |
| `SDL_hid_set_nonblocking` | not useful from Lobster, or bound by hand |
| `SDL_hid_write` | not useful from Lobster, or bound by hand |
| `SDL_iconv` | not useful from Lobster, or bound by hand |
| `SDL_iconv_close` | not useful from Lobster, or bound by hand |
| `SDL_iconv_open` | not useful from Lobster, or bound by hand |
| `SDL_iconv_string` | not useful from Lobster, or bound by hand |
| `SDL_log` | written by hand in runtime/sdl_manual.cpp |
| `SDL_malloc` | not useful from Lobster, or bound by hand |
| `SDL_memcmp` | not useful from Lobster, or bound by hand |
| `SDL_memcpy` | not useful from Lobster, or bound by hand |
| `SDL_memmove` | not useful from Lobster, or bound by hand |
| `SDL_memset` | not useful from Lobster, or bound by hand |
| `SDL_memset4` | not useful from Lobster, or bound by hand |
| `SDL_murmur3_32` | not useful from Lobster, or bound by hand |
| `SDL_qsort` | not useful from Lobster, or bound by hand |
| `SDL_qsort_r` | not useful from Lobster, or bound by hand |
| `SDL_rand_bits_r` | not useful from Lobster, or bound by hand |
| `SDL_rand_r` | not useful from Lobster, or bound by hand |
| `SDL_randf_r` | not useful from Lobster, or bound by hand |
| `SDL_realloc` | not useful from Lobster, or bound by hand |
| `SDL_scalbn` | not useful from Lobster, or bound by hand |
| `SDL_scalbnf` | not useful from Lobster, or bound by hand |
| `SDL_setenv_unsafe` | not useful from Lobster, or bound by hand |
| `SDL_sin` | not useful from Lobster, or bound by hand |
| `SDL_sinf` | not useful from Lobster, or bound by hand |
| `SDL_snprintf` | variadic or not declared on this platform |
| `SDL_sqrt` | not useful from Lobster, or bound by hand |
| `SDL_sqrtf` | not useful from Lobster, or bound by hand |
| `SDL_srand` | not useful from Lobster, or bound by hand |
| `SDL_sscanf` | variadic or not declared on this platform |
| `SDL_strcasecmp` | not useful from Lobster, or bound by hand |
| `SDL_strcasestr` | not useful from Lobster, or bound by hand |
| `SDL_strchr` | not useful from Lobster, or bound by hand |
| `SDL_strcmp` | not useful from Lobster, or bound by hand |
| `SDL_strdup` | not useful from Lobster, or bound by hand |
| `SDL_strlcat` | not useful from Lobster, or bound by hand |
| `SDL_strlcpy` | not useful from Lobster, or bound by hand |
| `SDL_strlen` | not useful from Lobster, or bound by hand |
| `SDL_strlwr` | not useful from Lobster, or bound by hand |
| `SDL_strncasecmp` | not useful from Lobster, or bound by hand |
| `SDL_strncmp` | not useful from Lobster, or bound by hand |
| `SDL_strndup` | not useful from Lobster, or bound by hand |
| `SDL_strnlen` | not useful from Lobster, or bound by hand |
| `SDL_strnstr` | not useful from Lobster, or bound by hand |
| `SDL_strpbrk` | not useful from Lobster, or bound by hand |
| `SDL_strrchr` | not useful from Lobster, or bound by hand |
| `SDL_strrev` | not useful from Lobster, or bound by hand |
| `SDL_strstr` | not useful from Lobster, or bound by hand |
| `SDL_strtod` | not useful from Lobster, or bound by hand |
| `SDL_strtok_r` | not useful from Lobster, or bound by hand |
| `SDL_strtol` | not useful from Lobster, or bound by hand |
| `SDL_strtoll` | not useful from Lobster, or bound by hand |
| `SDL_strtoul` | not useful from Lobster, or bound by hand |
| `SDL_strtoull` | not useful from Lobster, or bound by hand |
| `SDL_strupr` | not useful from Lobster, or bound by hand |
| `SDL_swprintf` | variadic or not declared on this platform |
| `SDL_unsetenv_unsafe` | not useful from Lobster, or bound by hand |
| `SDL_utf8strlcpy` | not useful from Lobster, or bound by hand |
| `SDL_utf8strlen` | not useful from Lobster, or bound by hand |
| `SDL_utf8strnlen` | not useful from Lobster, or bound by hand |
| `SDL_vasprintf` | va_list |
| `SDL_vsnprintf` | not useful from Lobster, or bound by hand |
| `SDL_vsscanf` | not useful from Lobster, or bound by hand |
| `SDL_vswprintf` | not useful from Lobster, or bound by hand |
| `SDL_wcscasecmp` | not useful from Lobster, or bound by hand |
| `SDL_wcscmp` | not useful from Lobster, or bound by hand |
| `SDL_wcsdup` | not useful from Lobster, or bound by hand |
| `SDL_wcslcat` | not useful from Lobster, or bound by hand |
| `SDL_wcslcpy` | not useful from Lobster, or bound by hand |
| `SDL_wcslen` | not useful from Lobster, or bound by hand |
| `SDL_wcsncasecmp` | not useful from Lobster, or bound by hand |
| `SDL_wcsncmp` | not useful from Lobster, or bound by hand |
| `SDL_wcsnlen` | not useful from Lobster, or bound by hand |
| `SDL_wcsnstr` | not useful from Lobster, or bound by hand |
| `SDL_wcsstr` | not useful from Lobster, or bound by hand |
| `SDL_wcstol` | not useful from Lobster, or bound by hand |

## Bound

| SDL | Lobster |
|---|---|
| `SDL_AcquireCameraFrame` | `SDL_AcquireCameraFrame(resource<camera>? camera) -> int, resource<surface>?` |
| `SDL_AcquireGPUCommandBuffer` | `SDL_AcquireGPUCommandBuffer(resource<gpudevice>? device) -> resource<gpucommandbuffer>?` |
| `SDL_AcquireGPUSwapchainTexture` | `SDL_AcquireGPUSwapchainTexture(resource<gpucommandbuffer>? command_buffer, resource<window>? window) -> resource<gputexture>?, int, int, bool` |
| `SDL_AddGamepadMapping` | `SDL_AddGamepadMapping(string? mapping) -> int` |
| `SDL_AddGamepadMappingsFromFile` | `SDL_AddGamepadMappingsFromFile(string? file) -> int` |
| `SDL_AddGamepadMappingsFromIO` | `SDL_AddGamepadMappingsFromIO(resource<iostream>? src, bool closeio) -> int` |
| `SDL_AddSurfaceAlternateImage` | `SDL_AddSurfaceAlternateImage(resource<surface>? surface, resource<surface>? image) -> bool` |
| `SDL_AddVulkanRenderSemaphores` | `SDL_AddVulkanRenderSemaphores(resource<renderer>? renderer, int wait_stage_mask, int wait_semaphore, int signal_semaphore) -> bool` |
| `SDL_AsyncIOFromFile` | `SDL_AsyncIOFromFile(string? file, string? mode) -> resource<asyncio>?` |
| `SDL_AudioDevicePaused` | `SDL_AudioDevicePaused(int devid) -> bool` |
| `SDL_AudioStreamDevicePaused` | `SDL_AudioStreamDevicePaused(resource<audiostream>? stream) -> bool` |
| `SDL_BeginGPUComputePass` | `SDL_BeginGPUComputePass(resource<gpucommandbuffer>? command_buffer, [sdl.GPUStorageTextureReadWriteBinding] storage_texture_bindings, [sdl.GPUStorageBufferReadWriteBinding] storage_buffer_bindings) -> resource<gpucomputepass>?` |
| `SDL_BeginGPUCopyPass` | `SDL_BeginGPUCopyPass(resource<gpucommandbuffer>? command_buffer) -> resource<gpucopypass>?` |
| `SDL_BeginGPURenderPass` | `SDL_BeginGPURenderPass(resource<gpucommandbuffer>? command_buffer, [sdl.GPUColorTargetInfo] color_target_infos, sdl.GPUDepthStencilTargetInfo? depth_stencil_target_info) -> resource<gpurenderpass>?` |
| `SDL_BindAudioStream` | `SDL_BindAudioStream(int devid, resource<audiostream>? stream) -> bool` |
| `SDL_BindAudioStreams` | `SDL_BindAudioStreams(int devid, [resource<audiostream>] streams) -> bool` |
| `SDL_BindGPUComputePipeline` | `SDL_BindGPUComputePipeline(resource<gpucomputepass>? compute_pass, resource<gpucomputepipeline>? compute_pipeline)` |
| `SDL_BindGPUComputeSamplers` | `SDL_BindGPUComputeSamplers(resource<gpucomputepass>? compute_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)` |
| `SDL_BindGPUComputeStorageBuffers` | `SDL_BindGPUComputeStorageBuffers(resource<gpucomputepass>? compute_pass, int first_slot, [resource<gpubuffer>] storage_buffers)` |
| `SDL_BindGPUComputeStorageTextures` | `SDL_BindGPUComputeStorageTextures(resource<gpucomputepass>? compute_pass, int first_slot, [resource<gputexture>] storage_textures)` |
| `SDL_BindGPUFragmentSamplers` | `SDL_BindGPUFragmentSamplers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)` |
| `SDL_BindGPUFragmentStorageBuffers` | `SDL_BindGPUFragmentStorageBuffers(resource<gpurenderpass>? render_pass, int first_slot, [resource<gpubuffer>] storage_buffers)` |
| `SDL_BindGPUFragmentStorageTextures` | `SDL_BindGPUFragmentStorageTextures(resource<gpurenderpass>? render_pass, int first_slot, [resource<gputexture>] storage_textures)` |
| `SDL_BindGPUGraphicsPipeline` | `SDL_BindGPUGraphicsPipeline(resource<gpurenderpass>? render_pass, resource<gpugraphicspipeline>? graphics_pipeline)` |
| `SDL_BindGPUIndexBuffer` | `SDL_BindGPUIndexBuffer(resource<gpurenderpass>? render_pass, [sdl.GPUBufferBinding] binding)` |
| `SDL_BindGPUVertexBuffers` | `SDL_BindGPUVertexBuffers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUBufferBinding] bindings)` |
| `SDL_BindGPUVertexSamplers` | `SDL_BindGPUVertexSamplers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)` |
| `SDL_BindGPUVertexStorageBuffers` | `SDL_BindGPUVertexStorageBuffers(resource<gpurenderpass>? render_pass, int first_slot, [resource<gpubuffer>] storage_buffers)` |
| `SDL_BindGPUVertexStorageTextures` | `SDL_BindGPUVertexStorageTextures(resource<gpurenderpass>? render_pass, int first_slot, [resource<gputexture>] storage_textures)` |
| `SDL_BlitGPUTexture` | `SDL_BlitGPUTexture(resource<gpucommandbuffer>? command_buffer, sdl.GPUBlitInfo? info)` |
| `SDL_BlitSurface` | `SDL_BlitSurface(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool` |
| `SDL_BlitSurface9Grid` | `SDL_BlitSurface9Grid(resource<surface>? src, sdl.Rect? srcrect, int left_width, int right_width, int top_height, int bottom_height, float scale, int scaleMode, resource<surface>? dst, sdl.Rect? dstrect) -> bool` |
| `SDL_BlitSurfaceScaled` | `SDL_BlitSurfaceScaled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool` |
| `SDL_BlitSurfaceTiled` | `SDL_BlitSurfaceTiled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool` |
| `SDL_BlitSurfaceTiledWithScale` | `SDL_BlitSurfaceTiledWithScale(resource<surface>? src, sdl.Rect? srcrect, float scale, int scaleMode, resource<surface>? dst, sdl.Rect? dstrect) -> bool` |
| `SDL_BlitSurfaceUnchecked` | `SDL_BlitSurfaceUnchecked(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool` |
| `SDL_BlitSurfaceUncheckedScaled` | `SDL_BlitSurfaceUncheckedScaled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool` |
| `SDL_BroadcastCondition` | `SDL_BroadcastCondition(resource<condition>? cond)` |
| `SDL_CalculateGPUTextureFormatSize` | `SDL_CalculateGPUTextureFormatSize(int format, int width, int height, int depth_or_layer_count) -> int` |
| `SDL_CancelGPUCommandBuffer` | `SDL_CancelGPUCommandBuffer(resource<gpucommandbuffer>? command_buffer) -> bool` |
| `SDL_CaptureMouse` | `SDL_CaptureMouse(bool enabled) -> bool` |
| `SDL_ClaimWindowForGPUDevice` | `SDL_ClaimWindowForGPUDevice(resource<gpudevice>? device, resource<window>? window) -> bool` |
| `SDL_ClearAudioStream` | `SDL_ClearAudioStream(resource<audiostream>? stream) -> bool` |
| `SDL_ClearClipboardData` | `SDL_ClearClipboardData() -> bool` |
| `SDL_ClearComposition` | `SDL_ClearComposition(resource<window>? window) -> bool` |
| `SDL_ClearError` | `SDL_ClearError() -> bool` |
| `SDL_ClearProperty` | `SDL_ClearProperty(int props, string? name) -> bool` |
| `SDL_ClearSurface` | `SDL_ClearSurface(resource<surface>? surface, float r, float g, float b, float a) -> bool` |
| `SDL_ClickTrayEntry` | `SDL_ClickTrayEntry(resource<trayentry>? entry)` |
| `SDL_CloseAudioDevice` | `SDL_CloseAudioDevice(int devid)` |
| `SDL_CloseCamera` | `SDL_CloseCamera(resource<camera>? camera)` |
| `SDL_CloseGamepad` | `SDL_CloseGamepad(resource<gamepad>? gamepad)` |
| `SDL_CloseHaptic` | `SDL_CloseHaptic(resource<haptic>? haptic)` |
| `SDL_CloseIO` | `SDL_CloseIO(resource<iostream>? context) -> bool` |
| `SDL_CloseJoystick` | `SDL_CloseJoystick(resource<joystick>? joystick)` |
| `SDL_CloseSensor` | `SDL_CloseSensor(resource<sensor>? sensor)` |
| `SDL_CloseStorage` | `SDL_CloseStorage(resource<storage>? storage) -> bool` |
| `SDL_ComposeCustomBlendMode` | `SDL_ComposeCustomBlendMode(int srcColorFactor, int dstColorFactor, int colorOperation, int srcAlphaFactor, int dstAlphaFactor, int alphaOperation) -> int` |
| `SDL_ConvertSurface` | `SDL_ConvertSurface(resource<surface>? surface, int format) -> resource<surface>?` |
| `SDL_ConvertSurfaceAndColorspace` | `SDL_ConvertSurfaceAndColorspace(resource<surface>? surface, int format, resource<palette>? palette, int colorspace, int props) -> resource<surface>?` |
| `SDL_CopyFile` | `SDL_CopyFile(string? oldpath, string? newpath) -> bool` |
| `SDL_CopyGPUBufferToBuffer` | `SDL_CopyGPUBufferToBuffer(resource<gpucopypass>? copy_pass, sdl.GPUBufferLocation? source, [sdl.GPUBufferLocation] destination, bool cycle)` |
| `SDL_CopyGPUTextureToTexture` | `SDL_CopyGPUTextureToTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureLocation? source, sdl.GPUTextureLocation? destination, int w, int h, int d, bool cycle)` |
| `SDL_CopyProperties` | `SDL_CopyProperties(int src, int dst) -> bool` |
| `SDL_CopyStorageFile` | `SDL_CopyStorageFile(resource<storage>? storage, string? oldpath, string? newpath) -> bool` |
| `SDL_CreateAnimatedCursor` | `SDL_CreateAnimatedCursor([sdl.CursorFrameInfo] frames, int hot_x, int hot_y) -> resource<cursor>?` |
| `SDL_CreateAsyncIOQueue` | `SDL_CreateAsyncIOQueue() -> resource<asyncioqueue>?` |
| `SDL_CreateAudioStream` | `SDL_CreateAudioStream(sdl.AudioSpec? src_spec, sdl.AudioSpec? dst_spec) -> resource<audiostream>?` |
| `SDL_CreateColorCursor` | `SDL_CreateColorCursor(resource<surface>? surface, int hot_x, int hot_y) -> resource<cursor>?` |
| `SDL_CreateCondition` | `SDL_CreateCondition() -> resource<condition>?` |
| `SDL_CreateDirectory` | `SDL_CreateDirectory(string? path) -> bool` |
| `SDL_CreateEnvironment` | `SDL_CreateEnvironment(bool populated) -> resource<environment>?` |
| `SDL_CreateGPUBuffer` | `SDL_CreateGPUBuffer(resource<gpudevice>? device, sdl.GPUBufferCreateInfo? createinfo) -> resource<gpubuffer>?` |
| `SDL_CreateGPUComputePipeline` | `SDL_CreateGPUComputePipeline(resource<gpudevice>? device, sdl.GPUComputePipelineCreateInfo? createinfo) -> resource<gpucomputepipeline>?` |
| `SDL_CreateGPUDevice` | `SDL_CreateGPUDevice(int format_flags, bool debug_mode, string? name) -> resource<gpudevice>?` |
| `SDL_CreateGPUDeviceWithProperties` | `SDL_CreateGPUDeviceWithProperties(int props) -> resource<gpudevice>?` |
| `SDL_CreateGPUGraphicsPipeline` | `SDL_CreateGPUGraphicsPipeline(resource<gpudevice>? device, sdl.GPUGraphicsPipelineCreateInfo? createinfo) -> resource<gpugraphicspipeline>?` |
| `SDL_CreateGPURenderState` | `SDL_CreateGPURenderState(resource<renderer>? renderer, sdl.GPURenderStateCreateInfo? createinfo) -> resource<gpurenderstate>?` |
| `SDL_CreateGPURenderer` | `SDL_CreateGPURenderer(resource<gpudevice>? device, resource<window>? window) -> resource<renderer>?` |
| `SDL_CreateGPUSampler` | `SDL_CreateGPUSampler(resource<gpudevice>? device, sdl.GPUSamplerCreateInfo? createinfo) -> resource<gpusampler>?` |
| `SDL_CreateGPUShader` | `SDL_CreateGPUShader(resource<gpudevice>? device, sdl.GPUShaderCreateInfo? createinfo) -> resource<gpushader>?` |
| `SDL_CreateGPUTexture` | `SDL_CreateGPUTexture(resource<gpudevice>? device, sdl.GPUTextureCreateInfo? createinfo) -> resource<gputexture>?` |
| `SDL_CreateGPUTransferBuffer` | `SDL_CreateGPUTransferBuffer(resource<gpudevice>? device, sdl.GPUTransferBufferCreateInfo? createinfo) -> resource<gputransferbuffer>?` |
| `SDL_CreateMutex` | `SDL_CreateMutex() -> resource<mutex>?` |
| `SDL_CreatePalette` | `SDL_CreatePalette(int ncolors) -> resource<palette>?` |
| `SDL_CreatePopupWindow` | `SDL_CreatePopupWindow(resource<window>? parent, int offset_x, int offset_y, int w, int h, int flags) -> resource<window>?` |
| `SDL_CreateProcessWithProperties` | `SDL_CreateProcessWithProperties(int props) -> resource<process>?` |
| `SDL_CreateProperties` | `SDL_CreateProperties() -> int` |
| `SDL_CreateRWLock` | `SDL_CreateRWLock() -> resource<rwlock>?` |
| `SDL_CreateRenderer` | `SDL_CreateRenderer(resource<window>? window, string? name) -> resource<renderer>?` |
| `SDL_CreateRendererWithProperties` | `SDL_CreateRendererWithProperties(int props) -> resource<renderer>?` |
| `SDL_CreateSemaphore` | `SDL_CreateSemaphore(int initial_value) -> resource<semaphore>?` |
| `SDL_CreateSoftwareRenderer` | `SDL_CreateSoftwareRenderer(resource<surface>? surface) -> resource<renderer>?` |
| `SDL_CreateStorageDirectory` | `SDL_CreateStorageDirectory(resource<storage>? storage, string? path) -> bool` |
| `SDL_CreateSurface` | `SDL_CreateSurface(int width, int height, int format) -> resource<surface>?` |
| `SDL_CreateSurfacePalette` | `SDL_CreateSurfacePalette(resource<surface>? surface) -> resource<palette>?` |
| `SDL_CreateSystemCursor` | `SDL_CreateSystemCursor(int id) -> resource<cursor>?` |
| `SDL_CreateTexture` | `SDL_CreateTexture(resource<renderer>? renderer, int format, int access, int w, int h) -> resource<texture>?` |
| `SDL_CreateTextureFromSurface` | `SDL_CreateTextureFromSurface(resource<renderer>? renderer, resource<surface>? surface) -> resource<texture>?` |
| `SDL_CreateTextureWithProperties` | `SDL_CreateTextureWithProperties(resource<renderer>? renderer, int props) -> resource<texture>?` |
| `SDL_CreateTray` | `SDL_CreateTray(resource<surface>? icon, string? tooltip) -> resource<tray>?` |
| `SDL_CreateTrayMenu` | `SDL_CreateTrayMenu(resource<tray>? tray) -> resource<traymenu>?` |
| `SDL_CreateTraySubmenu` | `SDL_CreateTraySubmenu(resource<trayentry>? entry) -> resource<traymenu>?` |
| `SDL_CreateWindow` | `SDL_CreateWindow(string? title, int w, int h, int flags) -> resource<window>?` |
| `SDL_CreateWindowAndRenderer` | `SDL_CreateWindowAndRenderer(string? title, int width, int height, int window_flags) -> resource<window>?, resource<renderer>?, bool` |
| `SDL_CreateWindowWithProperties` | `SDL_CreateWindowWithProperties(int props) -> resource<window>?` |
| `SDL_CursorVisible` | `SDL_CursorVisible() -> bool` |
| `SDL_DateTimeToTime` | `SDL_DateTimeToTime(sdl.DateTime? dt) -> int, bool` |
| `SDL_Delay` | `SDL_Delay(int ms)` |
| `SDL_DelayNS` | `SDL_DelayNS(int ns)` |
| `SDL_DelayPrecise` | `SDL_DelayPrecise(int ns)` |
| `SDL_DestroyAsyncIOQueue` | `SDL_DestroyAsyncIOQueue(resource<asyncioqueue>? queue)` |
| `SDL_DestroyAudioStream` | `SDL_DestroyAudioStream(resource<audiostream>? stream)` |
| `SDL_DestroyCondition` | `SDL_DestroyCondition(resource<condition>? cond)` |
| `SDL_DestroyCursor` | `SDL_DestroyCursor(resource<cursor>? cursor)` |
| `SDL_DestroyEnvironment` | `SDL_DestroyEnvironment(resource<environment>? env)` |
| `SDL_DestroyGPUDevice` | `SDL_DestroyGPUDevice(resource<gpudevice>? device)` |
| `SDL_DestroyGPURenderState` | `SDL_DestroyGPURenderState(resource<gpurenderstate>? state)` |
| `SDL_DestroyHapticEffect` | `SDL_DestroyHapticEffect(resource<haptic>? haptic, int effect)` |
| `SDL_DestroyMutex` | `SDL_DestroyMutex(resource<mutex>? mutex)` |
| `SDL_DestroyPalette` | `SDL_DestroyPalette(resource<palette>? palette)` |
| `SDL_DestroyProcess` | `SDL_DestroyProcess(resource<process>? process)` |
| `SDL_DestroyProperties` | `SDL_DestroyProperties(int props)` |
| `SDL_DestroyRWLock` | `SDL_DestroyRWLock(resource<rwlock>? rwlock)` |
| `SDL_DestroyRenderer` | `SDL_DestroyRenderer(resource<renderer>? renderer)` |
| `SDL_DestroySemaphore` | `SDL_DestroySemaphore(resource<semaphore>? sem)` |
| `SDL_DestroySurface` | `SDL_DestroySurface(resource<surface>? surface)` |
| `SDL_DestroyTexture` | `SDL_DestroyTexture(resource<texture>? texture)` |
| `SDL_DestroyTray` | `SDL_DestroyTray(resource<tray>? tray)` |
| `SDL_DestroyWindow` | `SDL_DestroyWindow(resource<window>? window)` |
| `SDL_DestroyWindowSurface` | `SDL_DestroyWindowSurface(resource<window>? window) -> bool` |
| `SDL_DetachVirtualJoystick` | `SDL_DetachVirtualJoystick(int instance_id) -> bool` |
| `SDL_DisableScreenSaver` | `SDL_DisableScreenSaver() -> bool` |
| `SDL_DispatchGPUCompute` | `SDL_DispatchGPUCompute(resource<gpucomputepass>? compute_pass, int groupcount_x, int groupcount_y, int groupcount_z)` |
| `SDL_DispatchGPUComputeIndirect` | `SDL_DispatchGPUComputeIndirect(resource<gpucomputepass>? compute_pass, resource<gpubuffer>? buffer, int offset)` |
| `SDL_DownloadFromGPUBuffer` | `SDL_DownloadFromGPUBuffer(resource<gpucopypass>? copy_pass, sdl.GPUBufferRegion? source, sdl.GPUTransferBufferLocation? destination)` |
| `SDL_DownloadFromGPUTexture` | `SDL_DownloadFromGPUTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureRegion? source, sdl.GPUTextureTransferInfo? destination)` |
| `SDL_DrawGPUIndexedPrimitives` | `SDL_DrawGPUIndexedPrimitives(resource<gpurenderpass>? render_pass, int num_indices, int num_instances, int first_index, int vertex_offset, int first_instance)` |
| `SDL_DrawGPUIndexedPrimitivesIndirect` | `SDL_DrawGPUIndexedPrimitivesIndirect(resource<gpurenderpass>? render_pass, resource<gpubuffer>? buffer, int offset, int draw_count)` |
| `SDL_DrawGPUPrimitives` | `SDL_DrawGPUPrimitives(resource<gpurenderpass>? render_pass, int num_vertices, int num_instances, int first_vertex, int first_instance)` |
| `SDL_DrawGPUPrimitivesIndirect` | `SDL_DrawGPUPrimitivesIndirect(resource<gpurenderpass>? render_pass, resource<gpubuffer>? buffer, int offset, int draw_count)` |
| `SDL_DuplicateSurface` | `SDL_DuplicateSurface(resource<surface>? surface) -> resource<surface>?` |
| `SDL_EnableScreenSaver` | `SDL_EnableScreenSaver() -> bool` |
| `SDL_EndGPUComputePass` | `SDL_EndGPUComputePass(resource<gpucomputepass>? compute_pass)` |
| `SDL_EndGPUCopyPass` | `SDL_EndGPUCopyPass(resource<gpucopypass>? copy_pass)` |
| `SDL_EndGPURenderPass` | `SDL_EndGPURenderPass(resource<gpurenderpass>? render_pass)` |
| `SDL_EventEnabled` | `SDL_EventEnabled(int type) -> bool` |
| `SDL_FillSurfaceRect` | `SDL_FillSurfaceRect(resource<surface>? dst, sdl.Rect? rect, int color) -> bool` |
| `SDL_FillSurfaceRects` | `SDL_FillSurfaceRects(resource<surface>? dst, [sdl.Rect] rects, int color) -> bool` |
| `SDL_FlashWindow` | `SDL_FlashWindow(resource<window>? window, int operation) -> bool` |
| `SDL_FlipSurface` | `SDL_FlipSurface(resource<surface>? surface, int flip) -> bool` |
| `SDL_FlushAudioStream` | `SDL_FlushAudioStream(resource<audiostream>? stream) -> bool` |
| `SDL_FlushEvent` | `SDL_FlushEvent(int type)` |
| `SDL_FlushEvents` | `SDL_FlushEvents(int minType, int maxType)` |
| `SDL_FlushIO` | `SDL_FlushIO(resource<iostream>? context) -> bool` |
| `SDL_FlushRenderer` | `SDL_FlushRenderer(resource<renderer>? renderer) -> bool` |
| `SDL_GL_ExtensionSupported` | `SDL_GL_ExtensionSupported(string? extension) -> bool` |
| `SDL_GL_GetAttribute` | `SDL_GL_GetAttribute(int attr) -> int, bool` |
| `SDL_GL_GetCurrentWindow` | `SDL_GL_GetCurrentWindow() -> resource<window>?` |
| `SDL_GL_GetSwapInterval` | `SDL_GL_GetSwapInterval() -> int, bool` |
| `SDL_GL_LoadLibrary` | `SDL_GL_LoadLibrary(string? path) -> bool` |
| `SDL_GL_ResetAttributes` | `SDL_GL_ResetAttributes()` |
| `SDL_GL_SetAttribute` | `SDL_GL_SetAttribute(int attr, int value) -> bool` |
| `SDL_GL_SetSwapInterval` | `SDL_GL_SetSwapInterval(int interval) -> bool` |
| `SDL_GL_SwapWindow` | `SDL_GL_SwapWindow(resource<window>? window) -> bool` |
| `SDL_GL_UnloadLibrary` | `SDL_GL_UnloadLibrary()` |
| `SDL_GPUSupportsProperties` | `SDL_GPUSupportsProperties(int props) -> bool` |
| `SDL_GPUSupportsShaderFormats` | `SDL_GPUSupportsShaderFormats(int format_flags, string? name) -> bool` |
| `SDL_GPUTextureFormatTexelBlockSize` | `SDL_GPUTextureFormatTexelBlockSize(int format) -> int` |
| `SDL_GPUTextureSupportsFormat` | `SDL_GPUTextureSupportsFormat(resource<gpudevice>? device, int format, int type, int usage) -> bool` |
| `SDL_GPUTextureSupportsSampleCount` | `SDL_GPUTextureSupportsSampleCount(resource<gpudevice>? device, int format, int sample_count) -> bool` |
| `SDL_GUIDToString` | `SDL_GUIDToString(sdl.GUID guid, int cbGUID) -> int` |
| `SDL_GamepadConnected` | `SDL_GamepadConnected(resource<gamepad>? gamepad) -> bool` |
| `SDL_GamepadEventsEnabled` | `SDL_GamepadEventsEnabled() -> bool` |
| `SDL_GamepadHasAxis` | `SDL_GamepadHasAxis(resource<gamepad>? gamepad, int axis) -> bool` |
| `SDL_GamepadHasButton` | `SDL_GamepadHasButton(resource<gamepad>? gamepad, int button) -> bool` |
| `SDL_GamepadHasSensor` | `SDL_GamepadHasSensor(resource<gamepad>? gamepad, int type) -> bool` |
| `SDL_GamepadSensorEnabled` | `SDL_GamepadSensorEnabled(resource<gamepad>? gamepad, int type) -> bool` |
| `SDL_GenerateMipmapsForGPUTexture` | `SDL_GenerateMipmapsForGPUTexture(resource<gpucommandbuffer>? command_buffer, resource<gputexture>? texture)` |
| `SDL_GetAppMetadataProperty` | `SDL_GetAppMetadataProperty(string? name) -> string` |
| `SDL_GetAssertionReport` | `SDL_GetAssertionReport() -> sdl.AssertData?` |
| `SDL_GetAsyncIOSize` | `SDL_GetAsyncIOSize(resource<asyncio>? asyncio) -> int` |
| `SDL_GetAudioDeviceFormat` | `SDL_GetAudioDeviceFormat(int devid) -> sdl.AudioSpec, int, bool` |
| `SDL_GetAudioDeviceGain` | `SDL_GetAudioDeviceGain(int devid) -> float` |
| `SDL_GetAudioDeviceName` | `SDL_GetAudioDeviceName(int devid) -> string` |
| `SDL_GetAudioDriver` | `SDL_GetAudioDriver(int index) -> string` |
| `SDL_GetAudioFormatName` | `SDL_GetAudioFormatName(int format) -> string` |
| `SDL_GetAudioStreamAvailable` | `SDL_GetAudioStreamAvailable(resource<audiostream>? stream) -> int` |
| `SDL_GetAudioStreamDevice` | `SDL_GetAudioStreamDevice(resource<audiostream>? stream) -> int` |
| `SDL_GetAudioStreamFormat` | `SDL_GetAudioStreamFormat(resource<audiostream>? stream) -> sdl.AudioSpec, sdl.AudioSpec, bool` |
| `SDL_GetAudioStreamFrequencyRatio` | `SDL_GetAudioStreamFrequencyRatio(resource<audiostream>? stream) -> float` |
| `SDL_GetAudioStreamGain` | `SDL_GetAudioStreamGain(resource<audiostream>? stream) -> float` |
| `SDL_GetAudioStreamProperties` | `SDL_GetAudioStreamProperties(resource<audiostream>? stream) -> int` |
| `SDL_GetAudioStreamQueued` | `SDL_GetAudioStreamQueued(resource<audiostream>? stream) -> int` |
| `SDL_GetBasePath` | `SDL_GetBasePath() -> string` |
| `SDL_GetBooleanProperty` | `SDL_GetBooleanProperty(int props, string? name, bool default_value) -> bool` |
| `SDL_GetCPUCacheLineSize` | `SDL_GetCPUCacheLineSize() -> int` |
| `SDL_GetCameraDriver` | `SDL_GetCameraDriver(int index) -> string` |
| `SDL_GetCameraFormat` | `SDL_GetCameraFormat(resource<camera>? camera) -> sdl.CameraSpec, bool` |
| `SDL_GetCameraID` | `SDL_GetCameraID(resource<camera>? camera) -> int` |
| `SDL_GetCameraName` | `SDL_GetCameraName(int instance_id) -> string` |
| `SDL_GetCameraPermissionState` | `SDL_GetCameraPermissionState(resource<camera>? camera) -> int` |
| `SDL_GetCameraPosition` | `SDL_GetCameraPosition(int instance_id) -> int` |
| `SDL_GetCameraProperties` | `SDL_GetCameraProperties(resource<camera>? camera) -> int` |
| `SDL_GetClipboardText` | `SDL_GetClipboardText() -> string` |
| `SDL_GetClosestFullscreenDisplayMode` | `SDL_GetClosestFullscreenDisplayMode(int displayID, int w, int h, float refresh_rate, bool include_high_density_modes) -> sdl.DisplayMode, bool` |
| `SDL_GetCurrentAudioDriver` | `SDL_GetCurrentAudioDriver() -> string` |
| `SDL_GetCurrentCameraDriver` | `SDL_GetCurrentCameraDriver() -> string` |
| `SDL_GetCurrentDirectory` | `SDL_GetCurrentDirectory() -> string` |
| `SDL_GetCurrentDisplayMode` | `SDL_GetCurrentDisplayMode(int displayID) -> sdl.DisplayMode?` |
| `SDL_GetCurrentDisplayOrientation` | `SDL_GetCurrentDisplayOrientation(int displayID) -> int` |
| `SDL_GetCurrentRenderOutputSize` | `SDL_GetCurrentRenderOutputSize(resource<renderer>? renderer) -> int, int, bool` |
| `SDL_GetCurrentThreadID` | `SDL_GetCurrentThreadID() -> int` |
| `SDL_GetCurrentTime` | `SDL_GetCurrentTime() -> int, bool` |
| `SDL_GetCurrentVideoDriver` | `SDL_GetCurrentVideoDriver() -> string` |
| `SDL_GetCursor` | `SDL_GetCursor() -> resource<cursor>?` |
| `SDL_GetDateTimeLocalePreferences` | `SDL_GetDateTimeLocalePreferences() -> int, int, bool` |
| `SDL_GetDayOfWeek` | `SDL_GetDayOfWeek(int year, int month, int day) -> int` |
| `SDL_GetDayOfYear` | `SDL_GetDayOfYear(int year, int month, int day) -> int` |
| `SDL_GetDaysInMonth` | `SDL_GetDaysInMonth(int year, int month) -> int` |
| `SDL_GetDefaultCursor` | `SDL_GetDefaultCursor() -> resource<cursor>?` |
| `SDL_GetDefaultTextureScaleMode` | `SDL_GetDefaultTextureScaleMode(resource<renderer>? renderer) -> int, bool` |
| `SDL_GetDesktopDisplayMode` | `SDL_GetDesktopDisplayMode(int displayID) -> sdl.DisplayMode?` |
| `SDL_GetDisplayBounds` | `SDL_GetDisplayBounds(int displayID) -> sdl.Rect, bool` |
| `SDL_GetDisplayContentScale` | `SDL_GetDisplayContentScale(int displayID) -> float` |
| `SDL_GetDisplayForPoint` | `SDL_GetDisplayForPoint(sdl.Point? point) -> int` |
| `SDL_GetDisplayForRect` | `SDL_GetDisplayForRect(sdl.Rect? rect) -> int` |
| `SDL_GetDisplayForWindow` | `SDL_GetDisplayForWindow(resource<window>? window) -> int` |
| `SDL_GetDisplayName` | `SDL_GetDisplayName(int displayID) -> string` |
| `SDL_GetDisplayProperties` | `SDL_GetDisplayProperties(int displayID) -> int` |
| `SDL_GetDisplayUsableBounds` | `SDL_GetDisplayUsableBounds(int displayID) -> sdl.Rect, bool` |
| `SDL_GetEnvironment` | `SDL_GetEnvironment() -> resource<environment>?` |
| `SDL_GetEnvironmentVariable` | `SDL_GetEnvironmentVariable(resource<environment>? env, string? name) -> string` |
| `SDL_GetError` | `SDL_GetError() -> string` |
| `SDL_GetFloatProperty` | `SDL_GetFloatProperty(int props, string? name, float default_value) -> float` |
| `SDL_GetGPUDeviceDriver` | `SDL_GetGPUDeviceDriver(resource<gpudevice>? device) -> string` |
| `SDL_GetGPUDriver` | `SDL_GetGPUDriver(int index) -> string` |
| `SDL_GetGPURendererDevice` | `SDL_GetGPURendererDevice(resource<renderer>? renderer) -> resource<gpudevice>?` |
| `SDL_GetGPUShaderFormats` | `SDL_GetGPUShaderFormats(resource<gpudevice>? device) -> int` |
| `SDL_GetGPUSwapchainTextureFormat` | `SDL_GetGPUSwapchainTextureFormat(resource<gpudevice>? device, resource<window>? window) -> int` |
| `SDL_GetGPUTextureFormatFromPixelFormat` | `SDL_GetGPUTextureFormatFromPixelFormat(int format) -> int` |
| `SDL_GetGamepadAppleSFSymbolsNameForAxis` | `SDL_GetGamepadAppleSFSymbolsNameForAxis(resource<gamepad>? gamepad, int axis) -> string` |
| `SDL_GetGamepadAppleSFSymbolsNameForButton` | `SDL_GetGamepadAppleSFSymbolsNameForButton(resource<gamepad>? gamepad, int button) -> string` |
| `SDL_GetGamepadAxis` | `SDL_GetGamepadAxis(resource<gamepad>? gamepad, int axis) -> int` |
| `SDL_GetGamepadAxisFromString` | `SDL_GetGamepadAxisFromString(string? str) -> int` |
| `SDL_GetGamepadButton` | `SDL_GetGamepadButton(resource<gamepad>? gamepad, int button) -> bool` |
| `SDL_GetGamepadButtonFromString` | `SDL_GetGamepadButtonFromString(string? str) -> int` |
| `SDL_GetGamepadButtonLabel` | `SDL_GetGamepadButtonLabel(resource<gamepad>? gamepad, int button) -> int` |
| `SDL_GetGamepadButtonLabelForType` | `SDL_GetGamepadButtonLabelForType(int type, int button) -> int` |
| `SDL_GetGamepadConnectionState` | `SDL_GetGamepadConnectionState(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadFirmwareVersion` | `SDL_GetGamepadFirmwareVersion(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadFromID` | `SDL_GetGamepadFromID(int instance_id) -> resource<gamepad>?` |
| `SDL_GetGamepadFromPlayerIndex` | `SDL_GetGamepadFromPlayerIndex(int player_index) -> resource<gamepad>?` |
| `SDL_GetGamepadGUIDForID` | `SDL_GetGamepadGUIDForID(int instance_id) -> sdl.GUID` |
| `SDL_GetGamepadID` | `SDL_GetGamepadID(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadJoystick` | `SDL_GetGamepadJoystick(resource<gamepad>? gamepad) -> resource<joystick>?` |
| `SDL_GetGamepadMapping` | `SDL_GetGamepadMapping(resource<gamepad>? gamepad) -> string` |
| `SDL_GetGamepadMappingForGUID` | `SDL_GetGamepadMappingForGUID(sdl.GUID guid) -> string` |
| `SDL_GetGamepadMappingForID` | `SDL_GetGamepadMappingForID(int instance_id) -> string` |
| `SDL_GetGamepadName` | `SDL_GetGamepadName(resource<gamepad>? gamepad) -> string` |
| `SDL_GetGamepadNameForID` | `SDL_GetGamepadNameForID(int instance_id) -> string` |
| `SDL_GetGamepadPath` | `SDL_GetGamepadPath(resource<gamepad>? gamepad) -> string` |
| `SDL_GetGamepadPathForID` | `SDL_GetGamepadPathForID(int instance_id) -> string` |
| `SDL_GetGamepadPlayerIndex` | `SDL_GetGamepadPlayerIndex(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadPlayerIndexForID` | `SDL_GetGamepadPlayerIndexForID(int instance_id) -> int` |
| `SDL_GetGamepadPowerInfo` | `SDL_GetGamepadPowerInfo(resource<gamepad>? gamepad) -> int, int` |
| `SDL_GetGamepadProduct` | `SDL_GetGamepadProduct(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadProductForID` | `SDL_GetGamepadProductForID(int instance_id) -> int` |
| `SDL_GetGamepadProductVersion` | `SDL_GetGamepadProductVersion(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadProductVersionForID` | `SDL_GetGamepadProductVersionForID(int instance_id) -> int` |
| `SDL_GetGamepadProperties` | `SDL_GetGamepadProperties(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadSensorData` | `SDL_GetGamepadSensorData(resource<gamepad>? gamepad, int type, int num_values) -> float, bool` |
| `SDL_GetGamepadSensorDataRate` | `SDL_GetGamepadSensorDataRate(resource<gamepad>? gamepad, int type) -> float` |
| `SDL_GetGamepadSerial` | `SDL_GetGamepadSerial(resource<gamepad>? gamepad) -> string` |
| `SDL_GetGamepadSteamHandle` | `SDL_GetGamepadSteamHandle(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadStringForAxis` | `SDL_GetGamepadStringForAxis(int axis) -> string` |
| `SDL_GetGamepadStringForButton` | `SDL_GetGamepadStringForButton(int button) -> string` |
| `SDL_GetGamepadStringForType` | `SDL_GetGamepadStringForType(int type) -> string` |
| `SDL_GetGamepadTouchpadFinger` | `SDL_GetGamepadTouchpadFinger(resource<gamepad>? gamepad, int touchpad, int finger) -> int, float, float, float, bool` |
| `SDL_GetGamepadType` | `SDL_GetGamepadType(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadTypeForID` | `SDL_GetGamepadTypeForID(int instance_id) -> int` |
| `SDL_GetGamepadTypeFromString` | `SDL_GetGamepadTypeFromString(string? str) -> int` |
| `SDL_GetGamepadVendor` | `SDL_GetGamepadVendor(resource<gamepad>? gamepad) -> int` |
| `SDL_GetGamepadVendorForID` | `SDL_GetGamepadVendorForID(int instance_id) -> int` |
| `SDL_GetGlobalMouseState` | `SDL_GetGlobalMouseState() -> float, float, int` |
| `SDL_GetGlobalProperties` | `SDL_GetGlobalProperties() -> int` |
| `SDL_GetGrabbedWindow` | `SDL_GetGrabbedWindow() -> resource<window>?` |
| `SDL_GetHapticEffectStatus` | `SDL_GetHapticEffectStatus(resource<haptic>? haptic, int effect) -> bool` |
| `SDL_GetHapticFeatures` | `SDL_GetHapticFeatures(resource<haptic>? haptic) -> int` |
| `SDL_GetHapticFromID` | `SDL_GetHapticFromID(int instance_id) -> resource<haptic>?` |
| `SDL_GetHapticID` | `SDL_GetHapticID(resource<haptic>? haptic) -> int` |
| `SDL_GetHapticName` | `SDL_GetHapticName(resource<haptic>? haptic) -> string` |
| `SDL_GetHapticNameForID` | `SDL_GetHapticNameForID(int instance_id) -> string` |
| `SDL_GetHint` | `SDL_GetHint(string? name) -> string` |
| `SDL_GetHintBoolean` | `SDL_GetHintBoolean(string? name, bool default_value) -> bool` |
| `SDL_GetIOProperties` | `SDL_GetIOProperties(resource<iostream>? context) -> int` |
| `SDL_GetIOSize` | `SDL_GetIOSize(resource<iostream>? context) -> int` |
| `SDL_GetIOStatus` | `SDL_GetIOStatus(resource<iostream>? context) -> int` |
| `SDL_GetJoystickAxis` | `SDL_GetJoystickAxis(resource<joystick>? joystick, int axis) -> int` |
| `SDL_GetJoystickAxisInitialState` | `SDL_GetJoystickAxisInitialState(resource<joystick>? joystick, int axis) -> int, bool` |
| `SDL_GetJoystickBall` | `SDL_GetJoystickBall(resource<joystick>? joystick, int ball) -> int, int, bool` |
| `SDL_GetJoystickButton` | `SDL_GetJoystickButton(resource<joystick>? joystick, int button) -> bool` |
| `SDL_GetJoystickConnectionState` | `SDL_GetJoystickConnectionState(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickFirmwareVersion` | `SDL_GetJoystickFirmwareVersion(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickFromID` | `SDL_GetJoystickFromID(int instance_id) -> resource<joystick>?` |
| `SDL_GetJoystickFromPlayerIndex` | `SDL_GetJoystickFromPlayerIndex(int player_index) -> resource<joystick>?` |
| `SDL_GetJoystickGUID` | `SDL_GetJoystickGUID(resource<joystick>? joystick) -> sdl.GUID` |
| `SDL_GetJoystickGUIDForID` | `SDL_GetJoystickGUIDForID(int instance_id) -> sdl.GUID` |
| `SDL_GetJoystickGUIDInfo` | `SDL_GetJoystickGUIDInfo(sdl.GUID guid) -> int, int, int, int` |
| `SDL_GetJoystickHat` | `SDL_GetJoystickHat(resource<joystick>? joystick, int hat) -> int` |
| `SDL_GetJoystickID` | `SDL_GetJoystickID(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickName` | `SDL_GetJoystickName(resource<joystick>? joystick) -> string` |
| `SDL_GetJoystickNameForID` | `SDL_GetJoystickNameForID(int instance_id) -> string` |
| `SDL_GetJoystickPath` | `SDL_GetJoystickPath(resource<joystick>? joystick) -> string` |
| `SDL_GetJoystickPathForID` | `SDL_GetJoystickPathForID(int instance_id) -> string` |
| `SDL_GetJoystickPlayerIndex` | `SDL_GetJoystickPlayerIndex(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickPlayerIndexForID` | `SDL_GetJoystickPlayerIndexForID(int instance_id) -> int` |
| `SDL_GetJoystickPowerInfo` | `SDL_GetJoystickPowerInfo(resource<joystick>? joystick) -> int, int` |
| `SDL_GetJoystickProduct` | `SDL_GetJoystickProduct(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickProductForID` | `SDL_GetJoystickProductForID(int instance_id) -> int` |
| `SDL_GetJoystickProductVersion` | `SDL_GetJoystickProductVersion(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickProductVersionForID` | `SDL_GetJoystickProductVersionForID(int instance_id) -> int` |
| `SDL_GetJoystickProperties` | `SDL_GetJoystickProperties(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickSerial` | `SDL_GetJoystickSerial(resource<joystick>? joystick) -> string` |
| `SDL_GetJoystickType` | `SDL_GetJoystickType(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickTypeForID` | `SDL_GetJoystickTypeForID(int instance_id) -> int` |
| `SDL_GetJoystickVendor` | `SDL_GetJoystickVendor(resource<joystick>? joystick) -> int` |
| `SDL_GetJoystickVendorForID` | `SDL_GetJoystickVendorForID(int instance_id) -> int` |
| `SDL_GetKeyFromName` | `SDL_GetKeyFromName(string? name) -> int` |
| `SDL_GetKeyFromScancode` | `SDL_GetKeyFromScancode(int scancode, int modstate, bool key_event) -> int` |
| `SDL_GetKeyName` | `SDL_GetKeyName(int key) -> string` |
| `SDL_GetKeyboardFocus` | `SDL_GetKeyboardFocus() -> resource<window>?` |
| `SDL_GetKeyboardNameForID` | `SDL_GetKeyboardNameForID(int instance_id) -> string` |
| `SDL_GetLogPriority` | `SDL_GetLogPriority(int category) -> int` |
| `SDL_GetMasksForPixelFormat` | `SDL_GetMasksForPixelFormat(int format) -> int, int, int, int, int, bool` |
| `SDL_GetMaxHapticEffects` | `SDL_GetMaxHapticEffects(resource<haptic>? haptic) -> int` |
| `SDL_GetMaxHapticEffectsPlaying` | `SDL_GetMaxHapticEffectsPlaying(resource<haptic>? haptic) -> int` |
| `SDL_GetModState` | `SDL_GetModState() -> int` |
| `SDL_GetMouseFocus` | `SDL_GetMouseFocus() -> resource<window>?` |
| `SDL_GetMouseNameForID` | `SDL_GetMouseNameForID(int instance_id) -> string` |
| `SDL_GetMouseState` | `SDL_GetMouseState() -> float, float, int` |
| `SDL_GetNaturalDisplayOrientation` | `SDL_GetNaturalDisplayOrientation(int displayID) -> int` |
| `SDL_GetNumAudioDrivers` | `SDL_GetNumAudioDrivers() -> int` |
| `SDL_GetNumCameraDrivers` | `SDL_GetNumCameraDrivers() -> int` |
| `SDL_GetNumGPUDrivers` | `SDL_GetNumGPUDrivers() -> int` |
| `SDL_GetNumGamepadTouchpadFingers` | `SDL_GetNumGamepadTouchpadFingers(resource<gamepad>? gamepad, int touchpad) -> int` |
| `SDL_GetNumGamepadTouchpads` | `SDL_GetNumGamepadTouchpads(resource<gamepad>? gamepad) -> int` |
| `SDL_GetNumHapticAxes` | `SDL_GetNumHapticAxes(resource<haptic>? haptic) -> int` |
| `SDL_GetNumJoystickAxes` | `SDL_GetNumJoystickAxes(resource<joystick>? joystick) -> int` |
| `SDL_GetNumJoystickBalls` | `SDL_GetNumJoystickBalls(resource<joystick>? joystick) -> int` |
| `SDL_GetNumJoystickButtons` | `SDL_GetNumJoystickButtons(resource<joystick>? joystick) -> int` |
| `SDL_GetNumJoystickHats` | `SDL_GetNumJoystickHats(resource<joystick>? joystick) -> int` |
| `SDL_GetNumLogicalCPUCores` | `SDL_GetNumLogicalCPUCores() -> int` |
| `SDL_GetNumRenderDrivers` | `SDL_GetNumRenderDrivers() -> int` |
| `SDL_GetNumVideoDrivers` | `SDL_GetNumVideoDrivers() -> int` |
| `SDL_GetNumberProperty` | `SDL_GetNumberProperty(int props, string? name, int default_value) -> int` |
| `SDL_GetPathInfo` | `SDL_GetPathInfo(string? path) -> sdl.PathInfo, bool` |
| `SDL_GetPenDeviceType` | `SDL_GetPenDeviceType(int instance_id) -> int` |
| `SDL_GetPerformanceCounter` | `SDL_GetPerformanceCounter() -> int` |
| `SDL_GetPerformanceFrequency` | `SDL_GetPerformanceFrequency() -> int` |
| `SDL_GetPixelFormatDetails` | `SDL_GetPixelFormatDetails(int format) -> sdl.PixelFormatDetails?` |
| `SDL_GetPixelFormatForMasks` | `SDL_GetPixelFormatForMasks(int bpp, int Rmask, int Gmask, int Bmask, int Amask) -> int` |
| `SDL_GetPixelFormatFromGPUTextureFormat` | `SDL_GetPixelFormatFromGPUTextureFormat(int format) -> int` |
| `SDL_GetPixelFormatName` | `SDL_GetPixelFormatName(int format) -> string` |
| `SDL_GetPlatform` | `SDL_GetPlatform() -> string` |
| `SDL_GetPowerInfo` | `SDL_GetPowerInfo() -> int, int, int` |
| `SDL_GetPrefPath` | `SDL_GetPrefPath(string? org, string? app) -> string` |
| `SDL_GetPrimaryDisplay` | `SDL_GetPrimaryDisplay() -> int` |
| `SDL_GetPrimarySelectionText` | `SDL_GetPrimarySelectionText() -> string` |
| `SDL_GetProcessInput` | `SDL_GetProcessInput(resource<process>? process) -> resource<iostream>?` |
| `SDL_GetProcessOutput` | `SDL_GetProcessOutput(resource<process>? process) -> resource<iostream>?` |
| `SDL_GetProcessProperties` | `SDL_GetProcessProperties(resource<process>? process) -> int` |
| `SDL_GetPropertyType` | `SDL_GetPropertyType(int props, string? name) -> int` |
| `SDL_GetRGB` | `SDL_GetRGB(int pixelvalue, sdl.PixelFormatDetails? format, resource<palette>? palette) -> int, int, int` |
| `SDL_GetRGBA` | `SDL_GetRGBA(int pixelvalue, sdl.PixelFormatDetails? format, resource<palette>? palette) -> int, int, int, int` |
| `SDL_GetRealGamepadType` | `SDL_GetRealGamepadType(resource<gamepad>? gamepad) -> int` |
| `SDL_GetRealGamepadTypeForID` | `SDL_GetRealGamepadTypeForID(int instance_id) -> int` |
| `SDL_GetRectAndLineIntersection` | `SDL_GetRectAndLineIntersection(sdl.Rect? rect) -> int, int, int, int, bool` |
| `SDL_GetRectAndLineIntersectionFloat` | `SDL_GetRectAndLineIntersectionFloat(sdl.FRect? rect) -> float, float, float, float, bool` |
| `SDL_GetRectEnclosingPoints` | `SDL_GetRectEnclosingPoints([sdl.Point] points, sdl.Rect? clip) -> sdl.Rect, bool` |
| `SDL_GetRectEnclosingPointsFloat` | `SDL_GetRectEnclosingPointsFloat([sdl.FPoint] points, sdl.FRect? clip) -> sdl.FRect, bool` |
| `SDL_GetRectIntersection` | `SDL_GetRectIntersection(sdl.Rect? A, sdl.Rect? B) -> sdl.Rect, bool` |
| `SDL_GetRectIntersectionFloat` | `SDL_GetRectIntersectionFloat(sdl.FRect? A, sdl.FRect? B) -> sdl.FRect, bool` |
| `SDL_GetRectUnion` | `SDL_GetRectUnion(sdl.Rect? A, sdl.Rect? B) -> sdl.Rect, bool` |
| `SDL_GetRectUnionFloat` | `SDL_GetRectUnionFloat(sdl.FRect? A, sdl.FRect? B) -> sdl.FRect, bool` |
| `SDL_GetRelativeMouseState` | `SDL_GetRelativeMouseState() -> float, float, int` |
| `SDL_GetRenderClipRect` | `SDL_GetRenderClipRect(resource<renderer>? renderer) -> sdl.Rect, bool` |
| `SDL_GetRenderColorScale` | `SDL_GetRenderColorScale(resource<renderer>? renderer) -> float, bool` |
| `SDL_GetRenderDrawBlendMode` | `SDL_GetRenderDrawBlendMode(resource<renderer>? renderer) -> int, bool` |
| `SDL_GetRenderDrawColor` | `SDL_GetRenderDrawColor(resource<renderer>? renderer) -> int, int, int, int, bool` |
| `SDL_GetRenderDrawColorFloat` | `SDL_GetRenderDrawColorFloat(resource<renderer>? renderer) -> float, float, float, float, bool` |
| `SDL_GetRenderDriver` | `SDL_GetRenderDriver(int index) -> string` |
| `SDL_GetRenderLogicalPresentation` | `SDL_GetRenderLogicalPresentation(resource<renderer>? renderer) -> int, int, int, bool` |
| `SDL_GetRenderLogicalPresentationRect` | `SDL_GetRenderLogicalPresentationRect(resource<renderer>? renderer) -> sdl.FRect, bool` |
| `SDL_GetRenderOutputSize` | `SDL_GetRenderOutputSize(resource<renderer>? renderer) -> int, int, bool` |
| `SDL_GetRenderSafeArea` | `SDL_GetRenderSafeArea(resource<renderer>? renderer) -> sdl.Rect, bool` |
| `SDL_GetRenderScale` | `SDL_GetRenderScale(resource<renderer>? renderer) -> float, float, bool` |
| `SDL_GetRenderTarget` | `SDL_GetRenderTarget(resource<renderer>? renderer) -> resource<texture>?` |
| `SDL_GetRenderTextureAddressMode` | `SDL_GetRenderTextureAddressMode(resource<renderer>? renderer) -> int, int, bool` |
| `SDL_GetRenderVSync` | `SDL_GetRenderVSync(resource<renderer>? renderer) -> int, bool` |
| `SDL_GetRenderViewport` | `SDL_GetRenderViewport(resource<renderer>? renderer) -> sdl.Rect, bool` |
| `SDL_GetRenderWindow` | `SDL_GetRenderWindow(resource<renderer>? renderer) -> resource<window>?` |
| `SDL_GetRenderer` | `SDL_GetRenderer(resource<window>? window) -> resource<renderer>?` |
| `SDL_GetRendererFromTexture` | `SDL_GetRendererFromTexture(resource<texture>? texture) -> resource<renderer>?` |
| `SDL_GetRendererName` | `SDL_GetRendererName(resource<renderer>? renderer) -> string` |
| `SDL_GetRendererProperties` | `SDL_GetRendererProperties(resource<renderer>? renderer) -> int` |
| `SDL_GetRevision` | `SDL_GetRevision() -> string` |
| `SDL_GetSIMDAlignment` | `SDL_GetSIMDAlignment() -> int` |
| `SDL_GetSandbox` | `SDL_GetSandbox() -> int` |
| `SDL_GetScancodeFromKey` | `SDL_GetScancodeFromKey(int key) -> int, int` |
| `SDL_GetScancodeFromName` | `SDL_GetScancodeFromName(string? name) -> int` |
| `SDL_GetScancodeName` | `SDL_GetScancodeName(int scancode) -> string` |
| `SDL_GetSemaphoreValue` | `SDL_GetSemaphoreValue(resource<semaphore>? sem) -> int` |
| `SDL_GetSensorData` | `SDL_GetSensorData(resource<sensor>? sensor, int num_values) -> float, bool` |
| `SDL_GetSensorFromID` | `SDL_GetSensorFromID(int instance_id) -> resource<sensor>?` |
| `SDL_GetSensorID` | `SDL_GetSensorID(resource<sensor>? sensor) -> int` |
| `SDL_GetSensorName` | `SDL_GetSensorName(resource<sensor>? sensor) -> string` |
| `SDL_GetSensorNameForID` | `SDL_GetSensorNameForID(int instance_id) -> string` |
| `SDL_GetSensorNonPortableType` | `SDL_GetSensorNonPortableType(resource<sensor>? sensor) -> int` |
| `SDL_GetSensorNonPortableTypeForID` | `SDL_GetSensorNonPortableTypeForID(int instance_id) -> int` |
| `SDL_GetSensorProperties` | `SDL_GetSensorProperties(resource<sensor>? sensor) -> int` |
| `SDL_GetSensorType` | `SDL_GetSensorType(resource<sensor>? sensor) -> int` |
| `SDL_GetSensorTypeForID` | `SDL_GetSensorTypeForID(int instance_id) -> int` |
| `SDL_GetSilenceValueForFormat` | `SDL_GetSilenceValueForFormat(int format) -> int` |
| `SDL_GetStorageFileSize` | `SDL_GetStorageFileSize(resource<storage>? storage, string? path) -> int, bool` |
| `SDL_GetStoragePathInfo` | `SDL_GetStoragePathInfo(resource<storage>? storage, string? path) -> sdl.PathInfo, bool` |
| `SDL_GetStorageSpaceRemaining` | `SDL_GetStorageSpaceRemaining(resource<storage>? storage) -> int` |
| `SDL_GetStringProperty` | `SDL_GetStringProperty(int props, string? name, string? default_value) -> string` |
| `SDL_GetSurfaceAlphaMod` | `SDL_GetSurfaceAlphaMod(resource<surface>? surface) -> int, bool` |
| `SDL_GetSurfaceBlendMode` | `SDL_GetSurfaceBlendMode(resource<surface>? surface) -> int, bool` |
| `SDL_GetSurfaceClipRect` | `SDL_GetSurfaceClipRect(resource<surface>? surface) -> sdl.Rect, bool` |
| `SDL_GetSurfaceColorKey` | `SDL_GetSurfaceColorKey(resource<surface>? surface) -> int, bool` |
| `SDL_GetSurfaceColorMod` | `SDL_GetSurfaceColorMod(resource<surface>? surface) -> int, int, int, bool` |
| `SDL_GetSurfaceColorspace` | `SDL_GetSurfaceColorspace(resource<surface>? surface) -> int` |
| `SDL_GetSurfacePalette` | `SDL_GetSurfacePalette(resource<surface>? surface) -> resource<palette>?` |
| `SDL_GetSurfaceProperties` | `SDL_GetSurfaceProperties(resource<surface>? surface) -> int` |
| `SDL_GetSystemPageSize` | `SDL_GetSystemPageSize() -> int` |
| `SDL_GetSystemRAM` | `SDL_GetSystemRAM() -> int` |
| `SDL_GetSystemTheme` | `SDL_GetSystemTheme() -> int` |
| `SDL_GetTextInputArea` | `SDL_GetTextInputArea(resource<window>? window) -> sdl.Rect, int, bool` |
| `SDL_GetTextureAlphaMod` | `SDL_GetTextureAlphaMod(resource<texture>? texture) -> int, bool` |
| `SDL_GetTextureAlphaModFloat` | `SDL_GetTextureAlphaModFloat(resource<texture>? texture) -> float, bool` |
| `SDL_GetTextureBlendMode` | `SDL_GetTextureBlendMode(resource<texture>? texture) -> int, bool` |
| `SDL_GetTextureColorMod` | `SDL_GetTextureColorMod(resource<texture>? texture) -> int, int, int, bool` |
| `SDL_GetTextureColorModFloat` | `SDL_GetTextureColorModFloat(resource<texture>? texture) -> float, float, float, bool` |
| `SDL_GetTexturePalette` | `SDL_GetTexturePalette(resource<texture>? texture) -> resource<palette>?` |
| `SDL_GetTextureProperties` | `SDL_GetTextureProperties(resource<texture>? texture) -> int` |
| `SDL_GetTextureScaleMode` | `SDL_GetTextureScaleMode(resource<texture>? texture) -> int, bool` |
| `SDL_GetTextureSize` | `SDL_GetTextureSize(resource<texture>? texture) -> float, float, bool` |
| `SDL_GetTicks` | `SDL_GetTicks() -> int` |
| `SDL_GetTicksNS` | `SDL_GetTicksNS() -> int` |
| `SDL_GetTouchDeviceName` | `SDL_GetTouchDeviceName(int touchID) -> string` |
| `SDL_GetTouchDeviceType` | `SDL_GetTouchDeviceType(int touchID) -> int` |
| `SDL_GetTrayEntryChecked` | `SDL_GetTrayEntryChecked(resource<trayentry>? entry) -> bool` |
| `SDL_GetTrayEntryEnabled` | `SDL_GetTrayEntryEnabled(resource<trayentry>? entry) -> bool` |
| `SDL_GetTrayEntryLabel` | `SDL_GetTrayEntryLabel(resource<trayentry>? entry) -> string` |
| `SDL_GetTrayEntryParent` | `SDL_GetTrayEntryParent(resource<trayentry>? entry) -> resource<traymenu>?` |
| `SDL_GetTrayMenu` | `SDL_GetTrayMenu(resource<tray>? tray) -> resource<traymenu>?` |
| `SDL_GetTrayMenuParentEntry` | `SDL_GetTrayMenuParentEntry(resource<traymenu>? menu) -> resource<trayentry>?` |
| `SDL_GetTrayMenuParentTray` | `SDL_GetTrayMenuParentTray(resource<traymenu>? menu) -> resource<tray>?` |
| `SDL_GetTraySubmenu` | `SDL_GetTraySubmenu(resource<trayentry>? entry) -> resource<traymenu>?` |
| `SDL_GetUserFolder` | `SDL_GetUserFolder(int folder) -> string` |
| `SDL_GetVersion` | `SDL_GetVersion() -> int` |
| `SDL_GetVideoDriver` | `SDL_GetVideoDriver(int index) -> string` |
| `SDL_GetWindowAspectRatio` | `SDL_GetWindowAspectRatio(resource<window>? window) -> float, float, bool` |
| `SDL_GetWindowBordersSize` | `SDL_GetWindowBordersSize(resource<window>? window) -> int, int, int, int, bool` |
| `SDL_GetWindowDisplayScale` | `SDL_GetWindowDisplayScale(resource<window>? window) -> float` |
| `SDL_GetWindowFlags` | `SDL_GetWindowFlags(resource<window>? window) -> int` |
| `SDL_GetWindowFromID` | `SDL_GetWindowFromID(int id) -> resource<window>?` |
| `SDL_GetWindowFullscreenMode` | `SDL_GetWindowFullscreenMode(resource<window>? window) -> sdl.DisplayMode?` |
| `SDL_GetWindowID` | `SDL_GetWindowID(resource<window>? window) -> int` |
| `SDL_GetWindowKeyboardGrab` | `SDL_GetWindowKeyboardGrab(resource<window>? window) -> bool` |
| `SDL_GetWindowMaximumSize` | `SDL_GetWindowMaximumSize(resource<window>? window) -> int, int, bool` |
| `SDL_GetWindowMinimumSize` | `SDL_GetWindowMinimumSize(resource<window>? window) -> int, int, bool` |
| `SDL_GetWindowMouseGrab` | `SDL_GetWindowMouseGrab(resource<window>? window) -> bool` |
| `SDL_GetWindowMouseRect` | `SDL_GetWindowMouseRect(resource<window>? window) -> sdl.Rect?` |
| `SDL_GetWindowOpacity` | `SDL_GetWindowOpacity(resource<window>? window) -> float` |
| `SDL_GetWindowParent` | `SDL_GetWindowParent(resource<window>? window) -> resource<window>?` |
| `SDL_GetWindowPixelDensity` | `SDL_GetWindowPixelDensity(resource<window>? window) -> float` |
| `SDL_GetWindowPixelFormat` | `SDL_GetWindowPixelFormat(resource<window>? window) -> int` |
| `SDL_GetWindowPosition` | `SDL_GetWindowPosition(resource<window>? window) -> int, int, bool` |
| `SDL_GetWindowProgressState` | `SDL_GetWindowProgressState(resource<window>? window) -> int` |
| `SDL_GetWindowProgressValue` | `SDL_GetWindowProgressValue(resource<window>? window) -> float` |
| `SDL_GetWindowProperties` | `SDL_GetWindowProperties(resource<window>? window) -> int` |
| `SDL_GetWindowRelativeMouseMode` | `SDL_GetWindowRelativeMouseMode(resource<window>? window) -> bool` |
| `SDL_GetWindowSafeArea` | `SDL_GetWindowSafeArea(resource<window>? window) -> sdl.Rect, bool` |
| `SDL_GetWindowSize` | `SDL_GetWindowSize(resource<window>? window) -> int, int, bool` |
| `SDL_GetWindowSizeInPixels` | `SDL_GetWindowSizeInPixels(resource<window>? window) -> int, int, bool` |
| `SDL_GetWindowSurface` | `SDL_GetWindowSurface(resource<window>? window) -> resource<surface>?` |
| `SDL_GetWindowSurfaceVSync` | `SDL_GetWindowSurfaceVSync(resource<window>? window) -> int, bool` |
| `SDL_GetWindowTitle` | `SDL_GetWindowTitle(resource<window>? window) -> string` |
| `SDL_HapticRumbleSupported` | `SDL_HapticRumbleSupported(resource<haptic>? haptic) -> bool` |
| `SDL_HasARMSIMD` | `SDL_HasARMSIMD() -> bool` |
| `SDL_HasAVX` | `SDL_HasAVX() -> bool` |
| `SDL_HasAVX2` | `SDL_HasAVX2() -> bool` |
| `SDL_HasAVX512F` | `SDL_HasAVX512F() -> bool` |
| `SDL_HasAltiVec` | `SDL_HasAltiVec() -> bool` |
| `SDL_HasClipboardData` | `SDL_HasClipboardData(string? mime_type) -> bool` |
| `SDL_HasClipboardText` | `SDL_HasClipboardText() -> bool` |
| `SDL_HasEvent` | `SDL_HasEvent(int type) -> bool` |
| `SDL_HasEvents` | `SDL_HasEvents(int minType, int maxType) -> bool` |
| `SDL_HasGamepad` | `SDL_HasGamepad() -> bool` |
| `SDL_HasJoystick` | `SDL_HasJoystick() -> bool` |
| `SDL_HasKeyboard` | `SDL_HasKeyboard() -> bool` |
| `SDL_HasLASX` | `SDL_HasLASX() -> bool` |
| `SDL_HasLSX` | `SDL_HasLSX() -> bool` |
| `SDL_HasMMX` | `SDL_HasMMX() -> bool` |
| `SDL_HasMouse` | `SDL_HasMouse() -> bool` |
| `SDL_HasNEON` | `SDL_HasNEON() -> bool` |
| `SDL_HasPrimarySelectionText` | `SDL_HasPrimarySelectionText() -> bool` |
| `SDL_HasProperty` | `SDL_HasProperty(int props, string? name) -> bool` |
| `SDL_HasRectIntersection` | `SDL_HasRectIntersection(sdl.Rect? A, sdl.Rect? B) -> bool` |
| `SDL_HasRectIntersectionFloat` | `SDL_HasRectIntersectionFloat(sdl.FRect? A, sdl.FRect? B) -> bool` |
| `SDL_HasSSE` | `SDL_HasSSE() -> bool` |
| `SDL_HasSSE2` | `SDL_HasSSE2() -> bool` |
| `SDL_HasSSE3` | `SDL_HasSSE3() -> bool` |
| `SDL_HasSSE41` | `SDL_HasSSE41() -> bool` |
| `SDL_HasSSE42` | `SDL_HasSSE42() -> bool` |
| `SDL_HasScreenKeyboardSupport` | `SDL_HasScreenKeyboardSupport() -> bool` |
| `SDL_HideCursor` | `SDL_HideCursor() -> bool` |
| `SDL_HideWindow` | `SDL_HideWindow(resource<window>? window) -> bool` |
| `SDL_IOFromConstMem` | `SDL_IOFromConstMem(string mem) -> resource<iostream>?` |
| `SDL_IOFromDynamicMem` | `SDL_IOFromDynamicMem() -> resource<iostream>?` |
| `SDL_IOFromFile` | `SDL_IOFromFile(string? file, string? mode) -> resource<iostream>?` |
| `SDL_InitHapticRumble` | `SDL_InitHapticRumble(resource<haptic>? haptic) -> bool` |
| `SDL_InitSubSystem` | `SDL_InitSubSystem(int flags) -> bool` |
| `SDL_InsertGPUDebugLabel` | `SDL_InsertGPUDebugLabel(resource<gpucommandbuffer>? command_buffer, string? text)` |
| `SDL_InsertTrayEntryAt` | `SDL_InsertTrayEntryAt(resource<traymenu>? menu, int pos, string? label, int flags) -> resource<trayentry>?` |
| `SDL_IsAudioDevicePhysical` | `SDL_IsAudioDevicePhysical(int devid) -> bool` |
| `SDL_IsAudioDevicePlayback` | `SDL_IsAudioDevicePlayback(int devid) -> bool` |
| `SDL_IsGamepad` | `SDL_IsGamepad(int instance_id) -> bool` |
| `SDL_IsJoystickHaptic` | `SDL_IsJoystickHaptic(resource<joystick>? joystick) -> bool` |
| `SDL_IsJoystickVirtual` | `SDL_IsJoystickVirtual(int instance_id) -> bool` |
| `SDL_IsMainThread` | `SDL_IsMainThread() -> bool` |
| `SDL_IsMouseHaptic` | `SDL_IsMouseHaptic() -> bool` |
| `SDL_IsTV` | `SDL_IsTV() -> bool` |
| `SDL_IsTablet` | `SDL_IsTablet() -> bool` |
| `SDL_JoystickConnected` | `SDL_JoystickConnected(resource<joystick>? joystick) -> bool` |
| `SDL_JoystickEventsEnabled` | `SDL_JoystickEventsEnabled() -> bool` |
| `SDL_KillProcess` | `SDL_KillProcess(resource<process>? process, bool force) -> bool` |
| `SDL_LoadBMP` | `SDL_LoadBMP(string? file) -> resource<surface>?` |
| `SDL_LoadBMP_IO` | `SDL_LoadBMP_IO(resource<iostream>? src, bool closeio) -> resource<surface>?` |
| `SDL_LoadPNG` | `SDL_LoadPNG(string? file) -> resource<surface>?` |
| `SDL_LoadPNG_IO` | `SDL_LoadPNG_IO(resource<iostream>? src, bool closeio) -> resource<surface>?` |
| `SDL_LoadSurface` | `SDL_LoadSurface(string? file) -> resource<surface>?` |
| `SDL_LoadSurface_IO` | `SDL_LoadSurface_IO(resource<iostream>? src, bool closeio) -> resource<surface>?` |
| `SDL_LockAudioStream` | `SDL_LockAudioStream(resource<audiostream>? stream) -> bool` |
| `SDL_LockJoysticks` | `SDL_LockJoysticks()` |
| `SDL_LockMutex` | `SDL_LockMutex(resource<mutex>? mutex)` |
| `SDL_LockProperties` | `SDL_LockProperties(int props) -> bool` |
| `SDL_LockRWLockForReading` | `SDL_LockRWLockForReading(resource<rwlock>? rwlock)` |
| `SDL_LockRWLockForWriting` | `SDL_LockRWLockForWriting(resource<rwlock>? rwlock)` |
| `SDL_LockSurface` | `SDL_LockSurface(resource<surface>? surface) -> bool` |
| `SDL_LockTextureToSurface` | `SDL_LockTextureToSurface(resource<texture>? texture, sdl.Rect? rect) -> resource<surface>?, bool` |
| `SDL_MapRGB` | `SDL_MapRGB(sdl.PixelFormatDetails? format, resource<palette>? palette, int r, int g, int b) -> int` |
| `SDL_MapRGBA` | `SDL_MapRGBA(sdl.PixelFormatDetails? format, resource<palette>? palette, int r, int g, int b, int a) -> int` |
| `SDL_MapSurfaceRGB` | `SDL_MapSurfaceRGB(resource<surface>? surface, int r, int g, int b) -> int` |
| `SDL_MapSurfaceRGBA` | `SDL_MapSurfaceRGBA(resource<surface>? surface, int r, int g, int b, int a) -> int` |
| `SDL_MaximizeWindow` | `SDL_MaximizeWindow(resource<window>? window) -> bool` |
| `SDL_MinimizeWindow` | `SDL_MinimizeWindow(resource<window>? window) -> bool` |
| `SDL_OnApplicationDidEnterBackground` | `SDL_OnApplicationDidEnterBackground()` |
| `SDL_OnApplicationDidEnterForeground` | `SDL_OnApplicationDidEnterForeground()` |
| `SDL_OnApplicationDidReceiveMemoryWarning` | `SDL_OnApplicationDidReceiveMemoryWarning()` |
| `SDL_OnApplicationWillEnterBackground` | `SDL_OnApplicationWillEnterBackground()` |
| `SDL_OnApplicationWillEnterForeground` | `SDL_OnApplicationWillEnterForeground()` |
| `SDL_OnApplicationWillTerminate` | `SDL_OnApplicationWillTerminate()` |
| `SDL_OpenAudioDevice` | `SDL_OpenAudioDevice(int devid, sdl.AudioSpec? spec) -> int` |
| `SDL_OpenCamera` | `SDL_OpenCamera(int instance_id, sdl.CameraSpec? spec) -> resource<camera>?` |
| `SDL_OpenFileStorage` | `SDL_OpenFileStorage(string? path) -> resource<storage>?` |
| `SDL_OpenGamepad` | `SDL_OpenGamepad(int instance_id) -> resource<gamepad>?` |
| `SDL_OpenHaptic` | `SDL_OpenHaptic(int instance_id) -> resource<haptic>?` |
| `SDL_OpenHapticFromJoystick` | `SDL_OpenHapticFromJoystick(resource<joystick>? joystick) -> resource<haptic>?` |
| `SDL_OpenHapticFromMouse` | `SDL_OpenHapticFromMouse() -> resource<haptic>?` |
| `SDL_OpenJoystick` | `SDL_OpenJoystick(int instance_id) -> resource<joystick>?` |
| `SDL_OpenSensor` | `SDL_OpenSensor(int instance_id) -> resource<sensor>?` |
| `SDL_OpenTitleStorage` | `SDL_OpenTitleStorage(string? override, int props) -> resource<storage>?` |
| `SDL_OpenURL` | `SDL_OpenURL(string? url) -> bool` |
| `SDL_OpenUserStorage` | `SDL_OpenUserStorage(string? org, string? app, int props) -> resource<storage>?` |
| `SDL_PauseAudioDevice` | `SDL_PauseAudioDevice(int devid) -> bool` |
| `SDL_PauseAudioStreamDevice` | `SDL_PauseAudioStreamDevice(resource<audiostream>? stream) -> bool` |
| `SDL_PauseHaptic` | `SDL_PauseHaptic(resource<haptic>? haptic) -> bool` |
| `SDL_PlayHapticRumble` | `SDL_PlayHapticRumble(resource<haptic>? haptic, float strength, int length) -> bool` |
| `SDL_PopGPUDebugGroup` | `SDL_PopGPUDebugGroup(resource<gpucommandbuffer>? command_buffer)` |
| `SDL_PremultiplySurfaceAlpha` | `SDL_PremultiplySurfaceAlpha(resource<surface>? surface, bool linear) -> bool` |
| `SDL_PumpEvents` | `SDL_PumpEvents()` |
| `SDL_PushGPUComputeUniformData` | `SDL_PushGPUComputeUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)` |
| `SDL_PushGPUDebugGroup` | `SDL_PushGPUDebugGroup(resource<gpucommandbuffer>? command_buffer, string? name)` |
| `SDL_PushGPUFragmentUniformData` | `SDL_PushGPUFragmentUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)` |
| `SDL_PushGPUVertexUniformData` | `SDL_PushGPUVertexUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)` |
| `SDL_PutAudioStreamData` | `SDL_PutAudioStreamData(resource<audiostream>? stream, string buf) -> bool` |
| `SDL_QueryGPUFence` | `SDL_QueryGPUFence(resource<gpudevice>? device, resource<gpufence>? fence) -> bool` |
| `SDL_Quit` | `SDL_Quit()` |
| `SDL_QuitSubSystem` | `SDL_QuitSubSystem(int flags)` |
| `SDL_RaiseWindow` | `SDL_RaiseWindow(resource<window>? window) -> bool` |
| `SDL_ReadS16BE` | `SDL_ReadS16BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS16LE` | `SDL_ReadS16LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS32BE` | `SDL_ReadS32BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS32LE` | `SDL_ReadS32LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS64BE` | `SDL_ReadS64BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS64LE` | `SDL_ReadS64LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadS8` | `SDL_ReadS8(resource<iostream>? src) -> int, bool` |
| `SDL_ReadSurfacePixel` | `SDL_ReadSurfacePixel(resource<surface>? surface, int x, int y) -> int, int, int, int, bool` |
| `SDL_ReadSurfacePixelFloat` | `SDL_ReadSurfacePixelFloat(resource<surface>? surface, int x, int y) -> float, float, float, float, bool` |
| `SDL_ReadU16BE` | `SDL_ReadU16BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU16LE` | `SDL_ReadU16LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU32BE` | `SDL_ReadU32BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU32LE` | `SDL_ReadU32LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU64BE` | `SDL_ReadU64BE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU64LE` | `SDL_ReadU64LE(resource<iostream>? src) -> int, bool` |
| `SDL_ReadU8` | `SDL_ReadU8(resource<iostream>? src) -> int, bool` |
| `SDL_RegisterEvents` | `SDL_RegisterEvents(int numevents) -> int` |
| `SDL_ReleaseCameraFrame` | `SDL_ReleaseCameraFrame(resource<camera>? camera, resource<surface>? frame)` |
| `SDL_ReleaseGPUBuffer` | `SDL_ReleaseGPUBuffer(resource<gpudevice>? device, resource<gpubuffer>? buffer)` |
| `SDL_ReleaseGPUComputePipeline` | `SDL_ReleaseGPUComputePipeline(resource<gpudevice>? device, resource<gpucomputepipeline>? compute_pipeline)` |
| `SDL_ReleaseGPUFence` | `SDL_ReleaseGPUFence(resource<gpudevice>? device, resource<gpufence>? fence)` |
| `SDL_ReleaseGPUGraphicsPipeline` | `SDL_ReleaseGPUGraphicsPipeline(resource<gpudevice>? device, resource<gpugraphicspipeline>? graphics_pipeline)` |
| `SDL_ReleaseGPUSampler` | `SDL_ReleaseGPUSampler(resource<gpudevice>? device, resource<gpusampler>? sampler)` |
| `SDL_ReleaseGPUShader` | `SDL_ReleaseGPUShader(resource<gpudevice>? device, resource<gpushader>? shader)` |
| `SDL_ReleaseGPUTexture` | `SDL_ReleaseGPUTexture(resource<gpudevice>? device, resource<gputexture>? texture)` |
| `SDL_ReleaseGPUTransferBuffer` | `SDL_ReleaseGPUTransferBuffer(resource<gpudevice>? device, resource<gputransferbuffer>? transfer_buffer)` |
| `SDL_ReleaseWindowFromGPUDevice` | `SDL_ReleaseWindowFromGPUDevice(resource<gpudevice>? device, resource<window>? window)` |
| `SDL_ReloadGamepadMappings` | `SDL_ReloadGamepadMappings() -> bool` |
| `SDL_RemovePath` | `SDL_RemovePath(string? path) -> bool` |
| `SDL_RemoveStoragePath` | `SDL_RemoveStoragePath(resource<storage>? storage, string? path) -> bool` |
| `SDL_RemoveSurfaceAlternateImages` | `SDL_RemoveSurfaceAlternateImages(resource<surface>? surface)` |
| `SDL_RemoveTimer` | `SDL_RemoveTimer(int id) -> bool` |
| `SDL_RemoveTrayEntry` | `SDL_RemoveTrayEntry(resource<trayentry>? entry)` |
| `SDL_RenamePath` | `SDL_RenamePath(string? oldpath, string? newpath) -> bool` |
| `SDL_RenameStoragePath` | `SDL_RenameStoragePath(resource<storage>? storage, string? oldpath, string? newpath) -> bool` |
| `SDL_RenderClear` | `SDL_RenderClear(resource<renderer>? renderer) -> bool` |
| `SDL_RenderClipEnabled` | `SDL_RenderClipEnabled(resource<renderer>? renderer) -> bool` |
| `SDL_RenderCoordinatesFromWindow` | `SDL_RenderCoordinatesFromWindow(resource<renderer>? renderer, float window_x, float window_y) -> float, float, bool` |
| `SDL_RenderCoordinatesToWindow` | `SDL_RenderCoordinatesToWindow(resource<renderer>? renderer, float x, float y) -> float, float, bool` |
| `SDL_RenderDebugText` | `SDL_RenderDebugText(resource<renderer>? renderer, float x, float y, string? str) -> bool` |
| `SDL_RenderFillRect` | `SDL_RenderFillRect(resource<renderer>? renderer, sdl.FRect? rect) -> bool` |
| `SDL_RenderFillRects` | `SDL_RenderFillRects(resource<renderer>? renderer, [sdl.FRect] rects) -> bool` |
| `SDL_RenderGeometry` | `SDL_RenderGeometry(resource<renderer>? renderer, resource<texture>? texture, [sdl.Vertex] vertices, [int] indices) -> bool` |
| `SDL_RenderLine` | `SDL_RenderLine(resource<renderer>? renderer, float x1, float y1, float x2, float y2) -> bool` |
| `SDL_RenderLines` | `SDL_RenderLines(resource<renderer>? renderer, [sdl.FPoint] points) -> bool` |
| `SDL_RenderPoint` | `SDL_RenderPoint(resource<renderer>? renderer, float x, float y) -> bool` |
| `SDL_RenderPoints` | `SDL_RenderPoints(resource<renderer>? renderer, [sdl.FPoint] points) -> bool` |
| `SDL_RenderPresent` | `SDL_RenderPresent(resource<renderer>? renderer) -> bool` |
| `SDL_RenderReadPixels` | `SDL_RenderReadPixels(resource<renderer>? renderer, sdl.Rect? rect) -> resource<surface>?` |
| `SDL_RenderRect` | `SDL_RenderRect(resource<renderer>? renderer, sdl.FRect? rect) -> bool` |
| `SDL_RenderRects` | `SDL_RenderRects(resource<renderer>? renderer, [sdl.FRect] rects) -> bool` |
| `SDL_RenderTexture` | `SDL_RenderTexture(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FRect? dstrect) -> bool` |
| `SDL_RenderTexture9Grid` | `SDL_RenderTexture9Grid(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float left_width, float right_width, float top_height, float bottom_height, float scale, sdl.FRect? dstrect) -> bool` |
| `SDL_RenderTexture9GridTiled` | `SDL_RenderTexture9GridTiled(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float left_width, float right_width, float top_height, float bottom_height, float scale, sdl.FRect? dstrect, float tileScale) -> bool` |
| `SDL_RenderTextureAffine` | `SDL_RenderTextureAffine(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FPoint? origin, sdl.FPoint? right, sdl.FPoint? down) -> bool` |
| `SDL_RenderTextureRotated` | `SDL_RenderTextureRotated(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FRect? dstrect, float angle, sdl.FPoint? center, int flip) -> bool` |
| `SDL_RenderTextureTiled` | `SDL_RenderTextureTiled(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float scale, sdl.FRect? dstrect) -> bool` |
| `SDL_RenderViewportSet` | `SDL_RenderViewportSet(resource<renderer>? renderer) -> bool` |
| `SDL_ResetAssertionReport` | `SDL_ResetAssertionReport()` |
| `SDL_ResetHint` | `SDL_ResetHint(string? name) -> bool` |
| `SDL_ResetHints` | `SDL_ResetHints()` |
| `SDL_ResetKeyboard` | `SDL_ResetKeyboard()` |
| `SDL_ResetLogPriorities` | `SDL_ResetLogPriorities()` |
| `SDL_RestoreWindow` | `SDL_RestoreWindow(resource<window>? window) -> bool` |
| `SDL_ResumeAudioDevice` | `SDL_ResumeAudioDevice(int devid) -> bool` |
| `SDL_ResumeAudioStreamDevice` | `SDL_ResumeAudioStreamDevice(resource<audiostream>? stream) -> bool` |
| `SDL_ResumeHaptic` | `SDL_ResumeHaptic(resource<haptic>? haptic) -> bool` |
| `SDL_RotateSurface` | `SDL_RotateSurface(resource<surface>? surface, float angle) -> resource<surface>?` |
| `SDL_RumbleGamepad` | `SDL_RumbleGamepad(resource<gamepad>? gamepad, int low_frequency_rumble, int high_frequency_rumble, int duration_ms) -> bool` |
| `SDL_RumbleGamepadTriggers` | `SDL_RumbleGamepadTriggers(resource<gamepad>? gamepad, int left_rumble, int right_rumble, int duration_ms) -> bool` |
| `SDL_RumbleJoystick` | `SDL_RumbleJoystick(resource<joystick>? joystick, int low_frequency_rumble, int high_frequency_rumble, int duration_ms) -> bool` |
| `SDL_RumbleJoystickTriggers` | `SDL_RumbleJoystickTriggers(resource<joystick>? joystick, int left_rumble, int right_rumble, int duration_ms) -> bool` |
| `SDL_RunHapticEffect` | `SDL_RunHapticEffect(resource<haptic>? haptic, int effect, int iterations) -> bool` |
| `SDL_SaveBMP` | `SDL_SaveBMP(resource<surface>? surface, string? file) -> bool` |
| `SDL_SaveBMP_IO` | `SDL_SaveBMP_IO(resource<surface>? surface, resource<iostream>? dst, bool closeio) -> bool` |
| `SDL_SavePNG` | `SDL_SavePNG(resource<surface>? surface, string? file) -> bool` |
| `SDL_SavePNG_IO` | `SDL_SavePNG_IO(resource<surface>? surface, resource<iostream>? dst, bool closeio) -> bool` |
| `SDL_ScaleSurface` | `SDL_ScaleSurface(resource<surface>? surface, int width, int height, int scaleMode) -> resource<surface>?` |
| `SDL_ScreenKeyboardShown` | `SDL_ScreenKeyboardShown(resource<window>? window) -> bool` |
| `SDL_ScreenSaverEnabled` | `SDL_ScreenSaverEnabled() -> bool` |
| `SDL_SeekIO` | `SDL_SeekIO(resource<iostream>? context, int offset, int whence) -> int` |
| `SDL_SendGamepadEffect` | `SDL_SendGamepadEffect(resource<gamepad>? gamepad, string data) -> bool` |
| `SDL_SendJoystickEffect` | `SDL_SendJoystickEffect(resource<joystick>? joystick, string data) -> bool` |
| `SDL_SendJoystickVirtualSensorData` | `SDL_SendJoystickVirtualSensorData(resource<joystick>? joystick, int type, int sensor_timestamp, [float] data) -> bool` |
| `SDL_SetAppMetadata` | `SDL_SetAppMetadata(string? appname, string? appversion, string? appidentifier) -> bool` |
| `SDL_SetAppMetadataProperty` | `SDL_SetAppMetadataProperty(string? name, string? value) -> bool` |
| `SDL_SetAudioDeviceGain` | `SDL_SetAudioDeviceGain(int devid, float gain) -> bool` |
| `SDL_SetAudioStreamFormat` | `SDL_SetAudioStreamFormat(resource<audiostream>? stream, sdl.AudioSpec? src_spec, sdl.AudioSpec? dst_spec) -> bool` |
| `SDL_SetAudioStreamFrequencyRatio` | `SDL_SetAudioStreamFrequencyRatio(resource<audiostream>? stream, float ratio) -> bool` |
| `SDL_SetAudioStreamGain` | `SDL_SetAudioStreamGain(resource<audiostream>? stream, float gain) -> bool` |
| `SDL_SetAudioStreamInputChannelMap` | `SDL_SetAudioStreamInputChannelMap(resource<audiostream>? stream, [int] chmap) -> bool` |
| `SDL_SetAudioStreamOutputChannelMap` | `SDL_SetAudioStreamOutputChannelMap(resource<audiostream>? stream, [int] chmap) -> bool` |
| `SDL_SetBooleanProperty` | `SDL_SetBooleanProperty(int props, string? name, bool value) -> bool` |
| `SDL_SetClipboardText` | `SDL_SetClipboardText(string? text) -> bool` |
| `SDL_SetCursor` | `SDL_SetCursor(resource<cursor>? cursor) -> bool` |
| `SDL_SetDefaultTextureScaleMode` | `SDL_SetDefaultTextureScaleMode(resource<renderer>? renderer, int scale_mode) -> bool` |
| `SDL_SetEnvironmentVariable` | `SDL_SetEnvironmentVariable(resource<environment>? env, string? name, string? value, bool overwrite) -> bool` |
| `SDL_SetEventEnabled` | `SDL_SetEventEnabled(int type, bool enabled)` |
| `SDL_SetFloatProperty` | `SDL_SetFloatProperty(int props, string? name, float value) -> bool` |
| `SDL_SetGPUAllowedFramesInFlight` | `SDL_SetGPUAllowedFramesInFlight(resource<gpudevice>? device, int allowed_frames_in_flight) -> bool` |
| `SDL_SetGPUBlendConstants` | `SDL_SetGPUBlendConstants(resource<gpurenderpass>? render_pass, sdl.FColor blend_constants)` |
| `SDL_SetGPUBufferName` | `SDL_SetGPUBufferName(resource<gpudevice>? device, resource<gpubuffer>? buffer, string? text)` |
| `SDL_SetGPURenderState` | `SDL_SetGPURenderState(resource<renderer>? renderer, resource<gpurenderstate>? state) -> bool` |
| `SDL_SetGPURenderStateFragmentUniforms` | `SDL_SetGPURenderStateFragmentUniforms(resource<gpurenderstate>? state, int slot_index, string data) -> bool` |
| `SDL_SetGPUScissor` | `SDL_SetGPUScissor(resource<gpurenderpass>? render_pass, sdl.Rect? scissor)` |
| `SDL_SetGPUStencilReference` | `SDL_SetGPUStencilReference(resource<gpurenderpass>? render_pass, int reference)` |
| `SDL_SetGPUSwapchainParameters` | `SDL_SetGPUSwapchainParameters(resource<gpudevice>? device, resource<window>? window, int swapchain_composition, int present_mode) -> bool` |
| `SDL_SetGPUTextureName` | `SDL_SetGPUTextureName(resource<gpudevice>? device, resource<gputexture>? texture, string? text)` |
| `SDL_SetGPUViewport` | `SDL_SetGPUViewport(resource<gpurenderpass>? render_pass, sdl.GPUViewport? viewport)` |
| `SDL_SetGamepadEventsEnabled` | `SDL_SetGamepadEventsEnabled(bool enabled)` |
| `SDL_SetGamepadLED` | `SDL_SetGamepadLED(resource<gamepad>? gamepad, int red, int green, int blue) -> bool` |
| `SDL_SetGamepadMapping` | `SDL_SetGamepadMapping(int instance_id, string? mapping) -> bool` |
| `SDL_SetGamepadPlayerIndex` | `SDL_SetGamepadPlayerIndex(resource<gamepad>? gamepad, int player_index) -> bool` |
| `SDL_SetGamepadSensorEnabled` | `SDL_SetGamepadSensorEnabled(resource<gamepad>? gamepad, int type, bool enabled) -> bool` |
| `SDL_SetHapticAutocenter` | `SDL_SetHapticAutocenter(resource<haptic>? haptic, int autocenter) -> bool` |
| `SDL_SetHapticGain` | `SDL_SetHapticGain(resource<haptic>? haptic, int gain) -> bool` |
| `SDL_SetHint` | `SDL_SetHint(string? name, string? value) -> bool` |
| `SDL_SetHintWithPriority` | `SDL_SetHintWithPriority(string? name, string? value, int priority) -> bool` |
| `SDL_SetJoystickEventsEnabled` | `SDL_SetJoystickEventsEnabled(bool enabled)` |
| `SDL_SetJoystickLED` | `SDL_SetJoystickLED(resource<joystick>? joystick, int red, int green, int blue) -> bool` |
| `SDL_SetJoystickPlayerIndex` | `SDL_SetJoystickPlayerIndex(resource<joystick>? joystick, int player_index) -> bool` |
| `SDL_SetJoystickVirtualAxis` | `SDL_SetJoystickVirtualAxis(resource<joystick>? joystick, int axis, int value) -> bool` |
| `SDL_SetJoystickVirtualBall` | `SDL_SetJoystickVirtualBall(resource<joystick>? joystick, int ball, int xrel, int yrel) -> bool` |
| `SDL_SetJoystickVirtualButton` | `SDL_SetJoystickVirtualButton(resource<joystick>? joystick, int button, bool down) -> bool` |
| `SDL_SetJoystickVirtualHat` | `SDL_SetJoystickVirtualHat(resource<joystick>? joystick, int hat, int value) -> bool` |
| `SDL_SetJoystickVirtualTouchpad` | `SDL_SetJoystickVirtualTouchpad(resource<joystick>? joystick, int touchpad, int finger, bool down, float x, float y, float pressure) -> bool` |
| `SDL_SetLogPriorities` | `SDL_SetLogPriorities(int priority)` |
| `SDL_SetLogPriority` | `SDL_SetLogPriority(int category, int priority)` |
| `SDL_SetLogPriorityPrefix` | `SDL_SetLogPriorityPrefix(int priority, string? prefix) -> bool` |
| `SDL_SetModState` | `SDL_SetModState(int modstate)` |
| `SDL_SetNumberProperty` | `SDL_SetNumberProperty(int props, string? name, int value) -> bool` |
| `SDL_SetPaletteColors` | `SDL_SetPaletteColors(resource<palette>? palette, sdl.Color? colors, int firstcolor, int ncolors) -> bool` |
| `SDL_SetPrimarySelectionText` | `SDL_SetPrimarySelectionText(string? text) -> bool` |
| `SDL_SetRenderClipRect` | `SDL_SetRenderClipRect(resource<renderer>? renderer, sdl.Rect? rect) -> bool` |
| `SDL_SetRenderColorScale` | `SDL_SetRenderColorScale(resource<renderer>? renderer, float scale) -> bool` |
| `SDL_SetRenderDrawBlendMode` | `SDL_SetRenderDrawBlendMode(resource<renderer>? renderer, int blendMode) -> bool` |
| `SDL_SetRenderDrawColor` | `SDL_SetRenderDrawColor(resource<renderer>? renderer, int r, int g, int b, int a) -> bool` |
| `SDL_SetRenderDrawColorFloat` | `SDL_SetRenderDrawColorFloat(resource<renderer>? renderer, float r, float g, float b, float a) -> bool` |
| `SDL_SetRenderLogicalPresentation` | `SDL_SetRenderLogicalPresentation(resource<renderer>? renderer, int w, int h, int mode) -> bool` |
| `SDL_SetRenderScale` | `SDL_SetRenderScale(resource<renderer>? renderer, float scaleX, float scaleY) -> bool` |
| `SDL_SetRenderTarget` | `SDL_SetRenderTarget(resource<renderer>? renderer, resource<texture>? texture) -> bool` |
| `SDL_SetRenderTextureAddressMode` | `SDL_SetRenderTextureAddressMode(resource<renderer>? renderer, int u_mode, int v_mode) -> bool` |
| `SDL_SetRenderVSync` | `SDL_SetRenderVSync(resource<renderer>? renderer, int vsync) -> bool` |
| `SDL_SetRenderViewport` | `SDL_SetRenderViewport(resource<renderer>? renderer, sdl.Rect? rect) -> bool` |
| `SDL_SetScancodeName` | `SDL_SetScancodeName(int scancode, string? name) -> bool` |
| `SDL_SetStringProperty` | `SDL_SetStringProperty(int props, string? name, string? value) -> bool` |
| `SDL_SetSurfaceAlphaMod` | `SDL_SetSurfaceAlphaMod(resource<surface>? surface, int alpha) -> bool` |
| `SDL_SetSurfaceBlendMode` | `SDL_SetSurfaceBlendMode(resource<surface>? surface, int blendMode) -> bool` |
| `SDL_SetSurfaceClipRect` | `SDL_SetSurfaceClipRect(resource<surface>? surface, sdl.Rect? rect) -> bool` |
| `SDL_SetSurfaceColorKey` | `SDL_SetSurfaceColorKey(resource<surface>? surface, bool enabled, int key) -> bool` |
| `SDL_SetSurfaceColorMod` | `SDL_SetSurfaceColorMod(resource<surface>? surface, int r, int g, int b) -> bool` |
| `SDL_SetSurfaceColorspace` | `SDL_SetSurfaceColorspace(resource<surface>? surface, int colorspace) -> bool` |
| `SDL_SetSurfacePalette` | `SDL_SetSurfacePalette(resource<surface>? surface, resource<palette>? palette) -> bool` |
| `SDL_SetSurfaceRLE` | `SDL_SetSurfaceRLE(resource<surface>? surface, bool enabled) -> bool` |
| `SDL_SetTextInputArea` | `SDL_SetTextInputArea(resource<window>? window, sdl.Rect? rect, int cursor) -> bool` |
| `SDL_SetTextureAlphaMod` | `SDL_SetTextureAlphaMod(resource<texture>? texture, int alpha) -> bool` |
| `SDL_SetTextureAlphaModFloat` | `SDL_SetTextureAlphaModFloat(resource<texture>? texture, float alpha) -> bool` |
| `SDL_SetTextureBlendMode` | `SDL_SetTextureBlendMode(resource<texture>? texture, int blendMode) -> bool` |
| `SDL_SetTextureColorMod` | `SDL_SetTextureColorMod(resource<texture>? texture, int r, int g, int b) -> bool` |
| `SDL_SetTextureColorModFloat` | `SDL_SetTextureColorModFloat(resource<texture>? texture, float r, float g, float b) -> bool` |
| `SDL_SetTexturePalette` | `SDL_SetTexturePalette(resource<texture>? texture, resource<palette>? palette) -> bool` |
| `SDL_SetTextureScaleMode` | `SDL_SetTextureScaleMode(resource<texture>? texture, int scaleMode) -> bool` |
| `SDL_SetTrayEntryChecked` | `SDL_SetTrayEntryChecked(resource<trayentry>? entry, bool checked)` |
| `SDL_SetTrayEntryEnabled` | `SDL_SetTrayEntryEnabled(resource<trayentry>? entry, bool enabled)` |
| `SDL_SetTrayEntryLabel` | `SDL_SetTrayEntryLabel(resource<trayentry>? entry, string? label)` |
| `SDL_SetTrayIcon` | `SDL_SetTrayIcon(resource<tray>? tray, resource<surface>? icon)` |
| `SDL_SetTrayTooltip` | `SDL_SetTrayTooltip(resource<tray>? tray, string? tooltip)` |
| `SDL_SetWindowAlwaysOnTop` | `SDL_SetWindowAlwaysOnTop(resource<window>? window, bool on_top) -> bool` |
| `SDL_SetWindowAspectRatio` | `SDL_SetWindowAspectRatio(resource<window>? window, float min_aspect, float max_aspect) -> bool` |
| `SDL_SetWindowBordered` | `SDL_SetWindowBordered(resource<window>? window, bool bordered) -> bool` |
| `SDL_SetWindowFillDocument` | `SDL_SetWindowFillDocument(resource<window>? window, bool fill) -> bool` |
| `SDL_SetWindowFocusable` | `SDL_SetWindowFocusable(resource<window>? window, bool focusable) -> bool` |
| `SDL_SetWindowFullscreen` | `SDL_SetWindowFullscreen(resource<window>? window, bool fullscreen) -> bool` |
| `SDL_SetWindowFullscreenMode` | `SDL_SetWindowFullscreenMode(resource<window>? window, sdl.DisplayMode? mode) -> bool` |
| `SDL_SetWindowIcon` | `SDL_SetWindowIcon(resource<window>? window, resource<surface>? icon) -> bool` |
| `SDL_SetWindowKeyboardGrab` | `SDL_SetWindowKeyboardGrab(resource<window>? window, bool grabbed) -> bool` |
| `SDL_SetWindowMaximumSize` | `SDL_SetWindowMaximumSize(resource<window>? window, int max_w, int max_h) -> bool` |
| `SDL_SetWindowMinimumSize` | `SDL_SetWindowMinimumSize(resource<window>? window, int min_w, int min_h) -> bool` |
| `SDL_SetWindowModal` | `SDL_SetWindowModal(resource<window>? window, bool modal) -> bool` |
| `SDL_SetWindowMouseGrab` | `SDL_SetWindowMouseGrab(resource<window>? window, bool grabbed) -> bool` |
| `SDL_SetWindowMouseRect` | `SDL_SetWindowMouseRect(resource<window>? window, sdl.Rect? rect) -> bool` |
| `SDL_SetWindowOpacity` | `SDL_SetWindowOpacity(resource<window>? window, float opacity) -> bool` |
| `SDL_SetWindowParent` | `SDL_SetWindowParent(resource<window>? window, resource<window>? parent) -> bool` |
| `SDL_SetWindowPosition` | `SDL_SetWindowPosition(resource<window>? window, int x, int y) -> bool` |
| `SDL_SetWindowProgressState` | `SDL_SetWindowProgressState(resource<window>? window, int state) -> bool` |
| `SDL_SetWindowProgressValue` | `SDL_SetWindowProgressValue(resource<window>? window, float value) -> bool` |
| `SDL_SetWindowRelativeMouseMode` | `SDL_SetWindowRelativeMouseMode(resource<window>? window, bool enabled) -> bool` |
| `SDL_SetWindowResizable` | `SDL_SetWindowResizable(resource<window>? window, bool resizable) -> bool` |
| `SDL_SetWindowShape` | `SDL_SetWindowShape(resource<window>? window, resource<surface>? shape) -> bool` |
| `SDL_SetWindowSize` | `SDL_SetWindowSize(resource<window>? window, int w, int h) -> bool` |
| `SDL_SetWindowSurfaceVSync` | `SDL_SetWindowSurfaceVSync(resource<window>? window, int vsync) -> bool` |
| `SDL_SetWindowTitle` | `SDL_SetWindowTitle(resource<window>? window, string? title) -> bool` |
| `SDL_ShowCursor` | `SDL_ShowCursor() -> bool` |
| `SDL_ShowSimpleMessageBox` | `SDL_ShowSimpleMessageBox(int flags, string? title, string? message, resource<window>? window) -> bool` |
| `SDL_ShowWindow` | `SDL_ShowWindow(resource<window>? window) -> bool` |
| `SDL_ShowWindowSystemMenu` | `SDL_ShowWindowSystemMenu(resource<window>? window, int x, int y) -> bool` |
| `SDL_SignalAsyncIOQueue` | `SDL_SignalAsyncIOQueue(resource<asyncioqueue>? queue)` |
| `SDL_SignalCondition` | `SDL_SignalCondition(resource<condition>? cond)` |
| `SDL_SignalSemaphore` | `SDL_SignalSemaphore(resource<semaphore>? sem)` |
| `SDL_StartTextInput` | `SDL_StartTextInput(resource<window>? window) -> bool` |
| `SDL_StartTextInputWithProperties` | `SDL_StartTextInputWithProperties(resource<window>? window, int props) -> bool` |
| `SDL_StopHapticEffect` | `SDL_StopHapticEffect(resource<haptic>? haptic, int effect) -> bool` |
| `SDL_StopHapticEffects` | `SDL_StopHapticEffects(resource<haptic>? haptic) -> bool` |
| `SDL_StopHapticRumble` | `SDL_StopHapticRumble(resource<haptic>? haptic) -> bool` |
| `SDL_StopTextInput` | `SDL_StopTextInput(resource<window>? window) -> bool` |
| `SDL_StorageReady` | `SDL_StorageReady(resource<storage>? storage) -> bool` |
| `SDL_StretchSurface` | `SDL_StretchSurface(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool` |
| `SDL_StringToGUID` | `SDL_StringToGUID(string? pchGUID) -> sdl.GUID` |
| `SDL_SubmitGPUCommandBuffer` | `SDL_SubmitGPUCommandBuffer(resource<gpucommandbuffer>? command_buffer) -> bool` |
| `SDL_SubmitGPUCommandBufferAndAcquireFence` | `SDL_SubmitGPUCommandBufferAndAcquireFence(resource<gpucommandbuffer>? command_buffer) -> resource<gpufence>?` |
| `SDL_SurfaceHasAlternateImages` | `SDL_SurfaceHasAlternateImages(resource<surface>? surface) -> bool` |
| `SDL_SurfaceHasColorKey` | `SDL_SurfaceHasColorKey(resource<surface>? surface) -> bool` |
| `SDL_SurfaceHasRLE` | `SDL_SurfaceHasRLE(resource<surface>? surface) -> bool` |
| `SDL_SyncWindow` | `SDL_SyncWindow(resource<window>? window) -> bool` |
| `SDL_TellIO` | `SDL_TellIO(resource<iostream>? context) -> int` |
| `SDL_TextInputActive` | `SDL_TextInputActive(resource<window>? window) -> bool` |
| `SDL_TimeFromWindows` | `SDL_TimeFromWindows(int dwLowDateTime, int dwHighDateTime) -> int` |
| `SDL_TimeToDateTime` | `SDL_TimeToDateTime(int ticks, bool localTime) -> sdl.DateTime, bool` |
| `SDL_TimeToWindows` | `SDL_TimeToWindows(int ticks) -> int, int` |
| `SDL_TryLockMutex` | `SDL_TryLockMutex(resource<mutex>? mutex) -> bool` |
| `SDL_TryLockRWLockForReading` | `SDL_TryLockRWLockForReading(resource<rwlock>? rwlock) -> bool` |
| `SDL_TryLockRWLockForWriting` | `SDL_TryLockRWLockForWriting(resource<rwlock>? rwlock) -> bool` |
| `SDL_TryWaitSemaphore` | `SDL_TryWaitSemaphore(resource<semaphore>? sem) -> bool` |
| `SDL_UnbindAudioStream` | `SDL_UnbindAudioStream(resource<audiostream>? stream)` |
| `SDL_UnbindAudioStreams` | `SDL_UnbindAudioStreams([resource<audiostream>] streams)` |
| `SDL_UnlockAudioStream` | `SDL_UnlockAudioStream(resource<audiostream>? stream) -> bool` |
| `SDL_UnlockJoysticks` | `SDL_UnlockJoysticks()` |
| `SDL_UnlockMutex` | `SDL_UnlockMutex(resource<mutex>? mutex)` |
| `SDL_UnlockProperties` | `SDL_UnlockProperties(int props)` |
| `SDL_UnlockRWLock` | `SDL_UnlockRWLock(resource<rwlock>? rwlock)` |
| `SDL_UnlockSurface` | `SDL_UnlockSurface(resource<surface>? surface)` |
| `SDL_UnlockTexture` | `SDL_UnlockTexture(resource<texture>? texture)` |
| `SDL_UnsetEnvironmentVariable` | `SDL_UnsetEnvironmentVariable(resource<environment>? env, string? name) -> bool` |
| `SDL_UpdateGamepads` | `SDL_UpdateGamepads()` |
| `SDL_UpdateJoysticks` | `SDL_UpdateJoysticks()` |
| `SDL_UpdateSensors` | `SDL_UpdateSensors()` |
| `SDL_UpdateTrays` | `SDL_UpdateTrays()` |
| `SDL_UpdateWindowSurface` | `SDL_UpdateWindowSurface(resource<window>? window) -> bool` |
| `SDL_UpdateWindowSurfaceRects` | `SDL_UpdateWindowSurfaceRects(resource<window>? window, sdl.Rect? rects, int numrects) -> bool` |
| `SDL_UploadToGPUBuffer` | `SDL_UploadToGPUBuffer(resource<gpucopypass>? copy_pass, sdl.GPUTransferBufferLocation? source, sdl.GPUBufferRegion? destination, bool cycle)` |
| `SDL_UploadToGPUTexture` | `SDL_UploadToGPUTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureTransferInfo? source, sdl.GPUTextureRegion? destination, bool cycle)` |
| `SDL_WaitAndAcquireGPUSwapchainTexture` | `SDL_WaitAndAcquireGPUSwapchainTexture(resource<gpucommandbuffer>? command_buffer, resource<window>? window) -> resource<gputexture>?, int, int, bool` |
| `SDL_WaitCondition` | `SDL_WaitCondition(resource<condition>? cond, resource<mutex>? mutex)` |
| `SDL_WaitConditionTimeout` | `SDL_WaitConditionTimeout(resource<condition>? cond, resource<mutex>? mutex, int timeoutMS) -> bool` |
| `SDL_WaitForGPUFences` | `SDL_WaitForGPUFences(resource<gpudevice>? device, bool wait_all, [resource<gpufence>] fences) -> bool` |
| `SDL_WaitForGPUIdle` | `SDL_WaitForGPUIdle(resource<gpudevice>? device) -> bool` |
| `SDL_WaitForGPUSwapchain` | `SDL_WaitForGPUSwapchain(resource<gpudevice>? device, resource<window>? window) -> bool` |
| `SDL_WaitProcess` | `SDL_WaitProcess(resource<process>? process, bool block) -> int, bool` |
| `SDL_WaitSemaphore` | `SDL_WaitSemaphore(resource<semaphore>? sem)` |
| `SDL_WaitSemaphoreTimeout` | `SDL_WaitSemaphoreTimeout(resource<semaphore>? sem, int timeoutMS) -> bool` |
| `SDL_WarpMouseGlobal` | `SDL_WarpMouseGlobal(float x, float y) -> bool` |
| `SDL_WarpMouseInWindow` | `SDL_WarpMouseInWindow(resource<window>? window, float x, float y)` |
| `SDL_WasInit` | `SDL_WasInit(int flags) -> int` |
| `SDL_WindowHasSurface` | `SDL_WindowHasSurface(resource<window>? window) -> bool` |
| `SDL_WindowSupportsGPUPresentMode` | `SDL_WindowSupportsGPUPresentMode(resource<gpudevice>? device, resource<window>? window, int present_mode) -> bool` |
| `SDL_WindowSupportsGPUSwapchainComposition` | `SDL_WindowSupportsGPUSwapchainComposition(resource<gpudevice>? device, resource<window>? window, int swapchain_composition) -> bool` |
| `SDL_WriteIO` | `SDL_WriteIO(resource<iostream>? context, string ptr) -> int` |
| `SDL_WriteS16BE` | `SDL_WriteS16BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS16LE` | `SDL_WriteS16LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS32BE` | `SDL_WriteS32BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS32LE` | `SDL_WriteS32LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS64BE` | `SDL_WriteS64BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS64LE` | `SDL_WriteS64LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteS8` | `SDL_WriteS8(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteStorageFile` | `SDL_WriteStorageFile(resource<storage>? storage, string? path, string source) -> bool` |
| `SDL_WriteSurfacePixel` | `SDL_WriteSurfacePixel(resource<surface>? surface, int x, int y, int r, int g, int b, int a) -> bool` |
| `SDL_WriteSurfacePixelFloat` | `SDL_WriteSurfacePixelFloat(resource<surface>? surface, int x, int y, float r, float g, float b, float a) -> bool` |
| `SDL_WriteU16BE` | `SDL_WriteU16BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU16LE` | `SDL_WriteU16LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU32BE` | `SDL_WriteU32BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU32LE` | `SDL_WriteU32LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU64BE` | `SDL_WriteU64BE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU64LE` | `SDL_WriteU64LE(resource<iostream>? dst, int value) -> bool` |
| `SDL_WriteU8` | `SDL_WriteU8(resource<iostream>? dst, int value) -> bool` |
| `SDL_abs` | `SDL_abs(int x) -> int` |
| `SDL_acos` | `SDL_acos(float x) -> float` |
| `SDL_acosf` | `SDL_acosf(float x) -> float` |
| `SDL_asin` | `SDL_asin(float x) -> float` |
| `SDL_asinf` | `SDL_asinf(float x) -> float` |
| `SDL_atan` | `SDL_atan(float x) -> float` |
| `SDL_atan2` | `SDL_atan2(float y, float x) -> float` |
| `SDL_atan2f` | `SDL_atan2f(float y, float x) -> float` |
| `SDL_atanf` | `SDL_atanf(float x) -> float` |
| `SDL_ceil` | `SDL_ceil(float x) -> float` |
| `SDL_ceilf` | `SDL_ceilf(float x) -> float` |
| `SDL_copysign` | `SDL_copysign(float x, float y) -> float` |
| `SDL_copysignf` | `SDL_copysignf(float x, float y) -> float` |
| `SDL_cos` | `SDL_cos(float x) -> float` |
| `SDL_cosf` | `SDL_cosf(float x) -> float` |
| `SDL_exp` | `SDL_exp(float x) -> float` |
| `SDL_expf` | `SDL_expf(float x) -> float` |
| `SDL_fabs` | `SDL_fabs(float x) -> float` |
| `SDL_fabsf` | `SDL_fabsf(float x) -> float` |
| `SDL_floor` | `SDL_floor(float x) -> float` |
| `SDL_floorf` | `SDL_floorf(float x) -> float` |
| `SDL_fmod` | `SDL_fmod(float x, float y) -> float` |
| `SDL_fmodf` | `SDL_fmodf(float x, float y) -> float` |
| `SDL_isalnum` | `SDL_isalnum(int x) -> int` |
| `SDL_isalpha` | `SDL_isalpha(int x) -> int` |
| `SDL_isblank` | `SDL_isblank(int x) -> int` |
| `SDL_iscntrl` | `SDL_iscntrl(int x) -> int` |
| `SDL_isdigit` | `SDL_isdigit(int x) -> int` |
| `SDL_isgraph` | `SDL_isgraph(int x) -> int` |
| `SDL_isinf` | `SDL_isinf(float x) -> int` |
| `SDL_isinff` | `SDL_isinff(float x) -> int` |
| `SDL_islower` | `SDL_islower(int x) -> int` |
| `SDL_isnan` | `SDL_isnan(float x) -> int` |
| `SDL_isnanf` | `SDL_isnanf(float x) -> int` |
| `SDL_isprint` | `SDL_isprint(int x) -> int` |
| `SDL_ispunct` | `SDL_ispunct(int x) -> int` |
| `SDL_isspace` | `SDL_isspace(int x) -> int` |
| `SDL_isupper` | `SDL_isupper(int x) -> int` |
| `SDL_isxdigit` | `SDL_isxdigit(int x) -> int` |
| `SDL_itoa` | `SDL_itoa(int value, int radix) -> int, string` |
| `SDL_lltoa` | `SDL_lltoa(int value, int radix) -> int, string` |
| `SDL_log10` | `SDL_log10(float x) -> float` |
| `SDL_log10f` | `SDL_log10f(float x) -> float` |
| `SDL_logf` | `SDL_logf(float x) -> float` |
| `SDL_lround` | `SDL_lround(float x) -> int` |
| `SDL_lroundf` | `SDL_lroundf(float x) -> int` |
| `SDL_ltoa` | `SDL_ltoa(int value, int radix) -> int, string` |
| `SDL_modf` | `SDL_modf(float x) -> float, float` |
| `SDL_modff` | `SDL_modff(float x) -> float, float` |
| `SDL_pow` | `SDL_pow(float x, float y) -> float` |
| `SDL_powf` | `SDL_powf(float x, float y) -> float` |
| `SDL_rand` | `SDL_rand(int n) -> int` |
| `SDL_rand_bits` | `SDL_rand_bits() -> int` |
| `SDL_randf` | `SDL_randf() -> float` |
| `SDL_round` | `SDL_round(float x) -> float` |
| `SDL_roundf` | `SDL_roundf(float x) -> float` |
| `SDL_tan` | `SDL_tan(float x) -> float` |
| `SDL_tanf` | `SDL_tanf(float x) -> float` |
| `SDL_tolower` | `SDL_tolower(int x) -> int` |
| `SDL_toupper` | `SDL_toupper(int x) -> int` |
| `SDL_trunc` | `SDL_trunc(float x) -> float` |
| `SDL_truncf` | `SDL_truncf(float x) -> float` |
| `SDL_uitoa` | `SDL_uitoa(int value, int radix) -> int, string` |
| `SDL_ulltoa` | `SDL_ulltoa(int value, int radix) -> int, string` |
| `SDL_ultoa` | `SDL_ultoa(int value, int radix) -> int, string` |
