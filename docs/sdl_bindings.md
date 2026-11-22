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

### `sdl.acquire_camera_frame`

`SDL_AcquireCameraFrame(resource<camera>? camera) -> int, resource<surface>?`

Acquire a frame.

The frame is a memory pointer to the image data, whose size and format are given by the spec requested when opening the device.
This is a non blocking API. If there is a frame available, a non-nil surface is returned, and timestampNS will be filled with a non-zero value.
Note that an error case can also return nil, but a nil by itself is normal and just signifies that a new frame is not yet available. Note that even if a camera device fails outright (a USB camera is unplugged while in use, etc), SDL will send an event separately to notify the app, but continue to provide blank frames at ongoing intervals until sdl.close_camera() is called, so real failure here is almost always an out of memory condition.
After use, the frame should be released with sdl.release_camera_frame(). If you don't do this, the system may stop providing more video!
Do not call sdl.destroy_surface() on the returned surface! It must be given back to the camera subsystem with sdl.release_camera_frame!
If the system is waiting for the user to approve access to the camera, as some platforms require, this will return nil (no frames available); you should either wait for an sdl.EVENT_CAMERA_DEVICE_APPROVED (or sdl.EVENT_CAMERA_DEVICE_DENIED) event, or poll sdl.get_camera_permission_state() occasionally until it returns non-zero.

[SDL_AcquireCameraFrame on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AcquireCameraFrame)

### `sdl.acquire_gpu_command_buffer`

`SDL_AcquireGPUCommandBuffer(resource<gpudevice>? device) -> resource<gpucommandbuffer>?`

Acquire a command buffer.

This command buffer is managed by the implementation and should not be freed by the user. The command buffer may only be used on the thread it was acquired on. The command buffer should be submitted on the thread it was acquired on.
It is valid to acquire multiple command buffers on the same thread at once. In fact a common design pattern is to acquire two command buffers per frame where one is dedicated to render and compute passes and the other is dedicated to copy passes and other preparatory work such as generating mipmaps. Interleaving commands between the two command buffers reduces the total amount of passes overall which improves rendering performance.

[SDL_AcquireGPUCommandBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AcquireGPUCommandBuffer)

### `sdl.acquire_gpu_swapchain_texture`

`SDL_AcquireGPUSwapchainTexture(resource<gpucommandbuffer>? command_buffer, resource<window>? window) -> resource<gputexture>?, int, int, bool`

Acquire a texture to use in presentation.

When a swapchain texture is acquired on a command buffer, it will automatically be submitted for presentation when the command buffer is submitted. The swapchain texture should only be referenced by the command buffer used to acquire it.
This function will fill the swapchain texture handle with nil if too many frames are in flight. This is not an error. This nil pointer should not be passed back into SDL. Instead, it should be considered as an indication to wait until the swapchain is available.
If you use this function, it is possible to create a situation where many command buffers are allocated while the rendering context waits for the GPU to catch up, which will cause memory usage to grow. You should use sdl.wait_and_acquire_gpu_swapchain_texture() unless you know what you are doing with timing.
The swapchain texture is managed by the implementation and must not be freed by the user. You MUST NOT call this function from any thread other than the one that created the window.

[SDL_AcquireGPUSwapchainTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AcquireGPUSwapchainTexture)

### `sdl.add_gamepad_mapping`

`SDL_AddGamepadMapping(string? mapping) -> int`

Add support for gamepads that SDL is unaware of or change the binding of an existing gamepad.

The mapping string has the format "GUID,name,mapping", where GUID is the string value from sdl.guid_to_string(), name is the human readable string for the device and mappings are gamepad mappings to joystick ones. Under Windows there is a reserved GUID of "xinput" that covers all XInput devices. The mapping format for joystick is:
- `bX`: a joystick button, index X - `hX.Y`: hat X with value Y - `aX`: axis X of the joystick
Buttons can be used as a gamepad axes and vice versa.
If a device with this GUID is already plugged in, SDL will generate an sdl.EVENT_GAMEPAD_ADDED event.
This string shows an example of a valid mapping for a gamepad:
```c "341a3608000000000000504944564944,Afterglow PS3 Controller,a:b1,b:b2,y:b3,x:b0,start:b9,guide:b12,back:b8,dpup:h0.1,dpleft:h0.8,dpdown:h0.4,dpright:h0.2,leftshoulder:b4,rightshoulder:b5,leftstick:b10,rightstick:b11,leftx:a0,lefty:a1,rightx:a2,righty:a3,lefttrigger:b6,righttrigger:b7" ```

[SDL_AddGamepadMapping on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AddGamepadMapping)

### `sdl.add_gamepad_mappings_from_file`

`SDL_AddGamepadMappingsFromFile(string? file) -> int`

Load a set of gamepad mappings from a file.

You can call this function several times, if needed, to load different database files.
If a new mapping is loaded for an already known gamepad GUID, the later version will overwrite the one currently loaded.
Any new mappings for already plugged in controllers will generate sdl.EVENT_GAMEPAD_ADDED events.
Mappings not belonging to the current platform or with no platform field specified will be ignored (i.e. mappings for Linux will be ignored in Windows, etc).

[SDL_AddGamepadMappingsFromFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AddGamepadMappingsFromFile)

### `sdl.add_gamepad_mappings_from_io`

`SDL_AddGamepadMappingsFromIO(resource<iostream>? src, bool closeio) -> int`

Load a set of gamepad mappings from an sdl.IOStream.

You can call this function several times, if needed, to load different database files.
If a new mapping is loaded for an already known gamepad GUID, the later version will overwrite the one currently loaded.
Any new mappings for already plugged in controllers will generate sdl.EVENT_GAMEPAD_ADDED events.
Mappings not belonging to the current platform or with no platform field specified will be ignored (i.e. mappings for Linux will be ignored in Windows, etc).
This function will load the text database entirely in memory before processing it, so take this into consideration if you are in a memory constrained environment.

[SDL_AddGamepadMappingsFromIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AddGamepadMappingsFromIO)

### `sdl.add_surface_alternate_image`

`SDL_AddSurfaceAlternateImage(resource<surface>? surface, resource<surface>? image) -> bool`

Add an alternate version of a surface.

This function adds an alternate version of this surface, usually used for content with high DPI representations like cursors or icons. The size, format, and content do not need to match the original surface, and these alternate versions will not be updated when the original surface changes.
This function adds a reference to the alternate version, so you should call sdl.destroy_surface() on the image after this call.

[SDL_AddSurfaceAlternateImage on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AddSurfaceAlternateImage)

### `sdl.add_vulkan_render_semaphores`

`SDL_AddVulkanRenderSemaphores(resource<renderer>? renderer, int wait_stage_mask, int wait_semaphore, int signal_semaphore) -> bool`

Add a set of synchronization semaphores for the current frame.

The Vulkan renderer will wait for `wait_semaphore` before submitting rendering commands and signal `signal_semaphore` after rendering commands are complete for this frame.
This should be called each frame that you want semaphore synchronization. The Vulkan renderer may have multiple frames in flight on the GPU, so you should have multiple semaphores that are used for synchronization. Querying sdl.PROP_RENDERER_VULKAN_SWAPCHAIN_IMAGE_COUNT_NUMBER will give you the maximum number of semaphores you'll need.

[SDL_AddVulkanRenderSemaphores on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AddVulkanRenderSemaphores)

### `sdl.async_io_from_file`

`SDL_AsyncIOFromFile(string? file, string? mode) -> resource<asyncio>?`

Use this function to create a new sdl.AsyncIO object for reading from and/or writing to a named file.

The `mode` string understands the following values:
- "r": Open a file for reading only. It must exist. - "w": Open a file for writing only. It will create missing files or truncate existing ones. - "r+": Open a file for update both reading and writing. The file must exist. - "w+": Create an empty file for both reading and writing. If a file with the same name already exists its content is erased and the file is treated as a new empty file.
There is no "b" mode, as there is only "binary" style I/O, and no "a" mode for appending, since you specify the position when starting a task.
This function supports Unicode filenames, but they must be encoded in UTF-8 format, regardless of the underlying operating system.
This call is _not_ asynchronous; it will open the file before returning, under the assumption that doing so is generally a fast operation. Future reads and writes to the opened file will be async, however.

[SDL_AsyncIOFromFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AsyncIOFromFile)

### `sdl.audio_device_paused`

`SDL_AudioDevicePaused(int devid) -> bool`

Use this function to query if an audio device is paused.

Unlike in SDL2, audio devices start in an _unpaused_ state, since an app has to bind a stream before any audio will flow.
Physical devices can not be paused or unpaused, only logical devices created through sdl.open_audio_device() can be. Physical and invalid device IDs will report themselves as unpaused here.

[SDL_AudioDevicePaused on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AudioDevicePaused)

### `sdl.audio_stream_device_paused`

`SDL_AudioStreamDevicePaused(resource<audiostream>? stream) -> bool`

Use this function to query if an audio device associated with a stream is paused.

Unlike in SDL2, audio devices start in an _unpaused_ state, since an app has to bind a stream before any audio will flow.

[SDL_AudioStreamDevicePaused on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_AudioStreamDevicePaused)

### `sdl.begin_gpu_compute_pass`

`SDL_BeginGPUComputePass(resource<gpucommandbuffer>? command_buffer, [sdl.GPUStorageTextureReadWriteBinding] storage_texture_bindings, [sdl.GPUStorageBufferReadWriteBinding] storage_buffer_bindings) -> resource<gpucomputepass>?`

Begins a compute pass on a command buffer.

A compute pass is defined by a set of texture subresources and buffers that may be written to by compute pipelines. These textures and buffers must have been created with the COMPUTE_STORAGE_WRITE bit or the COMPUTE_STORAGE_SIMULTANEOUS_READ_WRITE bit. If you do not create a texture with COMPUTE_STORAGE_SIMULTANEOUS_READ_WRITE, you must not read from the texture in the compute pass. All operations related to compute pipelines must take place inside of a compute pass. You must not begin another compute pass, or a render pass or copy pass before ending the compute pass.
A VERY IMPORTANT NOTE - Reads and writes in compute passes are NOT implicitly synchronized. This means you may cause data races by both reading and writing a resource region in a compute pass, or by writing multiple times to a resource region. If your compute work depends on reading the completed output from a previous dispatch, you MUST end the current compute pass and begin a new one before you can safely access the data. Otherwise you will receive unexpected results. Reading and writing a texture in the same compute pass is only supported by specific texture formats. Make sure you check the format support!

[SDL_BeginGPUComputePass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BeginGPUComputePass)

### `sdl.begin_gpu_copy_pass`

`SDL_BeginGPUCopyPass(resource<gpucommandbuffer>? command_buffer) -> resource<gpucopypass>?`

Begins a copy pass on a command buffer.

All operations related to copying to or from buffers or textures take place inside a copy pass. You must not begin another copy pass, or a render pass or compute pass before ending the copy pass.

[SDL_BeginGPUCopyPass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BeginGPUCopyPass)

### `sdl.begin_gpu_render_pass`

`SDL_BeginGPURenderPass(resource<gpucommandbuffer>? command_buffer, [sdl.GPUColorTargetInfo] color_target_infos, sdl.GPUDepthStencilTargetInfo? depth_stencil_target_info) -> resource<gpurenderpass>?`

Begins a render pass on a command buffer.

A render pass consists of a set of texture subresources (or depth slices in the 3D texture case) which will be rendered to during the render pass, along with corresponding clear values and load/store operations. All operations related to graphics pipelines must take place inside of a render pass. A default viewport and scissor state are automatically set when this is called. You cannot begin another render pass, or begin a compute pass or copy pass until you have ended the render pass.
Using sdl.GPU_LOADOP_LOAD before any contents have been written to the texture subresource will result in undefined behavior. sdl.GPU_LOADOP_CLEAR will set the contents of the texture subresource to a single value before any rendering is performed. It's fine to do an empty render pass using sdl.GPU_STOREOP_STORE to clear a texture, but in general it's better to think of clearing not as an independent operation but as something that's done as the beginning of a render pass.

[SDL_BeginGPURenderPass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BeginGPURenderPass)

### `sdl.bind_audio_stream`

`SDL_BindAudioStream(int devid, resource<audiostream>? stream) -> bool`

Bind a single audio stream to an audio device.

This is a convenience function, equivalent to calling `SDL_BindAudioStreams(devid, &stream, 1)`.

[SDL_BindAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindAudioStream)

### `sdl.bind_audio_streams`

`SDL_BindAudioStreams(int devid, [resource<audiostream>] streams) -> bool`

Bind a list of audio streams to an audio device.

Audio data will flow through any bound streams. For a playback device, data for all bound streams will be mixed together and fed to the device. For a recording device, a copy of recorded data will be provided to each bound stream.
Audio streams can only be bound to an open device. This operation is atomic--all streams bound in the same call will start processing at the same time, so they can stay in sync. Also: either all streams will be bound or none of them will be.
It is an error to bind an already-bound stream; it must be explicitly unbound first.
Binding a stream to a device will set its output format for playback devices, and its input format for recording devices, so they match the device's settings. The caller is welcome to change the other end of the stream's format at any time with sdl.set_audio_stream_format(). If the other end of the stream's format has never been set (the audio stream was created with a nil audio spec), this function will set it to match the device end's format.

[SDL_BindAudioStreams on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindAudioStreams)

### `sdl.bind_gpu_compute_pipeline`

`SDL_BindGPUComputePipeline(resource<gpucomputepass>? compute_pass, resource<gpucomputepipeline>? compute_pipeline)`

Binds a compute pipeline on a command buffer for use in compute dispatch.

[SDL_BindGPUComputePipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUComputePipeline)

### `sdl.bind_gpu_compute_samplers`

`SDL_BindGPUComputeSamplers(resource<gpucomputepass>? compute_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)`

Binds texture-sampler pairs for use on the compute shader.

The textures must have been created with sdl.GPU_TEXTUREUSAGE_SAMPLER.
The textures being bound must have a matching type declared in the shader (2D, 3D, etc.). Multisample textures are not allowed.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_compute_pipeline().

[SDL_BindGPUComputeSamplers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUComputeSamplers)

### `sdl.bind_gpu_compute_storage_buffers`

`SDL_BindGPUComputeStorageBuffers(resource<gpucomputepass>? compute_pass, int first_slot, [resource<gpubuffer>] storage_buffers)`

Binds storage buffers as readonly for use on the compute pipeline.

These buffers must have been created with sdl.GPU_BUFFERUSAGE_COMPUTE_STORAGE_READ.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_compute_pipeline().

[SDL_BindGPUComputeStorageBuffers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUComputeStorageBuffers)

### `sdl.bind_gpu_compute_storage_textures`

`SDL_BindGPUComputeStorageTextures(resource<gpucomputepass>? compute_pass, int first_slot, [resource<gputexture>] storage_textures)`

Binds storage textures as readonly for use on the compute pipeline.

These textures must have been created with sdl.GPU_TEXTUREUSAGE_COMPUTE_STORAGE_READ.
The textures being bound must have a matching type declared in the shader (2D, 3D, 2DMS, etc.)
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_compute_pipeline().

[SDL_BindGPUComputeStorageTextures on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUComputeStorageTextures)

### `sdl.bind_gpu_fragment_samplers`

`SDL_BindGPUFragmentSamplers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)`

Binds texture-sampler pairs for use on the fragment shader.

The textures must have been created with sdl.GPU_TEXTUREUSAGE_SAMPLER.
The textures being bound must have a matching type declared in the shader (2D, 3D, etc.). Multisample textures are not allowed.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUFragmentSamplers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUFragmentSamplers)

### `sdl.bind_gpu_fragment_storage_buffers`

`SDL_BindGPUFragmentStorageBuffers(resource<gpurenderpass>? render_pass, int first_slot, [resource<gpubuffer>] storage_buffers)`

Binds storage buffers for use on the fragment shader.

These buffers must have been created with sdl.GPU_BUFFERUSAGE_GRAPHICS_STORAGE_READ.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUFragmentStorageBuffers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUFragmentStorageBuffers)

### `sdl.bind_gpu_fragment_storage_textures`

`SDL_BindGPUFragmentStorageTextures(resource<gpurenderpass>? render_pass, int first_slot, [resource<gputexture>] storage_textures)`

Binds storage textures for use on the fragment shader.

These textures must have been created with sdl.GPU_TEXTUREUSAGE_GRAPHICS_STORAGE_READ.
The textures being bound must have a matching type declared in the shader (2D, 3D, 2DMS, etc.)
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUFragmentStorageTextures on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUFragmentStorageTextures)

### `sdl.bind_gpu_graphics_pipeline`

`SDL_BindGPUGraphicsPipeline(resource<gpurenderpass>? render_pass, resource<gpugraphicspipeline>? graphics_pipeline)`

Binds a graphics pipeline on a render pass to be used in rendering.

A graphics pipeline must be bound before making any draw calls.

[SDL_BindGPUGraphicsPipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUGraphicsPipeline)

### `sdl.bind_gpu_index_buffer`

`SDL_BindGPUIndexBuffer(resource<gpurenderpass>? render_pass, [sdl.GPUBufferBinding] binding)`

Binds an index buffer on a command buffer for use with subsequent draw calls.

[SDL_BindGPUIndexBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUIndexBuffer)

### `sdl.bind_gpu_vertex_buffers`

`SDL_BindGPUVertexBuffers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUBufferBinding] bindings)`

Binds vertex buffers on a command buffer for use with subsequent draw calls.

[SDL_BindGPUVertexBuffers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUVertexBuffers)

### `sdl.bind_gpu_vertex_samplers`

`SDL_BindGPUVertexSamplers(resource<gpurenderpass>? render_pass, int first_slot, [sdl.GPUTextureSamplerBinding] texture_sampler_bindings)`

Binds texture-sampler pairs for use on the vertex shader.

The textures must have been created with sdl.GPU_TEXTUREUSAGE_SAMPLER.
The textures being bound must have a matching type declared in the shader (2D, 3D, etc.). Multisample textures are not allowed.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUVertexSamplers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUVertexSamplers)

### `sdl.bind_gpu_vertex_storage_buffers`

`SDL_BindGPUVertexStorageBuffers(resource<gpurenderpass>? render_pass, int first_slot, [resource<gpubuffer>] storage_buffers)`

Binds storage buffers for use on the vertex shader.

These buffers must have been created with sdl.GPU_BUFFERUSAGE_GRAPHICS_STORAGE_READ.
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUVertexStorageBuffers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUVertexStorageBuffers)

### `sdl.bind_gpu_vertex_storage_textures`

`SDL_BindGPUVertexStorageTextures(resource<gpurenderpass>? render_pass, int first_slot, [resource<gputexture>] storage_textures)`

Binds storage textures for use on the vertex shader.

These textures must have been created with sdl.GPU_TEXTUREUSAGE_GRAPHICS_STORAGE_READ.
The textures being bound must have a matching type declared in the shader (2D, 3D, 2DMS, etc.)
Be sure your shader is set up according to the requirements documented in sdl.create_gpu_shader().

[SDL_BindGPUVertexStorageTextures on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BindGPUVertexStorageTextures)

### `sdl.blit_gpu_texture`

`SDL_BlitGPUTexture(resource<gpucommandbuffer>? command_buffer, sdl.GPUBlitInfo? info)`

Blits from a source texture region to a destination texture region.

This function must not be called inside of any pass.

[SDL_BlitGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitGPUTexture)

### `sdl.blit_surface`

`SDL_BlitSurface(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool`

Performs a fast blit from the source surface to the destination surface with clipping.

If either `srcrect` or `dstrect` are nil, the entire surface (`src` or `dst`) is copied while ensuring clipping to `dst->clip_rect`.
The blit function should not be called on a locked surface.
The blit semantics for surfaces with and without blending and colorkey are defined as follows:
``` RGBA->RGB: Source surface blend mode set to sdl.BLENDMODE_BLEND: alpha-blend (using the source alpha-channel and per-surface alpha) sdl.SRCCOLORKEY ignored. Source surface blend mode set to sdl.BLENDMODE_NONE: copy RGB. if sdl.SRCCOLORKEY set, only copy the pixels that do not match the RGB values of the source color key, ignoring alpha in the comparison.
RGB->RGBA: Source surface blend mode set to sdl.BLENDMODE_BLEND: alpha-blend (using the source per-surface alpha) Source surface blend mode set to sdl.BLENDMODE_NONE: copy RGB, set destination alpha to source per-surface alpha value. both: if sdl.SRCCOLORKEY set, only copy the pixels that do not match the source color key.
RGBA->RGBA: Source surface blend mode set to sdl.BLENDMODE_BLEND: alpha-blend (using the source alpha-channel and per-surface alpha) sdl.SRCCOLORKEY ignored. Source surface blend mode set to sdl.BLENDMODE_NONE: copy all of RGBA to the destination. if sdl.SRCCOLORKEY set, only copy the pixels that do not match the RGB values of the source color key, ignoring alpha in the comparison.
RGB->RGB: Source surface blend mode set to sdl.BLENDMODE_BLEND: alpha-blend (using the source per-surface alpha) Source surface blend mode set to sdl.BLENDMODE_NONE: copy RGB. both: if sdl.SRCCOLORKEY set, only copy the pixels that do not match the source color key. ```

[SDL_BlitSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurface)

### `sdl.blit_surface9_grid`

`SDL_BlitSurface9Grid(resource<surface>? src, sdl.Rect? srcrect, int left_width, int right_width, int top_height, int bottom_height, float scale, int scaleMode, resource<surface>? dst, sdl.Rect? dstrect) -> bool`

Perform a scaled blit using the 9-grid algorithm to a destination surface, which may be of a different format.

The pixels in the source surface are split into a 3x3 grid, using the different corner sizes for each corner, and the sides and center making up the remaining pixels. The corners are then scaled using `scale` and fit into the corners of the destination rectangle. The sides and center are then stretched into place to cover the remaining destination rectangle.

[SDL_BlitSurface9Grid on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurface9Grid)

### `sdl.blit_surface_scaled`

`SDL_BlitSurfaceScaled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool`

Perform a scaled blit to a destination surface, which may be of a different format.

[SDL_BlitSurfaceScaled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurfaceScaled)

### `sdl.blit_surface_tiled`

`SDL_BlitSurfaceTiled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool`

Perform a tiled blit to a destination surface, which may be of a different format.

The pixels in `srcrect` will be repeated as many times as needed to completely fill `dstrect`.

[SDL_BlitSurfaceTiled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurfaceTiled)

### `sdl.blit_surface_tiled_with_scale`

`SDL_BlitSurfaceTiledWithScale(resource<surface>? src, sdl.Rect? srcrect, float scale, int scaleMode, resource<surface>? dst, sdl.Rect? dstrect) -> bool`

Perform a scaled and tiled blit to a destination surface, which may be of a different format.

The pixels in `srcrect` will be scaled and repeated as many times as needed to completely fill `dstrect`.

[SDL_BlitSurfaceTiledWithScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurfaceTiledWithScale)

### `sdl.blit_surface_unchecked`

`SDL_BlitSurfaceUnchecked(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect) -> bool`

Perform low-level surface blitting only.

This is a semi-private blit function and it performs low-level surface blitting, assuming the input rectangles have already been clipped.

[SDL_BlitSurfaceUnchecked on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurfaceUnchecked)

### `sdl.blit_surface_unchecked_scaled`

`SDL_BlitSurfaceUncheckedScaled(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool`

Perform low-level surface scaled blitting only.

This is a semi-private function and it performs low-level surface blitting, assuming the input rectangles have already been clipped.

[SDL_BlitSurfaceUncheckedScaled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BlitSurfaceUncheckedScaled)

### `sdl.broadcast_condition`

`SDL_BroadcastCondition(resource<condition>? cond)`

Restart all threads that are waiting on the condition variable.

[SDL_BroadcastCondition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_BroadcastCondition)

### `sdl.calculate_gpu_texture_format_size`

`SDL_CalculateGPUTextureFormatSize(int format, int width, int height, int depth_or_layer_count) -> int`

Calculate the size in bytes of a texture format with dimensions.

[SDL_CalculateGPUTextureFormatSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CalculateGPUTextureFormatSize)

### `sdl.cancel_gpu_command_buffer`

`SDL_CancelGPUCommandBuffer(resource<gpucommandbuffer>? command_buffer) -> bool`

Cancels a command buffer.

None of the enqueued commands are executed.
It is an error to call this function after a swapchain texture has been acquired.
This must be called from the thread the command buffer was acquired on.
You must not reference the command buffer after calling this function.

[SDL_CancelGPUCommandBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CancelGPUCommandBuffer)

### `sdl.capture_mouse`

`SDL_CaptureMouse(bool enabled) -> bool`

Capture the mouse and to track input outside an SDL window.

Capturing enables your app to obtain mouse events globally, instead of just within your window. Not all video targets support this function. When capturing is enabled, the current window will get all mouse events, but unlike relative mode, no change is made to the cursor and it is not restrained to your window.
This function may also deny mouse input to other windows--both those in your application and others on the system--so you should use this function sparingly, and in small bursts. For example, you might want to track the mouse while the user is dragging something, until the user releases a mouse button. It is not recommended that you capture the mouse for long periods of time, such as the entire time your app is running. For that, you should probably use sdl.set_window_relative_mouse_mode() or sdl.set_window_mouse_grab(), depending on your goals.
While captured, mouse events still report coordinates relative to the current (foreground) window, but those coordinates may be outside the bounds of the window (including negative values). Capturing is only allowed for the foreground window. If the window loses focus while capturing, the capture will be disabled automatically.
While capturing is enabled, the current window will have the `sdl.WINDOW_MOUSE_CAPTURE` flag set.
Please note that SDL will attempt to "auto capture" the mouse while the user is pressing a button; this is to try and make mouse behavior more consistent between platforms, and deal with the common case of a user dragging the mouse outside of the window. This means that if you are calling sdl.capture_mouse() only to deal with this situation, you do not have to (although it is safe to do so). If this causes problems for your app, you can disable auto capture by setting the `sdl.HINT_MOUSE_AUTO_CAPTURE` hint to zero.

[SDL_CaptureMouse on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CaptureMouse)

### `sdl.claim_window_for_gpu_device`

`SDL_ClaimWindowForGPUDevice(resource<gpudevice>? device, resource<window>? window) -> bool`

Claims a window, creating a swapchain structure for it.

This must be called before sdl.acquire_gpu_swapchain_texture is called using the window. You should only call this function from the thread that created the window.
The swapchain will be created with sdl.GPU_SWAPCHAINCOMPOSITION_SDR and sdl.GPU_PRESENTMODE_VSYNC. If you want to have different swapchain parameters, you must call sdl.set_gpu_swapchain_parameters after claiming the window.

[SDL_ClaimWindowForGPUDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClaimWindowForGPUDevice)

### `sdl.clear_audio_stream`

`SDL_ClearAudioStream(resource<audiostream>? stream) -> bool`

Clear any pending data in the stream.

This drops any queued data, so there will be nothing to read from the stream until more is added.

[SDL_ClearAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearAudioStream)

### `sdl.clear_clipboard_data`

`SDL_ClearClipboardData() -> bool`

Clear the clipboard data.

[SDL_ClearClipboardData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearClipboardData)

### `sdl.clear_composition`

`SDL_ClearComposition(resource<window>? window) -> bool`

Dismiss the composition window/IME without disabling the subsystem.

[SDL_ClearComposition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearComposition)

### `sdl.clear_error`

`SDL_ClearError() -> bool`

Clear any previous error message for this thread.

[SDL_ClearError on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearError)

### `sdl.clear_property`

`SDL_ClearProperty(int props, string? name) -> bool`

Clear a property from a group of properties.

[SDL_ClearProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearProperty)

### `sdl.clear_surface`

`SDL_ClearSurface(resource<surface>? surface, float r, float g, float b, float a) -> bool`

Clear a surface with a specific color, with floating point precision.

This function handles all surface formats, and ignores any clip rectangle.
If the surface is YUV, the color is assumed to be in the sRGB colorspace, otherwise the color is assumed to be in the colorspace of the surface.

[SDL_ClearSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClearSurface)

### `sdl.click_tray_entry`

`SDL_ClickTrayEntry(resource<trayentry>? entry)`

Simulate a click on a tray entry.

[SDL_ClickTrayEntry on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ClickTrayEntry)

### `sdl.close_audio_device`

`SDL_CloseAudioDevice(int devid)`

Close a previously-opened audio device.

The application should close open audio devices once they are no longer needed.
This function may block briefly while pending audio data is played by the hardware, so that applications don't drop the last buffer of data they supplied if terminating immediately afterwards.

[SDL_CloseAudioDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseAudioDevice)

### `sdl.close_camera`

`SDL_CloseCamera(resource<camera>? camera)`

Use this function to shut down camera processing and close the camera device.

[SDL_CloseCamera on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseCamera)

### `sdl.close_gamepad`

`SDL_CloseGamepad(resource<gamepad>? gamepad)`

Close a gamepad previously opened with sdl.open_gamepad().

[SDL_CloseGamepad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseGamepad)

### `sdl.close_haptic`

`SDL_CloseHaptic(resource<haptic>? haptic)`

Close a haptic device previously opened with sdl.open_haptic().

[SDL_CloseHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseHaptic)

### `sdl.close_io`

`SDL_CloseIO(resource<iostream>? context) -> bool`

Close and free an allocated sdl.IOStream structure.

sdl.close_io() closes and cleans up the sdl.IOStream stream. It releases any resources used by the stream and frees the sdl.IOStream itself. This returns true on success, or false if the stream failed to flush to its output (e.g. to disk).
Note that if this fails to flush the stream for any reason, this function reports an error, but the sdl.IOStream is still invalid once this function returns.
This call flushes any buffered writes to the operating system, but there are no guarantees that those writes have gone to physical media; they might be in the OS's file cache, waiting to go to disk later. If it's absolutely crucial that writes go to disk immediately, so they are definitely stored even if the power fails before the file cache would have caught up, one should call sdl.flush_io() before closing. Note that flushing takes time and makes the system and your app operate less efficiently, so do so sparingly.

[SDL_CloseIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseIO)

### `sdl.close_joystick`

`SDL_CloseJoystick(resource<joystick>? joystick)`

Close a joystick previously opened with sdl.open_joystick().

[SDL_CloseJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseJoystick)

### `sdl.close_sensor`

`SDL_CloseSensor(resource<sensor>? sensor)`

Close a sensor previously opened with sdl.open_sensor().

[SDL_CloseSensor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseSensor)

### `sdl.close_storage`

`SDL_CloseStorage(resource<storage>? storage) -> bool`

Closes and frees a storage container.

[SDL_CloseStorage on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CloseStorage)

### `sdl.compose_custom_blend_mode`

`SDL_ComposeCustomBlendMode(int srcColorFactor, int dstColorFactor, int colorOperation, int srcAlphaFactor, int dstAlphaFactor, int alphaOperation) -> int`

Compose a custom blend mode for renderers.

The functions sdl.set_render_draw_blend_mode and sdl.set_texture_blend_mode accept the sdl.BlendMode returned by this function if the renderer supports it.
A blend mode controls how the pixels from a drawing operation (source) get combined with the pixels from the render target (destination). First, the components of the source and destination pixels get multiplied with their blend factors. Then, the blend operation takes the two products and calculates the result that will get stored in the render target.
Expressed in pseudocode, it would look like this:
```c dstRGB = colorOperation(srcRGB * srcColorFactor, dstRGB * dstColorFactor); dstA = alphaOperation(srcA * srcAlphaFactor, dstA * dstAlphaFactor); ```
Where the functions `colorOperation(src, dst)` and `alphaOperation(src, dst)` can return one of the following:
- `src + dst` - `src - dst` - `dst - src` - `min(src, dst)` - `max(src, dst)`
The red, green, and blue components are always multiplied with the first, second, and third components of the sdl.BlendFactor, respectively. The fourth component is not used.
The alpha component is always multiplied with the fourth component of the sdl.BlendFactor. The other components are not used in the alpha calculation.
Support for these blend modes varies for each renderer. To check if a specific sdl.BlendMode is supported, create a renderer and pass it to either sdl.set_render_draw_blend_mode or sdl.set_texture_blend_mode. They will return with an error if the blend mode is not supported.
This list describes the support of custom blend modes for each renderer. All renderers support the four blend modes listed in the sdl.BlendMode enumeration.
- **direct3d**: Supports all operations with all factors. However, some factors produce unexpected results with `sdl.BLENDOPERATION_MINIMUM` and `sdl.BLENDOPERATION_MAXIMUM`. - **direct3d11**: Same as Direct3D 9. - **opengl**: Supports the `sdl.BLENDOPERATION_ADD` operation with all factors. OpenGL versions 1.1, 1.2, and 1.3 do not work correctly here. - **opengles2**: Supports the `sdl.BLENDOPERATION_ADD`, `sdl.BLENDOPERATION_SUBTRACT`, `sdl.BLENDOPERATION_REV_SUBTRACT` operations with all factors. - **psp**: No custom blend mode support. - **software**: No custom blend mode support.
Some renderers do not provide an alpha component for the default render target. The `sdl.BLENDFACTOR_DST_ALPHA` and `sdl.BLENDFACTOR_ONE_MINUS_DST_ALPHA` factors do not have an effect in this case.

[SDL_ComposeCustomBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ComposeCustomBlendMode)

### `sdl.convert_surface`

`SDL_ConvertSurface(resource<surface>? surface, int format) -> resource<surface>?`

Copy an existing surface to a new surface of the specified format.

This function is used to optimize images for faster *repeat* blitting. This is accomplished by converting the original and storing the result as a new surface. The new, optimized surface can then be used as the source for future blits, making them faster.
If you are converting to an indexed surface and want to map colors to a palette, you can use sdl.convert_surface_and_colorspace() instead.
If the original surface has alternate images, the new surface will have a reference to them as well.

[SDL_ConvertSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ConvertSurface)

### `sdl.convert_surface_and_colorspace`

`SDL_ConvertSurfaceAndColorspace(resource<surface>? surface, int format, resource<palette>? palette, int colorspace, int props) -> resource<surface>?`

Copy an existing surface to a new surface of the specified format and colorspace.

This function converts an existing surface to a new format and colorspace and returns the new surface. This will perform any pixel format and colorspace conversion needed.
If the original surface has alternate images, the new surface will have a reference to them as well.

[SDL_ConvertSurfaceAndColorspace on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ConvertSurfaceAndColorspace)

### `sdl.copy_file`

`SDL_CopyFile(string? oldpath, string? newpath) -> bool`

Copy a file.

If the file at `newpath` already exists, it will be overwritten with the contents of the file at `oldpath`.
This function will block until the copy is complete, which might be a significant time for large files on slow disks. On some platforms, the copy can be handed off to the OS itself, but on others SDL might just open both paths, and read from one and write to the other.
Note that this is not an atomic operation! If something tries to read from `newpath` while the copy is in progress, it will see an incomplete copy of the data, and if the calling thread terminates (or the power goes out) during the copy, `newpath`'s previous contents will be gone, replaced with an incomplete copy of the data. To avoid this risk, it is recommended that the app copy to a temporary file in the same directory as `newpath`, and if the copy is successful, use sdl.rename_path() to replace `newpath` with the temporary file. This will ensure that reads of `newpath` will either see a complete copy of the data, or it will see the pre-copy state of `newpath`.
This function attempts to synchronize the newly-copied data to disk before returning, if the platform allows it, so that the renaming trick will not have a problem in a system crash or power failure, where the file could be renamed but the contents never made it from the system file cache to the physical disk.
If the copy fails for any reason, the state of `newpath` is undefined. It might be half a copy, it might be the untouched data of what was already there, or it might be a zero-byte file, etc.

[SDL_CopyFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CopyFile)

### `sdl.copy_gpu_buffer_to_buffer`

`SDL_CopyGPUBufferToBuffer(resource<gpucopypass>? copy_pass, sdl.GPUBufferLocation? source, [sdl.GPUBufferLocation] destination, bool cycle)`

Performs a buffer-to-buffer copy.

This copy occurs on the GPU timeline. You may assume the copy has finished in subsequent commands.

[SDL_CopyGPUBufferToBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CopyGPUBufferToBuffer)

### `sdl.copy_gpu_texture_to_texture`

`SDL_CopyGPUTextureToTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureLocation? source, sdl.GPUTextureLocation? destination, int w, int h, int d, bool cycle)`

Performs a texture-to-texture copy.

This copy occurs on the GPU timeline. You may assume the copy has finished in subsequent commands.
This function does not support copying between depth and color textures. For those, copy the texture to a buffer and then to the destination texture.

[SDL_CopyGPUTextureToTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CopyGPUTextureToTexture)

### `sdl.copy_properties`

`SDL_CopyProperties(int src, int dst) -> bool`

Copy a group of properties.

Copy all the properties from one group of properties to another, with the exception of properties requiring cleanup (set using sdl.set_pointer_property_with_cleanup()), which will not be copied. Any property that already exists on `dst` will be overwritten.

[SDL_CopyProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CopyProperties)

### `sdl.copy_storage_file`

`SDL_CopyStorageFile(resource<storage>? storage, string? oldpath, string? newpath) -> bool`

Copy a file in a writable storage container.

[SDL_CopyStorageFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CopyStorageFile)

### `sdl.create_animated_cursor`

`SDL_CreateAnimatedCursor([sdl.CursorFrameInfo] frames, int hot_x, int hot_y) -> resource<cursor>?`

Create an animated color cursor.

Animated cursors are composed of a sequential array of frames, specified as surfaces and durations in an array of sdl.CursorFrameInfo structs. The hot spot coordinates are universal to all frames, and all frames must have the same dimensions.
Frame durations are specified in milliseconds. A duration of 0 implies an infinite frame time, and the animation will stop on that frame. To create a one-shot animation, set the duration of the last frame in the sequence to 0.
If this function is passed surfaces with alternate representations added with sdl.add_surface_alternate_image(), the surfaces will be interpreted as the content to be used for 100% display scale, and the alternate representations will be used for high DPI situations. For example, if the original surfaces are 32x32, then on a 2x macOS display or 200% display scale on Windows, a 64x64 version of the image will be used, if available. If a matching version of the image isn't available, the closest larger size image will be downscaled to the appropriate size and be used instead, if available. Otherwise, the closest smaller image will be upscaled and be used instead.
If the underlying platform does not support animated cursors, this function will fall back to creating a static color cursor using the first frame in the sequence.

[SDL_CreateAnimatedCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateAnimatedCursor)

### `sdl.create_async_io_queue`

`SDL_CreateAsyncIOQueue() -> resource<asyncioqueue>?`

Create a task queue for tracking multiple I/O operations.

Async I/O operations are assigned to a queue when started. The queue can be checked for completed tasks thereafter.

[SDL_CreateAsyncIOQueue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateAsyncIOQueue)

### `sdl.create_audio_stream`

`SDL_CreateAudioStream(sdl.AudioSpec? src_spec, sdl.AudioSpec? dst_spec) -> resource<audiostream>?`

Create a new audio stream.

Note that `src_spec` or `dst_spec` may be nil, but any attempts to put or get data from an audio stream will fail until it has valid specs assigned to both ends of the stream. Specs can be assigned later through sdl.set_audio_stream_format(), or binding the stream to an audio device (which will set the format of only the input or output, depending on what kind of device the stream was bound to).

[SDL_CreateAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateAudioStream)

### `sdl.create_color_cursor`

`SDL_CreateColorCursor(resource<surface>? surface, int hot_x, int hot_y) -> resource<cursor>?`

Create a color cursor.

If this function is passed a surface with alternate representations added with sdl.add_surface_alternate_image(), the surface will be interpreted as the content to be used for 100% display scale, and the alternate representations will be used for high DPI situations if sdl.HINT_MOUSE_DPI_SCALE_CURSORS is enabled. For example, if the original surface is 32x32, then on a 2x macOS display or 200% display scale on Windows, a 64x64 version of the image will be used, if available. If a matching version of the image isn't available, the closest larger size image will be downscaled to the appropriate size and be used instead, if available. Otherwise, the closest smaller image will be upscaled and be used instead.

[SDL_CreateColorCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateColorCursor)

### `sdl.create_condition`

`SDL_CreateCondition() -> resource<condition>?`

Create a condition variable.

[SDL_CreateCondition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateCondition)

### `sdl.create_directory`

`SDL_CreateDirectory(string? path) -> bool`

Create a directory, and any missing parent directories.

This reports success if `path` already exists as a directory.
If parent directories are missing, it will also create them. Note that if this fails, it will not remove any parent directories it already made.

[SDL_CreateDirectory on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateDirectory)

### `sdl.create_environment`

`SDL_CreateEnvironment(bool populated) -> resource<environment>?`

Create a set of environment variables

[SDL_CreateEnvironment on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateEnvironment)

### `sdl.create_gpu_buffer`

`SDL_CreateGPUBuffer(resource<gpudevice>? device, sdl.GPUBufferCreateInfo? createinfo) -> resource<gpubuffer>?`

Creates a buffer object to be used in graphics or compute workflows.

The contents of this buffer are undefined until data is written to the buffer.
Note that certain combinations of usage flags are invalid. For example, a buffer cannot have both the VERTEX and INDEX flags.
If you use a STORAGE flag, the data in the buffer must respect std140 layout conventions. In practical terms this means you must ensure that vec3 and vec4 fields are 16-byte aligned.
For better understanding of underlying concepts and memory management with SDL GPU API, you may refer [this blog post](https://moonside.games/posts/sdl-gpu-concepts-cycling/) .
There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_BUFFER_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUBuffer)

### `sdl.create_gpu_compute_pipeline`

`SDL_CreateGPUComputePipeline(resource<gpudevice>? device, sdl.GPUComputePipelineCreateInfo? createinfo) -> resource<gpucomputepipeline>?`

Creates a pipeline object to be used in a compute workflow.

Shader resource bindings must be authored to follow a particular order depending on the shader format.
For SPIR-V shaders, use the following resource sets:
- 0: Sampled textures, followed by read-only storage textures, followed by read-only storage buffers - 1: Read-write storage textures, followed by read-write storage buffers - 2: Uniform buffers
For DXBC and DXIL shaders, use the following register order:
- (t[n], space0): Sampled textures, followed by read-only storage textures, followed by read-only storage buffers - (u[n], space1): Read-write storage textures, followed by read-write storage buffers - (b[n], space2): Uniform buffers
For MSL/metallib, use the following order:
- [[buffer]]: Uniform buffers, followed by read-only storage buffers, followed by read-write storage buffers - [[texture]]: Sampled textures, followed by read-only storage textures, followed by read-write storage textures
There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_COMPUTEPIPELINE_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUComputePipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUComputePipeline)

### `sdl.create_gpu_device`

`SDL_CreateGPUDevice(int format_flags, bool debug_mode, string? name) -> resource<gpudevice>?`

Creates a GPU context.

The GPU driver name can be one of the following:
- "vulkan": [Vulkan](CategoryGPU#vulkan) - "direct3d12": [D3D12](CategoryGPU#d3d12) - "metal": [Metal](CategoryGPU#metal) - nil: let SDL pick the optimal driver

[SDL_CreateGPUDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUDevice)

### `sdl.create_gpu_device_with_properties`

`SDL_CreateGPUDeviceWithProperties(int props) -> resource<gpudevice>?`

Creates a GPU context.

These are the supported properties:
- `sdl.PROP_GPU_DEVICE_CREATE_DEBUGMODE_BOOLEAN`: enable debug mode properties and validations, defaults to true. - `sdl.PROP_GPU_DEVICE_CREATE_PREFERLOWPOWER_BOOLEAN`: enable to prefer energy efficiency over maximum GPU performance, defaults to false. - `sdl.PROP_GPU_DEVICE_CREATE_VERBOSE_BOOLEAN`: enable to automatically log useful debug information on device creation, defaults to true. - `sdl.PROP_GPU_DEVICE_CREATE_NAME_STRING`: the name of the GPU driver to use, if a specific one is desired. - `sdl.PROP_GPU_DEVICE_CREATE_FEATURE_CLIP_DISTANCE_BOOLEAN`: Enable Vulkan device feature shaderClipDistance. If disabled, clip distances are not supported in shader code: gl_ClipDistance[] built-ins of GLSL, SV_ClipDistance0/1 semantics of HLSL and [[clip_distance]] attribute of Metal. Disabling optional features allows the application to run on some older Android devices. Defaults to true. - `sdl.PROP_GPU_DEVICE_CREATE_FEATURE_DEPTH_CLAMPING_BOOLEAN`: Enable Vulkan device feature depthClamp. If disabled, there is no depth clamp support and enable_depth_clip in sdl.GPURasterizerState must always be set to true. Disabling optional features allows the application to run on some older Android devices. Defaults to true. - `sdl.PROP_GPU_DEVICE_CREATE_FEATURE_INDIRECT_DRAW_FIRST_INSTANCE_BOOLEAN`: Enable Vulkan device feature drawIndirectFirstInstance. If disabled, the argument first_instance of sdl.GPUIndirectDrawCommand must be set to zero. Disabling optional features allows the application to run on some older Android devices. Defaults to true. - `sdl.PROP_GPU_DEVICE_CREATE_FEATURE_ANISOTROPY_BOOLEAN`: Enable Vulkan device feature samplerAnisotropy. If disabled, enable_anisotropy of sdl.GPUSamplerCreateInfo must be set to false. Disabling optional features allows the application to run on some older Android devices. Defaults to true.
These are the current shader format properties:
- `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_PRIVATE_BOOLEAN`: The app is able to provide shaders for an NDA platform. - `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_SPIRV_BOOLEAN`: The app is able to provide SPIR-V shaders if applicable. - `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_DXBC_BOOLEAN`: The app is able to provide DXBC shaders if applicable - `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_DXIL_BOOLEAN`: The app is able to provide DXIL shaders if applicable. - `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_MSL_BOOLEAN`: The app is able to provide MSL shaders if applicable. - `sdl.PROP_GPU_DEVICE_CREATE_SHADERS_METALLIB_BOOLEAN`: The app is able to provide Metal shader libraries if applicable.
With the D3D12 backend:
- `sdl.PROP_GPU_DEVICE_CREATE_D3D12_SEMANTIC_NAME_STRING`: the prefix to use for all vertex semantics, default is "TEXCOORD". - `sdl.PROP_GPU_DEVICE_CREATE_D3D12_ALLOW_FEWER_RESOURCE_SLOTS_BOOLEAN`: By default, Resourcing Binding Tier 2 is required for D3D12 support. However, an application can set this property to true to enable Tier 1 support, if (and only if) the application uses 8 or fewer storage resources across all shader stages. As of writing, this property is useful for targeting Intel Haswell and Broadwell GPUs; other hardware either supports Tier 2 Resource Binding or does not support D3D12 in any capacity. Defaults to false. - `sdl.PROP_GPU_DEVICE_CREATE_D3D12_AGILITY_SDK_VERSION_NUMBER`: Certain feature checks are only possible on Windows 11 by default. By setting this alongside `sdl.PROP_GPU_DEVICE_CREATE_D3D12_AGILITY_SDK_PATH_STRING` and vendoring D3D12Core.dll from the D3D12 Agility SDK, you can make those feature checks possible on older platforms. The version you provide must match the one given in the DLL. - `sdl.PROP_GPU_DEVICE_CREATE_D3D12_AGILITY_SDK_PATH_STRING`: Certain feature checks are only possible on Windows 11 by default. By setting this alongside `sdl.PROP_GPU_DEVICE_CREATE_D3D12_AGILITY_SDK_VERSION_NUMBER` and vendoring D3D12Core.dll from the D3D12 Agility SDK, you can make those feature checks possible on older platforms. The path you provide must be relative to the executable path of your app. Be sure not to put the DLL in the same directory as the exe; Microsoft strongly advises against this!
With the Vulkan backend:
- `sdl.PROP_GPU_DEVICE_CREATE_VULKAN_REQUIRE_HARDWARE_ACCELERATION_BOOLEAN`: By default, Vulkan device enumeration includes drivers of all types, including software renderers (for example, the Lavapipe Mesa driver). This can be useful if your application _requires_ sdl.GPU, but if you can provide your own fallback renderer (for example, an OpenGL renderer) this property can be set to true. Defaults to false. - `sdl.PROP_GPU_DEVICE_CREATE_VULKAN_OPTIONS_POINTER`: a pointer to an sdl.GPUVulkanOptions structure to be processed during device creation. This allows configuring a variety of Vulkan-specific options such as increasing the API version and opting into extensions aside from the minimal set SDL requires.
With the Metal backend: - `sdl.PROP_GPU_DEVICE_CREATE_METAL_ALLOW_MACFAMILY1_BOOLEAN`: By default, macOS support requires what Apple calls "MTLGPUFamilyMac2" hardware or newer. However, an application can set this property to true to enable support for "MTLGPUFamilyMac1" hardware, if (and only if) the application does not write to sRGB textures. (For history's sake: MacFamily1 also does not support indirect command buffers, MSAA depth resolve, and stencil resolve/feedback, but these are not exposed features in sdl.GPU.)

[SDL_CreateGPUDeviceWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUDeviceWithProperties)

### `sdl.create_gpu_graphics_pipeline`

`SDL_CreateGPUGraphicsPipeline(resource<gpudevice>? device, sdl.GPUGraphicsPipelineCreateInfo? createinfo) -> resource<gpugraphicspipeline>?`

Creates a pipeline object to be used in a graphics workflow.

There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_GRAPHICSPIPELINE_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUGraphicsPipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUGraphicsPipeline)

### `sdl.create_gpu_render_state`

`SDL_CreateGPURenderState(resource<renderer>? renderer, sdl.GPURenderStateCreateInfo? createinfo) -> resource<gpurenderstate>?`

Create custom GPU render state.

[SDL_CreateGPURenderState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPURenderState)

### `sdl.create_gpu_renderer`

`SDL_CreateGPURenderer(resource<gpudevice>? device, resource<window>? window) -> resource<renderer>?`

Create a 2D GPU rendering context.

The GPU device to use is passed in as a parameter. If this is nil, then a device will be created normally and can be retrieved using sdl.get_gpu_renderer_device().
The window to use is passed in as a parameter. If this is nil, then this will become an offscreen renderer. In that case, you should call sdl.set_render_target() to setup rendering to a texture, and then call sdl.render_present() normally to complete drawing a frame.

[SDL_CreateGPURenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPURenderer)

### `sdl.create_gpu_sampler`

`SDL_CreateGPUSampler(resource<gpudevice>? device, sdl.GPUSamplerCreateInfo? createinfo) -> resource<gpusampler>?`

Creates a sampler object to be used when binding textures in a graphics workflow.

There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_SAMPLER_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUSampler on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUSampler)

### `sdl.create_gpu_shader`

`SDL_CreateGPUShader(resource<gpudevice>? device, sdl.GPUShaderCreateInfo? createinfo) -> resource<gpushader>?`

Creates a shader to be used when creating a graphics pipeline.

Shader resource bindings must be authored to follow a particular order depending on the shader format.
For SPIR-V shaders, use the following resource sets:
For vertex shaders:
- 0: Sampled textures, followed by storage textures, followed by storage buffers - 1: Uniform buffers
For fragment shaders:
- 2: Sampled textures, followed by storage textures, followed by storage buffers - 3: Uniform buffers
For DXBC and DXIL shaders, use the following register order:
For vertex shaders:
- (t[n], space0): Sampled textures, followed by storage textures, followed by storage buffers - (s[n], space0): Samplers with indices corresponding to the sampled textures - (b[n], space1): Uniform buffers
For pixel shaders:
- (t[n], space2): Sampled textures, followed by storage textures, followed by storage buffers - (s[n], space2): Samplers with indices corresponding to the sampled textures - (b[n], space3): Uniform buffers
For MSL/metallib, use the following order:
- [[texture]]: Sampled textures, followed by storage textures - [[sampler]]: Samplers with indices corresponding to the sampled textures - [[buffer]]: Uniform buffers, followed by storage buffers. Vertex buffer 0 is bound at [[buffer(14)]], vertex buffer 1 at [[buffer(15)]], and so on. Rather than manually authoring vertex buffer indices, use the [[stage_in]] attribute which will automatically use the vertex input information from the sdl.GPUGraphicsPipeline.
Shader semantics other than system-value semantics do not matter in D3D12 and for ease of use the SDL implementation assumes that non system-value semantics will all be TEXCOORD. If you are using HLSL as the shader source language, your vertex semantics should start at TEXCOORD0 and increment like so: TEXCOORD1, TEXCOORD2, etc. If you wish to change the semantic prefix to something other than TEXCOORD you can use sdl.PROP_GPU_DEVICE_CREATE_D3D12_SEMANTIC_NAME_STRING with sdl.create_gpu_device_with_properties().
There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_SHADER_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUShader on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUShader)

### `sdl.create_gpu_texture`

`SDL_CreateGPUTexture(resource<gpudevice>? device, sdl.GPUTextureCreateInfo? createinfo) -> resource<gputexture>?`

Creates a texture object to be used in graphics or compute workflows.

The contents of this texture are undefined until data is written to the texture, either via sdl.upload_to_gpu_texture or by performing a render or compute pass with this texture as a target.
Note that certain combinations of usage flags are invalid. For example, a texture cannot have both the SAMPLER and GRAPHICS_STORAGE_READ flags.
If you request a sample count higher than the hardware supports, the implementation will automatically fall back to the highest available sample count.
There are optional properties that can be provided through sdl.GPUTextureCreateInfo's `props`. These are the supported properties:
- `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_R_FLOAT`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_COLOR_TARGET, clear the texture to a color with this red intensity. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_G_FLOAT`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_COLOR_TARGET, clear the texture to a color with this green intensity. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_B_FLOAT`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_COLOR_TARGET, clear the texture to a color with this blue intensity. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_A_FLOAT`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_COLOR_TARGET, clear the texture to a color with this alpha intensity. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_DEPTH_FLOAT`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET, clear the texture to a depth of this value. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_D3D12_CLEAR_STENCIL_NUMBER`: (Direct3D 12 only) if the texture usage is sdl.GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET, clear the texture to a stencil of this Uint8 value. Defaults to zero. - `sdl.PROP_GPU_TEXTURE_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUTexture)

### `sdl.create_gpu_transfer_buffer`

`SDL_CreateGPUTransferBuffer(resource<gpudevice>? device, sdl.GPUTransferBufferCreateInfo? createinfo) -> resource<gputransferbuffer>?`

Creates a transfer buffer to be used when uploading to or downloading from graphics resources.

Download buffers can be particularly expensive to create, so it is good practice to reuse them if data will be downloaded regularly.
There are optional properties that can be provided through `props`. These are the supported properties:
- `sdl.PROP_GPU_TRANSFERBUFFER_CREATE_NAME_STRING`: a name that can be displayed in debugging tools.

[SDL_CreateGPUTransferBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateGPUTransferBuffer)

### `sdl.create_mutex`

`SDL_CreateMutex() -> resource<mutex>?`

Create a new mutex.

All newly-created mutexes begin in the _unlocked_ state.
Calls to sdl.lock_mutex() will not return while the mutex is locked by another thread. See sdl.try_lock_mutex() to attempt to lock without blocking.
SDL mutexes are reentrant.

[SDL_CreateMutex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateMutex)

### `sdl.create_palette`

`SDL_CreatePalette(int ncolors) -> resource<palette>?`

Create a palette structure with the specified number of color entries.

The palette entries are initialized to white.

[SDL_CreatePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreatePalette)

### `sdl.create_popup_window`

`SDL_CreatePopupWindow(resource<window>? parent, int offset_x, int offset_y, int w, int h, int flags) -> resource<window>?`

Create a child popup window of the specified parent window.

The window size is a request and may be different than expected based on the desktop layout and window manager policies. Your application should be prepared to handle a window of any size.
The flags parameter **must** contain at least one of the following:
- `sdl.WINDOW_TOOLTIP`: The popup window is a tooltip and will not pass any input events. - `sdl.WINDOW_POPUP_MENU`: The popup window is a popup menu. The topmost popup menu will implicitly gain the keyboard focus.
The following flags are not relevant to popup window creation and will be ignored:
- `sdl.WINDOW_MINIMIZED` - `sdl.WINDOW_MAXIMIZED` - `sdl.WINDOW_FULLSCREEN` - `sdl.WINDOW_BORDERLESS`
The following flags are incompatible with popup window creation and will cause it to fail:
- `sdl.WINDOW_UTILITY` - `sdl.WINDOW_MODAL`
The parent parameter **must** be non-null and a valid window. The parent of a popup window can be either a regular, toplevel window, or another popup window.
Popup windows cannot be minimized, maximized, made fullscreen, raised, flash, be made a modal window, be the parent of a toplevel window, or grab the mouse and/or keyboard. Attempts to do so will fail.
Popup windows implicitly do not have a border/decorations and do not appear on the taskbar/dock or in lists of windows such as alt-tab menus.
By default, popup window positions will automatically be constrained to keep the entire window within display bounds. This can be overridden with the `sdl.PROP_WINDOW_CREATE_CONSTRAIN_POPUP_BOOLEAN` property.
By default, popup menus will automatically grab keyboard focus from the parent when shown. This behavior can be overridden by setting the `sdl.WINDOW_NOT_FOCUSABLE` flag, setting the `sdl.PROP_WINDOW_CREATE_FOCUSABLE_BOOLEAN` property to false, or toggling it after creation via the `sdl.set_window_focusable()` function.
If a parent window is hidden or destroyed, any child popup windows will be recursively hidden or destroyed as well. Child popup windows not explicitly hidden will be restored when the parent is shown.

[SDL_CreatePopupWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreatePopupWindow)

### `sdl.create_process_with_properties`

`SDL_CreateProcessWithProperties(int props) -> resource<process>?`

Create a new process with the specified properties.

These are the supported properties:
- `sdl.PROP_PROCESS_CREATE_ARGS_POINTER`: an array of strings containing the program to run, any arguments, and a nil pointer, e.g. const char *args[] = { "myprogram", "argument", nil }. This is a required property. - `sdl.PROP_PROCESS_CREATE_ENVIRONMENT_POINTER`: an sdl.Environment pointer. If this property is set, it will be the entire environment for the process, otherwise the current environment is used. - `sdl.PROP_PROCESS_CREATE_WORKING_DIRECTORY_STRING`: a UTF-8 encoded string representing the working directory for the process, defaults to the current working directory. - `sdl.PROP_PROCESS_CREATE_STDIN_NUMBER`: an sdl.ProcessIO value describing where standard input for the process comes from, defaults to `sdl.PROCESS_STDIO_NULL`. - `sdl.PROP_PROCESS_CREATE_STDIN_POINTER`: an sdl.IOStream pointer used for standard input when `sdl.PROP_PROCESS_CREATE_STDIN_NUMBER` is set to `sdl.PROCESS_STDIO_REDIRECT`. - `sdl.PROP_PROCESS_CREATE_STDOUT_NUMBER`: an sdl.ProcessIO value describing where standard output for the process goes to, defaults to `sdl.PROCESS_STDIO_INHERITED`. - `sdl.PROP_PROCESS_CREATE_STDOUT_POINTER`: an sdl.IOStream pointer used for standard output when `sdl.PROP_PROCESS_CREATE_STDOUT_NUMBER` is set to `sdl.PROCESS_STDIO_REDIRECT`. - `sdl.PROP_PROCESS_CREATE_STDERR_NUMBER`: an sdl.ProcessIO value describing where standard error for the process goes to, defaults to `sdl.PROCESS_STDIO_INHERITED`. - `sdl.PROP_PROCESS_CREATE_STDERR_POINTER`: an sdl.IOStream pointer used for standard error when `sdl.PROP_PROCESS_CREATE_STDERR_NUMBER` is set to `sdl.PROCESS_STDIO_REDIRECT`. - `sdl.PROP_PROCESS_CREATE_STDERR_TO_STDOUT_BOOLEAN`: true if the error output of the process should be redirected into the standard output of the process. This property has no effect if `sdl.PROP_PROCESS_CREATE_STDERR_NUMBER` is set. - `sdl.PROP_PROCESS_CREATE_BACKGROUND_BOOLEAN`: true if the process should run in the background. In this case the default input and output is `sdl.PROCESS_STDIO_NULL` and the exitcode of the process is not available, and will always be 0. - `sdl.PROP_PROCESS_CREATE_CMDLINE_STRING`: a string containing the program to run and any parameters. This string is passed directly to `CreateProcess` on Windows, and does nothing on other platforms. This property is only important if you want to start programs that does non-standard command-line processing, and in most cases using `sdl.PROP_PROCESS_CREATE_ARGS_POINTER` is sufficient.
On POSIX platforms, wait() and waitpid(-1, ...) should not be called, and SIGCHLD should not be ignored or handled because those would prevent SDL from properly tracking the lifetime of the underlying process. You should use sdl.wait_process() instead.

[SDL_CreateProcessWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateProcessWithProperties)

### `sdl.create_properties`

`SDL_CreateProperties() -> int`

Create a group of properties.

All properties are automatically destroyed when sdl.quit() is called.

[SDL_CreateProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateProperties)

### `sdl.create_rw_lock`

`SDL_CreateRWLock() -> resource<rwlock>?`

Create a new read/write lock.

A read/write lock is useful for situations where you have multiple threads trying to access a resource that is rarely updated. All threads requesting a read-only lock will be allowed to run in parallel; if a thread requests a write lock, it will be provided exclusive access. This makes it safe for multiple threads to use a resource at the same time if they promise not to change it, and when it has to be changed, the rwlock will serve as a gateway to make sure those changes can be made safely.
In the right situation, a rwlock can be more efficient than a mutex, which only lets a single thread proceed at a time, even if it won't be modifying the data.
All newly-created read/write locks begin in the _unlocked_ state.
Calls to sdl.lock_rw_lock_for_reading() and sdl.lock_rw_lock_for_writing will not return while the rwlock is locked _for writing_ by another thread. See sdl.try_lock_rw_lock_for_reading() and sdl.try_lock_rw_lock_for_writing() to attempt to lock without blocking.
SDL read/write locks are only recursive for read-only locks! They are not guaranteed to be fair, or provide access in a FIFO manner! They are not guaranteed to favor writers. You may not lock a rwlock for both read-only and write access at the same time from the same thread (so you can't promote your read-only lock to a write lock without unlocking first).

[SDL_CreateRWLock on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateRWLock)

### `sdl.create_renderer`

`SDL_CreateRenderer(resource<window>? window, string? name) -> resource<renderer>?`

Create a 2D rendering context for a window.

If you want a specific renderer, you can specify its name here. A list of available renderers can be obtained by calling sdl.get_render_driver() multiple times, with indices from 0 to sdl.get_num_render_drivers()-1. If you don't need a specific renderer, specify nil and SDL will attempt to choose the best option for you, based on what is available on the user's system.
If `name` is a comma-separated list, SDL will try each name, in the order listed, until one succeeds or all of them fail.
By default the rendering size matches the window size in pixels, but you can call sdl.set_render_logical_presentation() to change the content size and scaling options.

[SDL_CreateRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateRenderer)

### `sdl.create_renderer_with_properties`

`SDL_CreateRendererWithProperties(int props) -> resource<renderer>?`

Create a 2D rendering context for a window, with the specified properties.

These are the supported properties:
- `sdl.PROP_RENDERER_CREATE_NAME_STRING`: the name of the rendering driver to use, if a specific one is desired - `sdl.PROP_RENDERER_CREATE_WINDOW_POINTER`: the window where rendering is displayed, required if this isn't a software renderer using a surface - `sdl.PROP_RENDERER_CREATE_SURFACE_POINTER`: the surface where rendering is displayed, if you want a software renderer without a window - `sdl.PROP_RENDERER_CREATE_OUTPUT_COLORSPACE_NUMBER`: an sdl.Colorspace value describing the colorspace for output to the display, defaults to sdl.COLORSPACE_SRGB. The direct3d11, direct3d12, and metal renderers support sdl.COLORSPACE_SRGB_LINEAR, which is a linear color space and supports HDR output. If you select sdl.COLORSPACE_SRGB_LINEAR, drawing still uses the sRGB colorspace, but values can go beyond 1.0 and float (linear) format textures can be used for HDR content. - `sdl.PROP_RENDERER_CREATE_PRESENT_VSYNC_NUMBER`: non-zero if you want present synchronized with the refresh rate. This property can take any value that is supported by sdl.set_render_v_sync() for the renderer.
With the SDL GPU renderer (since SDL 3.4.0):
- `sdl.PROP_RENDERER_CREATE_GPU_DEVICE_POINTER`: the device to use with the renderer, optional. - `sdl.PROP_RENDERER_CREATE_GPU_SHADERS_SPIRV_BOOLEAN`: the app is able to provide SPIR-V shaders to sdl.GPURenderState, optional. - `sdl.PROP_RENDERER_CREATE_GPU_SHADERS_DXIL_BOOLEAN`: the app is able to provide DXIL shaders to sdl.GPURenderState, optional. - `sdl.PROP_RENDERER_CREATE_GPU_SHADERS_MSL_BOOLEAN`: the app is able to provide MSL shaders to sdl.GPURenderState, optional.
With the vulkan renderer:
- `sdl.PROP_RENDERER_CREATE_VULKAN_INSTANCE_POINTER`: the VkInstance to use with the renderer, optional. - `sdl.PROP_RENDERER_CREATE_VULKAN_SURFACE_NUMBER`: the VkSurfaceKHR to use with the renderer, optional. - `sdl.PROP_RENDERER_CREATE_VULKAN_PHYSICAL_DEVICE_POINTER`: the VkPhysicalDevice to use with the renderer, optional. - `sdl.PROP_RENDERER_CREATE_VULKAN_DEVICE_POINTER`: the VkDevice to use with the renderer, optional. - `sdl.PROP_RENDERER_CREATE_VULKAN_GRAPHICS_QUEUE_FAMILY_INDEX_NUMBER`: the queue family index used for rendering. - `sdl.PROP_RENDERER_CREATE_VULKAN_PRESENT_QUEUE_FAMILY_INDEX_NUMBER`: the queue family index used for presentation.

[SDL_CreateRendererWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateRendererWithProperties)

### `sdl.create_semaphore`

`SDL_CreateSemaphore(int initial_value) -> resource<semaphore>?`

Create a semaphore.

This function creates a new semaphore and initializes it with the value `initial_value`. Each wait operation on the semaphore will atomically decrement the semaphore value and potentially block if the semaphore value is 0. Each post operation will atomically increment the semaphore value and wake waiting threads and allow them to retry the wait operation.

[SDL_CreateSemaphore on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateSemaphore)

### `sdl.create_software_renderer`

`SDL_CreateSoftwareRenderer(resource<surface>? surface) -> resource<renderer>?`

Create a 2D software rendering context for a surface.

Two other APIs which can be used to create sdl.Renderer: sdl.create_renderer() and sdl.create_window_and_renderer(). These can _also_ create a software renderer, but they are intended to be used with an sdl.Window as the final destination and not an sdl.Surface.

[SDL_CreateSoftwareRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateSoftwareRenderer)

### `sdl.create_storage_directory`

`SDL_CreateStorageDirectory(resource<storage>? storage, string? path) -> bool`

Create a directory in a writable storage container.

[SDL_CreateStorageDirectory on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateStorageDirectory)

### `sdl.create_surface`

`SDL_CreateSurface(int width, int height, int format) -> resource<surface>?`

Allocate a new surface with a specific pixel format.

The pixels of the new surface are initialized to zero.

[SDL_CreateSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateSurface)

### `sdl.create_surface_palette`

`SDL_CreateSurfacePalette(resource<surface>? surface) -> resource<palette>?`

Create a palette and associate it with a surface.

This function creates a palette compatible with the provided surface. The palette is then returned for you to modify, and the surface will automatically use the new palette in future operations. You do not need to destroy the returned palette, it will be freed when the reference count reaches 0, usually when the surface is destroyed.
Bitmap surfaces (with format sdl.PIXELFORMAT_INDEX1LSB or sdl.PIXELFORMAT_INDEX1MSB) will have the palette initialized with 0 as white and 1 as black. Other surfaces will get a palette initialized with white in every entry.
If this function is called for a surface that already has a palette, a new palette will be created to replace it.

[SDL_CreateSurfacePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateSurfacePalette)

### `sdl.create_system_cursor`

`SDL_CreateSystemCursor(int id) -> resource<cursor>?`

Create a system cursor.

[SDL_CreateSystemCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateSystemCursor)

### `sdl.create_texture`

`SDL_CreateTexture(resource<renderer>? renderer, int format, int access, int w, int h) -> resource<texture>?`

Create a texture for a rendering context.

The contents of a texture when first created are not defined.

[SDL_CreateTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTexture)

### `sdl.create_texture_from_surface`

`SDL_CreateTextureFromSurface(resource<renderer>? renderer, resource<surface>? surface) -> resource<texture>?`

Create a texture from an existing surface.

The surface is not modified or freed by this function.
The sdl.TextureAccess hint for the created texture is `sdl.TEXTUREACCESS_STATIC`.
The pixel format of the created texture may be different from the pixel format of the surface, and can be queried using the sdl.PROP_TEXTURE_FORMAT_NUMBER property.

[SDL_CreateTextureFromSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTextureFromSurface)

### `sdl.create_texture_with_properties`

`SDL_CreateTextureWithProperties(resource<renderer>? renderer, int props) -> resource<texture>?`

Create a texture for a rendering context with the specified properties.

These are the supported properties:
- `sdl.PROP_TEXTURE_CREATE_COLORSPACE_NUMBER`: an sdl.Colorspace value describing the texture colorspace, defaults to sdl.COLORSPACE_SRGB_LINEAR for floating point textures, sdl.COLORSPACE_HDR10 for 10-bit textures, sdl.COLORSPACE_SRGB for other RGB textures and sdl.COLORSPACE_JPEG for YUV textures. - `sdl.PROP_TEXTURE_CREATE_FORMAT_NUMBER`: one of the enumerated values in sdl.PixelFormat, defaults to the best RGBA format for the renderer - `sdl.PROP_TEXTURE_CREATE_ACCESS_NUMBER`: one of the enumerated values in sdl.TextureAccess, defaults to sdl.TEXTUREACCESS_STATIC - `sdl.PROP_TEXTURE_CREATE_WIDTH_NUMBER`: the width of the texture in pixels, required - `sdl.PROP_TEXTURE_CREATE_HEIGHT_NUMBER`: the height of the texture in pixels, required - `sdl.PROP_TEXTURE_CREATE_PALETTE_POINTER`: an sdl.Palette to use with palettized texture formats. This can be set later with sdl.set_texture_palette() - `sdl.PROP_TEXTURE_CREATE_SDR_WHITE_POINT_FLOAT`: for HDR10 and floating point textures, this defines the value of 100% diffuse white, with higher values being displayed in the High Dynamic Range headroom. This defaults to 100 for HDR10 textures and 1.0 for floating point textures. - `sdl.PROP_TEXTURE_CREATE_HDR_HEADROOM_FLOAT`: for HDR10 and floating point textures, this defines the maximum dynamic range used by the content, in terms of the SDR white point. This would be equivalent to maxCLL / sdl.PROP_TEXTURE_CREATE_SDR_WHITE_POINT_FLOAT for HDR10 content. If this is defined, any values outside the range supported by the display will be scaled into the available HDR headroom, otherwise they are clipped.
With the direct3d11 renderer:
- `sdl.PROP_TEXTURE_CREATE_D3D11_TEXTURE_POINTER`: the ID3D11Texture2D associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_D3D11_TEXTURE_U_POINTER`: the ID3D11Texture2D associated with the U plane of a YUV texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_D3D11_TEXTURE_V_POINTER`: the ID3D11Texture2D associated with the V plane of a YUV texture, if you want to wrap an existing texture.
With the direct3d12 renderer:
- `sdl.PROP_TEXTURE_CREATE_D3D12_TEXTURE_POINTER`: the ID3D12Resource associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_D3D12_TEXTURE_U_POINTER`: the ID3D12Resource associated with the U plane of a YUV texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_D3D12_TEXTURE_V_POINTER`: the ID3D12Resource associated with the V plane of a YUV texture, if you want to wrap an existing texture.
With the metal renderer:
- `sdl.PROP_TEXTURE_CREATE_METAL_PIXELBUFFER_POINTER`: the CVPixelBufferRef associated with the texture, if you want to create a texture from an existing pixel buffer.
With the opengl renderer:
- `sdl.PROP_TEXTURE_CREATE_OPENGL_TEXTURE_NUMBER`: the GLuint texture associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGL_TEXTURE_UV_NUMBER`: the GLuint texture associated with the UV plane of an NV12 texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGL_TEXTURE_U_NUMBER`: the GLuint texture associated with the U plane of a YUV texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGL_TEXTURE_V_NUMBER`: the GLuint texture associated with the V plane of a YUV texture, if you want to wrap an existing texture.
With the opengles2 renderer:
- `sdl.PROP_TEXTURE_CREATE_OPENGLES2_TEXTURE_NUMBER`: the GLuint texture associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGLES2_TEXTURE_UV_NUMBER`: the GLuint texture associated with the UV plane of an NV12 texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGLES2_TEXTURE_U_NUMBER`: the GLuint texture associated with the U plane of a YUV texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_OPENGLES2_TEXTURE_V_NUMBER`: the GLuint texture associated with the V plane of a YUV texture, if you want to wrap an existing texture.
With the vulkan renderer:
- `sdl.PROP_TEXTURE_CREATE_VULKAN_TEXTURE_NUMBER`: the VkImage associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_VULKAN_LAYOUT_NUMBER`: the VkImageLayout for the VkImage, defaults to VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL.
With the GPU renderer:
- `sdl.PROP_TEXTURE_CREATE_GPU_TEXTURE_POINTER`: the sdl.GPUTexture associated with the texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_GPU_TEXTURE_UV_NUMBER`: the sdl.GPUTexture associated with the UV plane of an NV12 texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_GPU_TEXTURE_U_NUMBER`: the sdl.GPUTexture associated with the U plane of a YUV texture, if you want to wrap an existing texture. - `sdl.PROP_TEXTURE_CREATE_GPU_TEXTURE_V_NUMBER`: the sdl.GPUTexture associated with the V plane of a YUV texture, if you want to wrap an existing texture.

[SDL_CreateTextureWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTextureWithProperties)

### `sdl.create_tray`

`SDL_CreateTray(resource<surface>? icon, string? tooltip) -> resource<tray>?`

Create an icon to be placed in the operating system's tray, or equivalent.

Many platforms advise not using a system tray unless persistence is a necessary feature. Avoid needlessly creating a tray icon, as the user may feel like it clutters their interface.
Using tray icons require the video subsystem.

[SDL_CreateTray on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTray)

### `sdl.create_tray_menu`

`SDL_CreateTrayMenu(resource<tray>? tray) -> resource<traymenu>?`

Create a menu for a system tray.

This should be called at most once per tray icon.
This function does the same thing as sdl.create_tray_submenu(), except that it takes a sdl.Tray instead of a sdl.TrayEntry.
A menu does not need to be destroyed; it will be destroyed with the tray.

[SDL_CreateTrayMenu on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTrayMenu)

### `sdl.create_tray_submenu`

`SDL_CreateTraySubmenu(resource<trayentry>? entry) -> resource<traymenu>?`

Create a submenu for a system tray entry.

This should be called at most once per tray entry.
This function does the same thing as sdl.create_tray_menu, except that it takes a sdl.TrayEntry instead of a sdl.Tray.
A menu does not need to be destroyed; it will be destroyed with the tray.

[SDL_CreateTraySubmenu on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateTraySubmenu)

### `sdl.create_window`

`SDL_CreateWindow(string? title, int w, int h, int flags) -> resource<window>?`

Create a window with the specified dimensions and flags.

The window size is a request and may be different than expected based on the desktop layout and window manager policies. Your application should be prepared to handle a window of any size.
`flags` may be any of the following OR'd together:
- `sdl.WINDOW_FULLSCREEN`: fullscreen window at desktop resolution - `sdl.WINDOW_OPENGL`: window usable with an OpenGL context - `sdl.WINDOW_HIDDEN`: window is not visible - `sdl.WINDOW_BORDERLESS`: no window decoration - `sdl.WINDOW_RESIZABLE`: window can be resized - `sdl.WINDOW_MINIMIZED`: window is minimized - `sdl.WINDOW_MAXIMIZED`: window is maximized - `sdl.WINDOW_MOUSE_GRABBED`: window has grabbed mouse focus - `sdl.WINDOW_INPUT_FOCUS`: window has input focus - `sdl.WINDOW_MOUSE_FOCUS`: window has mouse focus - `sdl.WINDOW_EXTERNAL`: window not created by SDL - `sdl.WINDOW_MODAL`: window is modal - `sdl.WINDOW_HIGH_PIXEL_DENSITY`: window uses high pixel density back buffer if possible - `sdl.WINDOW_MOUSE_CAPTURE`: window has mouse captured (unrelated to MOUSE_GRABBED) - `sdl.WINDOW_ALWAYS_ON_TOP`: window should always be above others - `sdl.WINDOW_UTILITY`: window should be treated as a utility window, not showing in the task bar and window list - `sdl.WINDOW_TOOLTIP`: window should be treated as a tooltip and does not get mouse or keyboard focus, requires a parent window - `sdl.WINDOW_POPUP_MENU`: window should be treated as a popup menu, requires a parent window - `sdl.WINDOW_KEYBOARD_GRABBED`: window has grabbed keyboard input - `sdl.WINDOW_VULKAN`: window usable with a Vulkan instance - `sdl.WINDOW_METAL`: window usable with a Metal instance - `sdl.WINDOW_TRANSPARENT`: window with transparent buffer - `sdl.WINDOW_NOT_FOCUSABLE`: window should not be focusable
The sdl.Window will be shown if sdl.WINDOW_HIDDEN is not set. If hidden at creation time, sdl.show_window() can be used to show it later.
On Apple's macOS, you **must** set the NSHighResolutionCapable Info.plist property to YES, otherwise you will not receive a High-DPI OpenGL canvas.
The window pixel size may differ from its window coordinate size if the window is on a high pixel density display. Use sdl.get_window_size() to query the client area's size in window coordinates, and sdl.get_window_size_in_pixels() or sdl.get_render_output_size() to query the drawable size in pixels. Note that the drawable size can vary after the window is created and should be queried again if you get an sdl.EVENT_WINDOW_PIXEL_SIZE_CHANGED event.
If the window is created with any of the sdl.WINDOW_OPENGL or sdl.WINDOW_VULKAN flags, then the corresponding LoadLibrary function (sdl.gl_load_library or sdl.vulkan_load_library) is called and the corresponding UnloadLibrary function is called by sdl.destroy_window().
If sdl.WINDOW_VULKAN is specified and there isn't a working Vulkan driver, sdl.create_window() will fail, because sdl.vulkan_load_library() will fail.
If sdl.WINDOW_METAL is specified on an OS that does not support Metal, sdl.create_window() will fail.
If you intend to use this window with an sdl.Renderer, you should use sdl.create_window_and_renderer() instead of this function, to avoid window flicker.
On non-Apple devices, SDL requires you to either not link to the Vulkan loader or link to a dynamic library version. This limitation may be removed in a future version of SDL.

[SDL_CreateWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateWindow)

### `sdl.create_window_and_renderer`

`SDL_CreateWindowAndRenderer(string? title, int width, int height, int window_flags) -> resource<window>?, resource<renderer>?, bool`

Create a window and default renderer.

[SDL_CreateWindowAndRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateWindowAndRenderer)

### `sdl.create_window_with_properties`

`SDL_CreateWindowWithProperties(int props) -> resource<window>?`

Create a window with the specified properties.

The window size is a request and may be different than expected based on the desktop layout and window manager policies. Your application should be prepared to handle a window of any size.
These are the supported properties:
- `sdl.PROP_WINDOW_CREATE_ALWAYS_ON_TOP_BOOLEAN`: true if the window should be always on top - `sdl.PROP_WINDOW_CREATE_BORDERLESS_BOOLEAN`: true if the window has no window decoration - `sdl.PROP_WINDOW_CREATE_CONSTRAIN_POPUP_BOOLEAN`: true if the "tooltip" and "menu" window types should be automatically constrained to be entirely within display bounds (default), false if no constraints on the position are desired. - `sdl.PROP_WINDOW_CREATE_EXTERNAL_GRAPHICS_CONTEXT_BOOLEAN`: true if the window will be used with an externally managed graphics context. - `sdl.PROP_WINDOW_CREATE_FOCUSABLE_BOOLEAN`: true if the window should accept keyboard input (defaults true) - `sdl.PROP_WINDOW_CREATE_FULLSCREEN_BOOLEAN`: true if the window should start in fullscreen mode at desktop resolution - `sdl.PROP_WINDOW_CREATE_HEIGHT_NUMBER`: the height of the window - `sdl.PROP_WINDOW_CREATE_HIDDEN_BOOLEAN`: true if the window should start hidden - `sdl.PROP_WINDOW_CREATE_HIGH_PIXEL_DENSITY_BOOLEAN`: true if the window uses a high pixel density buffer if possible - `sdl.PROP_WINDOW_CREATE_MAXIMIZED_BOOLEAN`: true if the window should start maximized - `sdl.PROP_WINDOW_CREATE_MENU_BOOLEAN`: true if the window is a popup menu - `sdl.PROP_WINDOW_CREATE_METAL_BOOLEAN`: true if the window will be used with Metal rendering - `sdl.PROP_WINDOW_CREATE_MINIMIZED_BOOLEAN`: true if the window should start minimized - `sdl.PROP_WINDOW_CREATE_MODAL_BOOLEAN`: true if the window is modal to its parent - `sdl.PROP_WINDOW_CREATE_MOUSE_GRABBED_BOOLEAN`: true if the window starts with grabbed mouse focus - `sdl.PROP_WINDOW_CREATE_OPENGL_BOOLEAN`: true if the window will be used with OpenGL rendering - `sdl.PROP_WINDOW_CREATE_PARENT_POINTER`: an sdl.Window that will be the parent of this window, required for windows with the "tooltip", "menu", and "modal" properties - `sdl.PROP_WINDOW_CREATE_RESIZABLE_BOOLEAN`: true if the window should be resizable - `sdl.PROP_WINDOW_CREATE_TITLE_STRING`: the title of the window, in UTF-8 encoding - `sdl.PROP_WINDOW_CREATE_TRANSPARENT_BOOLEAN`: true if the window show transparent in the areas with alpha of 0 - `sdl.PROP_WINDOW_CREATE_TOOLTIP_BOOLEAN`: true if the window is a tooltip - `sdl.PROP_WINDOW_CREATE_UTILITY_BOOLEAN`: true if the window is a utility window, not showing in the task bar and window list - `sdl.PROP_WINDOW_CREATE_VULKAN_BOOLEAN`: true if the window will be used with Vulkan rendering - `sdl.PROP_WINDOW_CREATE_WIDTH_NUMBER`: the width of the window - `sdl.PROP_WINDOW_CREATE_X_NUMBER`: the x position of the window, or `sdl.WINDOWPOS_CENTERED`, defaults to `sdl.WINDOWPOS_UNDEFINED`. This is relative to the parent for windows with the "tooltip" or "menu" property set. - `sdl.PROP_WINDOW_CREATE_Y_NUMBER`: the y position of the window, or `sdl.WINDOWPOS_CENTERED`, defaults to `sdl.WINDOWPOS_UNDEFINED`. This is relative to the parent for windows with the "tooltip" or "menu" property set.
These are additional supported properties on macOS:
- `sdl.PROP_WINDOW_CREATE_COCOA_WINDOW_POINTER`: the `(__unsafe_unretained)` NSWindow associated with the window, if you want to wrap an existing window. - `sdl.PROP_WINDOW_CREATE_COCOA_VIEW_POINTER`: the `(__unsafe_unretained)` NSView associated with the window, defaults to `[window contentView]`
These are additional supported properties on iOS, tvOS, and visionOS:
- `sdl.PROP_WINDOW_CREATE_WINDOWSCENE_POINTER`: the `(__unsafe_unretained)` UIWindowScene associated with the window, defaults to the active window scene.
These are additional supported properties on Wayland:
- `sdl.PROP_WINDOW_CREATE_WAYLAND_SURFACE_ROLE_CUSTOM_BOOLEAN` - true if the application wants to use the Wayland surface for a custom role and does not want it attached to an XDG toplevel window. See [README-wayland](README-wayland) for more information on using custom surfaces. - `sdl.PROP_WINDOW_CREATE_WAYLAND_CREATE_EGL_WINDOW_BOOLEAN` - true if the application wants an associated `wl_egl_window` object to be created and attached to the window, even if the window does not have the OpenGL property or `sdl.WINDOW_OPENGL` flag set. - `sdl.PROP_WINDOW_CREATE_WAYLAND_WL_SURFACE_POINTER` - the wl_surface associated with the window, if you want to wrap an existing window. See [README-wayland](README-wayland) for more information.
These are additional supported properties on Windows:
- `sdl.PROP_WINDOW_CREATE_WIN32_HWND_POINTER`: the HWND associated with the window, if you want to wrap an existing window. - `sdl.PROP_WINDOW_CREATE_WIN32_PIXEL_FORMAT_HWND_POINTER`: optional, another window to share pixel format with, useful for OpenGL windows
These are additional supported properties with X11:
- `sdl.PROP_WINDOW_CREATE_X11_WINDOW_NUMBER`: the X11 Window associated with the window, if you want to wrap an existing window.
The window is implicitly shown if the "hidden" property is not set.
These are additional supported properties with Emscripten:
- `sdl.PROP_WINDOW_CREATE_EMSCRIPTEN_CANVAS_ID_STRING`: the id given to the canvas element. This should start with a '#' sign - `sdl.PROP_WINDOW_CREATE_EMSCRIPTEN_KEYBOARD_ELEMENT_STRING`: override the binding element for keyboard inputs for this canvas. The variable can be one of: - "#window": the javascript window object (default) - "#document": the javascript document object - "#screen": the javascript window.screen object - "#canvas": the WebGL canvas element - "#none": Don't bind anything at all - any other string without a leading # sign applies to the element on the page with that ID. Windows with the "tooltip" and "menu" properties are popup windows and have the behaviors and guidelines outlined in sdl.create_popup_window().
If this window is being created to be used with an sdl.Renderer, you should not add a graphics API specific property (`sdl.PROP_WINDOW_CREATE_OPENGL_BOOLEAN`, etc), as SDL will handle that internally when it chooses a renderer. However, SDL might need to recreate your window at that point, which may cause the window to appear briefly, and then flicker as it is recreated. The correct approach to this is to create the window with the `sdl.PROP_WINDOW_CREATE_HIDDEN_BOOLEAN` property set to true, then create the renderer, then show the window with sdl.show_window().

[SDL_CreateWindowWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CreateWindowWithProperties)

### `sdl.cursor_visible`

`SDL_CursorVisible() -> bool`

Return whether the cursor is currently being shown.

[SDL_CursorVisible on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_CursorVisible)

### `sdl.date_time_to_time`

`SDL_DateTimeToTime(sdl.DateTime? dt) -> int, bool`

Converts a calendar time to an sdl.Time in nanoseconds since the epoch.

This function ignores the day_of_week member of the sdl.DateTime struct, so it may remain unset.

[SDL_DateTimeToTime on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DateTimeToTime)

### `sdl.delay`

`SDL_Delay(int ms)`

Wait a specified number of milliseconds before returning.

This function waits a specified number of milliseconds before returning. It waits at least the specified time, but possibly longer due to OS scheduling.

[SDL_Delay on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_Delay)

### `sdl.delay_ns`

`SDL_DelayNS(int ns)`

Wait a specified number of nanoseconds before returning.

This function waits a specified number of nanoseconds before returning. It waits at least the specified time, but possibly longer due to OS scheduling.

[SDL_DelayNS on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DelayNS)

### `sdl.delay_precise`

`SDL_DelayPrecise(int ns)`

Wait a specified number of nanoseconds before returning.

This function waits a specified number of nanoseconds before returning. It will attempt to wait as close to the requested time as possible, busy waiting if necessary, but could return later due to OS scheduling.

[SDL_DelayPrecise on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DelayPrecise)

### `sdl.destroy_async_io_queue`

`SDL_DestroyAsyncIOQueue(resource<asyncioqueue>? queue)`

Destroy a previously-created async I/O task queue.

If there are still tasks pending for this queue, this call will block until those tasks are finished. All those tasks will be deallocated. Their results will be lost to the app.
Any pending reads from sdl.load_file_async() that are still in this queue will have their buffers deallocated by this function, to prevent a memory leak.
Once this function is called, the queue is no longer valid and should not be used, including by other threads that might access it while destruction is blocking on pending tasks.
Do not destroy a queue that still has threads waiting on it through sdl.wait_async_io_result(). You can call sdl.signal_async_io_queue() first to unblock those threads, and take measures (such as sdl.wait_thread()) to make sure they have finished their wait and won't wait on the queue again.

[SDL_DestroyAsyncIOQueue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyAsyncIOQueue)

### `sdl.destroy_audio_stream`

`SDL_DestroyAudioStream(resource<audiostream>? stream)`

Free an audio stream.

This will release all allocated data, including any audio that is still queued. You do not need to manually clear the stream first.
If this stream was bound to an audio device, it is unbound during this call. If this stream was created with sdl.open_audio_device_stream, the audio device that was opened alongside this stream's creation will be closed, too.

[SDL_DestroyAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyAudioStream)

### `sdl.destroy_condition`

`SDL_DestroyCondition(resource<condition>? cond)`

Destroy a condition variable.

[SDL_DestroyCondition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyCondition)

### `sdl.destroy_cursor`

`SDL_DestroyCursor(resource<cursor>? cursor)`

Free a previously-created cursor.

Use this function to free cursor resources created with sdl.create_cursor(), sdl.create_color_cursor() or sdl.create_system_cursor().

[SDL_DestroyCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyCursor)

### `sdl.destroy_environment`

`SDL_DestroyEnvironment(resource<environment>? env)`

Destroy a set of environment variables.

[SDL_DestroyEnvironment on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyEnvironment)

### `sdl.destroy_gpu_device`

`SDL_DestroyGPUDevice(resource<gpudevice>? device)`

Destroys a GPU context previously returned by sdl.create_gpu_device.

[SDL_DestroyGPUDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyGPUDevice)

### `sdl.destroy_gpu_render_state`

`SDL_DestroyGPURenderState(resource<gpurenderstate>? state)`

Destroy custom GPU render state.

[SDL_DestroyGPURenderState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyGPURenderState)

### `sdl.destroy_haptic_effect`

`SDL_DestroyHapticEffect(resource<haptic>? haptic, int effect)`

Destroy a haptic effect on the device.

This will stop the effect if it's running. Effects are automatically destroyed when the device is closed.

[SDL_DestroyHapticEffect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyHapticEffect)

### `sdl.destroy_mutex`

`SDL_DestroyMutex(resource<mutex>? mutex)`

Destroy a mutex created with sdl.create_mutex().

This function must be called on any mutex that is no longer needed. Failure to destroy a mutex will result in a system memory or resource leak. While it is safe to destroy a mutex that is _unlocked_, it is not safe to attempt to destroy a locked mutex, and may result in undefined behavior depending on the platform.

[SDL_DestroyMutex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyMutex)

### `sdl.destroy_palette`

`SDL_DestroyPalette(resource<palette>? palette)`

Free a palette created with sdl.create_palette().

[SDL_DestroyPalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyPalette)

### `sdl.destroy_process`

`SDL_DestroyProcess(resource<process>? process)`

Destroy a previously created process object.

Note that this does not stop the process, just destroys the SDL object used to track it. If you want to stop the process you should use sdl.kill_process().

[SDL_DestroyProcess on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyProcess)

### `sdl.destroy_properties`

`SDL_DestroyProperties(int props)`

Destroy a group of properties.

All properties are deleted and their cleanup functions will be called, if any.

[SDL_DestroyProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyProperties)

### `sdl.destroy_rw_lock`

`SDL_DestroyRWLock(resource<rwlock>? rwlock)`

Destroy a read/write lock created with sdl.create_rw_lock().

This function must be called on any read/write lock that is no longer needed. Failure to destroy a rwlock will result in a system memory or resource leak. While it is safe to destroy a rwlock that is _unlocked_, it is not safe to attempt to destroy a locked rwlock, and may result in undefined behavior depending on the platform.

[SDL_DestroyRWLock on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyRWLock)

### `sdl.destroy_renderer`

`SDL_DestroyRenderer(resource<renderer>? renderer)`

Destroy the rendering context for a window and free all associated textures.

This should be called before destroying the associated window.

[SDL_DestroyRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyRenderer)

### `sdl.destroy_semaphore`

`SDL_DestroySemaphore(resource<semaphore>? sem)`

Destroy a semaphore.

It is not safe to destroy a semaphore if there are threads currently waiting on it.

[SDL_DestroySemaphore on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroySemaphore)

### `sdl.destroy_surface`

`SDL_DestroySurface(resource<surface>? surface)`

Free a surface.

It is safe to pass nil to this function.

[SDL_DestroySurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroySurface)

### `sdl.destroy_texture`

`SDL_DestroyTexture(resource<texture>? texture)`

Destroy the specified texture.

Passing nil or an otherwise invalid texture will set the SDL error message to "Invalid texture".

[SDL_DestroyTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyTexture)

### `sdl.destroy_tray`

`SDL_DestroyTray(resource<tray>? tray)`

Destroys a tray object.

This also destroys all associated menus and entries.

[SDL_DestroyTray on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyTray)

### `sdl.destroy_window`

`SDL_DestroyWindow(resource<window>? window)`

Destroy a window.

Any child windows owned by the window will be recursively destroyed as well.
Note that on some platforms, the visible window may not actually be removed from the screen until the SDL event loop is pumped again, even though the sdl.Window is no longer valid after this call.

[SDL_DestroyWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyWindow)

### `sdl.destroy_window_surface`

`SDL_DestroyWindowSurface(resource<window>? window) -> bool`

Destroy the surface associated with the window.

[SDL_DestroyWindowSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DestroyWindowSurface)

### `sdl.detach_virtual_joystick`

`SDL_DetachVirtualJoystick(int instance_id) -> bool`

Detach a virtual joystick.

[SDL_DetachVirtualJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DetachVirtualJoystick)

### `sdl.disable_screen_saver`

`SDL_DisableScreenSaver() -> bool`

Prevent the screen from being blanked by a screen saver.

If you disable the screensaver, it is automatically re-enabled when SDL quits.
The screensaver is disabled by default, but this may by changed by sdl.HINT_VIDEO_ALLOW_SCREENSAVER.

[SDL_DisableScreenSaver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DisableScreenSaver)

### `sdl.dispatch_gpu_compute`

`SDL_DispatchGPUCompute(resource<gpucomputepass>? compute_pass, int groupcount_x, int groupcount_y, int groupcount_z)`

Dispatches compute work.

You must not call this function before binding a compute pipeline.
A VERY IMPORTANT NOTE If you dispatch multiple times in a compute pass, and the dispatches write to the same resource region as each other, there is no guarantee of which order the writes will occur. If the write order matters, you MUST end the compute pass and begin another one.

[SDL_DispatchGPUCompute on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DispatchGPUCompute)

### `sdl.dispatch_gpu_compute_indirect`

`SDL_DispatchGPUComputeIndirect(resource<gpucomputepass>? compute_pass, resource<gpubuffer>? buffer, int offset)`

Dispatches compute work with parameters set from a buffer.

The buffer layout should match the layout of sdl.GPUIndirectDispatchCommand. You must not call this function before binding a compute pipeline.
A VERY IMPORTANT NOTE If you dispatch multiple times in a compute pass, and the dispatches write to the same resource region as each other, there is no guarantee of which order the writes will occur. If the write order matters, you MUST end the compute pass and begin another one.

[SDL_DispatchGPUComputeIndirect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DispatchGPUComputeIndirect)

### `sdl.download_from_gpu_buffer`

`SDL_DownloadFromGPUBuffer(resource<gpucopypass>? copy_pass, sdl.GPUBufferRegion? source, sdl.GPUTransferBufferLocation? destination)`

Copies data from a buffer to a transfer buffer on the GPU timeline.

This data is not guaranteed to be copied until the command buffer fence is signaled.

[SDL_DownloadFromGPUBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DownloadFromGPUBuffer)

### `sdl.download_from_gpu_texture`

`SDL_DownloadFromGPUTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureRegion? source, sdl.GPUTextureTransferInfo? destination)`

Copies data from a texture to a transfer buffer on the GPU timeline.

This data is not guaranteed to be copied until the command buffer fence is signaled.

[SDL_DownloadFromGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DownloadFromGPUTexture)

### `sdl.draw_gpu_indexed_primitives`

`SDL_DrawGPUIndexedPrimitives(resource<gpurenderpass>? render_pass, int num_indices, int num_instances, int first_index, int vertex_offset, int first_instance)`

Draws data using bound graphics state with an index buffer and instancing enabled.

You must not call this function before binding a graphics pipeline.
Note that the `first_vertex` and `first_instance` parameters are NOT compatible with built-in vertex/instance ID variables in shaders (for example, SV_VertexID); GPU APIs and shader languages do not define these built-in variables consistently, so if your shader depends on them, the only way to keep behavior consistent and portable is to always pass 0 for the correlating parameter in the draw calls.

[SDL_DrawGPUIndexedPrimitives on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DrawGPUIndexedPrimitives)

### `sdl.draw_gpu_indexed_primitives_indirect`

`SDL_DrawGPUIndexedPrimitivesIndirect(resource<gpurenderpass>? render_pass, resource<gpubuffer>? buffer, int offset, int draw_count)`

Draws data using bound graphics state with an index buffer enabled and with draw parameters set from a buffer.

The buffer must consist of tightly-packed draw parameter sets that each match the layout of sdl.GPUIndexedIndirectDrawCommand. You must not call this function before binding a graphics pipeline.

[SDL_DrawGPUIndexedPrimitivesIndirect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DrawGPUIndexedPrimitivesIndirect)

### `sdl.draw_gpu_primitives`

`SDL_DrawGPUPrimitives(resource<gpurenderpass>? render_pass, int num_vertices, int num_instances, int first_vertex, int first_instance)`

Draws data using bound graphics state.

You must not call this function before binding a graphics pipeline.
Note that the `first_vertex` and `first_instance` parameters are NOT compatible with built-in vertex/instance ID variables in shaders (for example, SV_VertexID); GPU APIs and shader languages do not define these built-in variables consistently, so if your shader depends on them, the only way to keep behavior consistent and portable is to always pass 0 for the correlating parameter in the draw calls.

[SDL_DrawGPUPrimitives on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DrawGPUPrimitives)

### `sdl.draw_gpu_primitives_indirect`

`SDL_DrawGPUPrimitivesIndirect(resource<gpurenderpass>? render_pass, resource<gpubuffer>? buffer, int offset, int draw_count)`

Draws data using bound graphics state and with draw parameters set from a buffer.

The buffer must consist of tightly-packed draw parameter sets that each match the layout of sdl.GPUIndirectDrawCommand. You must not call this function before binding a graphics pipeline.

[SDL_DrawGPUPrimitivesIndirect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DrawGPUPrimitivesIndirect)

### `sdl.duplicate_surface`

`SDL_DuplicateSurface(resource<surface>? surface) -> resource<surface>?`

Creates a new surface identical to the existing surface.

If the original surface has alternate images, the new surface will have a reference to them as well.
The returned surface should be freed with sdl.destroy_surface().

[SDL_DuplicateSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_DuplicateSurface)

### `sdl.enable_screen_saver`

`SDL_EnableScreenSaver() -> bool`

Allow the screen to be blanked by a screen saver.

[SDL_EnableScreenSaver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_EnableScreenSaver)

### `sdl.end_gpu_compute_pass`

`SDL_EndGPUComputePass(resource<gpucomputepass>? compute_pass)`

Ends the current compute pass.

All bound compute state on the command buffer is unset. The compute pass handle is now invalid.

[SDL_EndGPUComputePass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_EndGPUComputePass)

### `sdl.end_gpu_copy_pass`

`SDL_EndGPUCopyPass(resource<gpucopypass>? copy_pass)`

Ends the current copy pass.

[SDL_EndGPUCopyPass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_EndGPUCopyPass)

### `sdl.end_gpu_render_pass`

`SDL_EndGPURenderPass(resource<gpurenderpass>? render_pass)`

Ends the given render pass.

All bound graphics state on the render pass command buffer is unset. The render pass handle is now invalid.

[SDL_EndGPURenderPass on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_EndGPURenderPass)

### `sdl.event_enabled`

`SDL_EventEnabled(int type) -> bool`

Query the state of processing events by type.

[SDL_EventEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_EventEnabled)

### `sdl.fill_surface_rect`

`SDL_FillSurfaceRect(resource<surface>? dst, sdl.Rect? rect, int color) -> bool`

Perform a fast fill of a rectangle with a specific color.

`color` should be a pixel of the format used by the surface, and can be generated by sdl.map_rgb() or sdl.map_rgba(). If the color value contains an alpha component then the destination is simply filled with that alpha information, no blending takes place.
If there is a clip rectangle set on the destination (set via sdl.set_surface_clip_rect()), then this function will fill based on the intersection of the clip rectangle and `rect`.

[SDL_FillSurfaceRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FillSurfaceRect)

### `sdl.fill_surface_rects`

`SDL_FillSurfaceRects(resource<surface>? dst, [sdl.Rect] rects, int color) -> bool`

Perform a fast fill of a set of rectangles with a specific color.

`color` should be a pixel of the format used by the surface, and can be generated by sdl.map_rgb() or sdl.map_rgba(). If the color value contains an alpha component then the destination is simply filled with that alpha information, no blending takes place.
If there is a clip rectangle set on the destination (set via sdl.set_surface_clip_rect()), then this function will fill based on the intersection of the clip rectangle and `rect`.

[SDL_FillSurfaceRects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FillSurfaceRects)

### `sdl.flash_window`

`SDL_FlashWindow(resource<window>? window, int operation) -> bool`

Request a window to demand attention from the user.

[SDL_FlashWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlashWindow)

### `sdl.flip_surface`

`SDL_FlipSurface(resource<surface>? surface, int flip) -> bool`

Flip a surface vertically or horizontally.

[SDL_FlipSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlipSurface)

### `sdl.flush_audio_stream`

`SDL_FlushAudioStream(resource<audiostream>? stream) -> bool`

Tell the stream that you're done sending data, and anything being buffered should be converted/resampled and made available immediately.

It is legal to add more data to a stream after flushing, but there may be audio gaps in the output. Generally this is intended to signal the end of input, so the complete output becomes available.

[SDL_FlushAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlushAudioStream)

### `sdl.flush_event`

`SDL_FlushEvent(int type)`

Clear events of a specific type from the event queue.

This will unconditionally remove any events from the queue that match `type`. If you need to remove a range of event types, use sdl.flush_events() instead.
It's also normal to just ignore events you don't care about in your event loop without calling this function.
This function only affects currently queued events. If you want to make sure that all pending OS events are flushed, you can call sdl.pump_events() on the main thread immediately before the flush call.
If you have user events with custom data that needs to be freed, you should use sdl.peep_events() to remove and clean up those events before calling this function.

[SDL_FlushEvent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlushEvent)

### `sdl.flush_events`

`SDL_FlushEvents(int minType, int maxType)`

Clear events of a range of types from the event queue.

This will unconditionally remove any events from the queue that are in the range of `minType` to `maxType`, inclusive. If you need to remove a single event type, use sdl.flush_event() instead.
It's also normal to just ignore events you don't care about in your event loop without calling this function.
This function only affects currently queued events. If you want to make sure that all pending OS events are flushed, you can call sdl.pump_events() on the main thread immediately before the flush call.

[SDL_FlushEvents on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlushEvents)

### `sdl.flush_io`

`SDL_FlushIO(resource<iostream>? context) -> bool`

Flush any buffered data in the stream.

This function makes sure that any buffered data is written to the stream. Normally this isn't necessary but if the stream is a pipe or socket it guarantees that any pending data is sent.

[SDL_FlushIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlushIO)

### `sdl.flush_renderer`

`SDL_FlushRenderer(resource<renderer>? renderer) -> bool`

Force the rendering context to flush any pending commands and state.

You do not need to (and in fact, shouldn't) call this function unless you are planning to call into OpenGL/Direct3D/Metal/whatever directly, in addition to using an sdl.Renderer.
This is for a very-specific case: if you are using SDL's render API, and you plan to make OpenGL/D3D/whatever calls in addition to SDL render API calls. If this applies, you should call this function between calls to SDL's render API and the low-level API you're using in cooperation.
In all other cases, you can ignore this function.
This call makes SDL flush any pending rendering work it was queueing up to do later in a single batch, and marks any internal cached state as invalid, so it'll prepare all its state again later, from scratch.
This means you do not need to save state in your rendering code to protect the SDL renderer. However, there lots of arbitrary pieces of Direct3D and OpenGL state that can confuse things; you should use your best judgment and be prepared to make changes if specific state needs to be protected.

[SDL_FlushRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_FlushRenderer)

### `sdl.gl_extension_supported`

`SDL_GL_ExtensionSupported(string? extension) -> bool`

Check if an OpenGL extension is supported for the current context.

This function operates on the current GL context; you must have created a context and it must be current before calling this function. Do not assume that all contexts you create will have the same set of extensions available, or that recreating an existing context will offer the same extensions again.
While it's probably not a massive overhead, this function is not an O(1) operation. Check the extensions you care about after creating the GL context and save that information somewhere instead of calling the function every time you need to know.

[SDL_GL_ExtensionSupported on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_ExtensionSupported)

### `sdl.gl_get_attribute`

`SDL_GL_GetAttribute(int attr) -> int, bool`

Get the actual value for an attribute from the current context.

[SDL_GL_GetAttribute on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_GetAttribute)

### `sdl.gl_get_current_window`

`SDL_GL_GetCurrentWindow() -> resource<window>?`

Get the currently active OpenGL window.

[SDL_GL_GetCurrentWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_GetCurrentWindow)

### `sdl.gl_get_swap_interval`

`SDL_GL_GetSwapInterval() -> int, bool`

Get the swap interval for the current OpenGL context.

If the system can't determine the swap interval, or there isn't a valid current context, this function will set *interval to 0 as a safe default.

[SDL_GL_GetSwapInterval on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_GetSwapInterval)

### `sdl.gl_load_library`

`SDL_GL_LoadLibrary(string? path) -> bool`

Dynamically load an OpenGL library.

This should be done after initializing the video driver, but before creating any OpenGL windows. If no OpenGL library is loaded, the default library will be loaded upon creation of the first OpenGL window.
If you do this, you need to retrieve all of the GL functions used in your program from the dynamic library using sdl.gl_get_proc_address().

[SDL_GL_LoadLibrary on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_LoadLibrary)

### `sdl.gl_reset_attributes`

`SDL_GL_ResetAttributes()`

Reset all previously set OpenGL context attributes to their default values.

[SDL_GL_ResetAttributes on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_ResetAttributes)

### `sdl.gl_set_attribute`

`SDL_GL_SetAttribute(int attr, int value) -> bool`

Set an OpenGL window attribute before window creation.

This function sets the OpenGL attribute `attr` to `value`. The requested attributes should be set before creating an OpenGL window. You should use sdl.gl_get_attribute() to check the values after creating the OpenGL context, since the values obtained can differ from the requested ones.

[SDL_GL_SetAttribute on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_SetAttribute)

### `sdl.gl_set_swap_interval`

`SDL_GL_SetSwapInterval(int interval) -> bool`

Set the swap interval for the current OpenGL context.

Some systems allow specifying -1 for the interval, to enable adaptive vsync. Adaptive vsync works the same as vsync, but if you've already missed the vertical retrace for a given frame, it swaps buffers immediately, which might be less jarring for the user during occasional framerate drops. If an application requests adaptive vsync and the system does not support it, this function will fail and return false. In such a case, you should probably retry the call with 1 for the interval.
Adaptive vsync is implemented for some glX drivers with GLX_EXT_swap_control_tear, and for some Windows drivers with WGL_EXT_swap_control_tear.
Read more on the Khronos wiki: https://www.khronos.org/opengl/wiki/Swap_Interval#Adaptive_Vsync

[SDL_GL_SetSwapInterval on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_SetSwapInterval)

### `sdl.gl_swap_window`

`SDL_GL_SwapWindow(resource<window>? window) -> bool`

Update a window with OpenGL rendering.

This is used with double-buffered OpenGL contexts, which are the default.
On macOS, make sure you bind 0 to the draw framebuffer before swapping the window, otherwise nothing will happen. If you aren't using glBindFramebuffer(), this is the default and you won't have to do anything extra.

[SDL_GL_SwapWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_SwapWindow)

### `sdl.gl_unload_library`

`SDL_GL_UnloadLibrary()`

Unload the OpenGL library previously loaded by sdl.gl_load_library().

[SDL_GL_UnloadLibrary on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GL_UnloadLibrary)

### `sdl.gpu_supports_properties`

`SDL_GPUSupportsProperties(int props) -> bool`

Checks for GPU runtime support.

[SDL_GPUSupportsProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GPUSupportsProperties)

### `sdl.gpu_supports_shader_formats`

`SDL_GPUSupportsShaderFormats(int format_flags, string? name) -> bool`

Checks for GPU runtime support.

[SDL_GPUSupportsShaderFormats on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GPUSupportsShaderFormats)

### `sdl.gpu_texture_format_texel_block_size`

`SDL_GPUTextureFormatTexelBlockSize(int format) -> int`

Obtains the texel block size for a texture format.

[SDL_GPUTextureFormatTexelBlockSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GPUTextureFormatTexelBlockSize)

### `sdl.gpu_texture_supports_format`

`SDL_GPUTextureSupportsFormat(resource<gpudevice>? device, int format, int type, int usage) -> bool`

Determines whether a texture format is supported for a given type and usage.

[SDL_GPUTextureSupportsFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GPUTextureSupportsFormat)

### `sdl.gpu_texture_supports_sample_count`

`SDL_GPUTextureSupportsSampleCount(resource<gpudevice>? device, int format, int sample_count) -> bool`

Determines if a sample count for a texture format is supported.

[SDL_GPUTextureSupportsSampleCount on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GPUTextureSupportsSampleCount)

### `sdl.guid_to_string`

`SDL_GUIDToString(sdl.GUID guid, int cbGUID) -> int`

Get an ASCII string representation for a given sdl.GUID.

[SDL_GUIDToString on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GUIDToString)

### `sdl.gamepad_connected`

`SDL_GamepadConnected(resource<gamepad>? gamepad) -> bool`

Check if a gamepad has been opened and is currently connected.

[SDL_GamepadConnected on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadConnected)

### `sdl.gamepad_events_enabled`

`SDL_GamepadEventsEnabled() -> bool`

Query the state of gamepad event processing.

If gamepad events are disabled, you must call sdl.update_gamepads() yourself and check the state of the gamepad when you want gamepad information.

[SDL_GamepadEventsEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadEventsEnabled)

### `sdl.gamepad_has_axis`

`SDL_GamepadHasAxis(resource<gamepad>? gamepad, int axis) -> bool`

Query whether a gamepad has a given axis.

This merely reports whether the gamepad's mapping defined this axis, as that is all the information SDL has about the physical device.

[SDL_GamepadHasAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadHasAxis)

### `sdl.gamepad_has_button`

`SDL_GamepadHasButton(resource<gamepad>? gamepad, int button) -> bool`

Query whether a gamepad has a given button.

This merely reports whether the gamepad's mapping defined this button, as that is all the information SDL has about the physical device.

[SDL_GamepadHasButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadHasButton)

### `sdl.gamepad_has_sensor`

`SDL_GamepadHasSensor(resource<gamepad>? gamepad, int type) -> bool`

Return whether a gamepad has a particular sensor.

[SDL_GamepadHasSensor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadHasSensor)

### `sdl.gamepad_sensor_enabled`

`SDL_GamepadSensorEnabled(resource<gamepad>? gamepad, int type) -> bool`

Query whether sensor data reporting is enabled for a gamepad.

[SDL_GamepadSensorEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GamepadSensorEnabled)

### `sdl.generate_mipmaps_for_gpu_texture`

`SDL_GenerateMipmapsForGPUTexture(resource<gpucommandbuffer>? command_buffer, resource<gputexture>? texture)`

Generates mipmaps for the given texture.

This function must not be called inside of any pass.

[SDL_GenerateMipmapsForGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GenerateMipmapsForGPUTexture)

### `sdl.get_app_metadata_property`

`SDL_GetAppMetadataProperty(string? name) -> string`

Get metadata about your app.

This returns metadata previously set using sdl.set_app_metadata() or sdl.set_app_metadata_property(). See sdl.set_app_metadata_property() for the list of available properties and their meanings.

[SDL_GetAppMetadataProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAppMetadataProperty)

### `sdl.get_assertion_report`

`SDL_GetAssertionReport() -> sdl.AssertData?`

Get a list of all assertion failures.

This function gets all assertions triggered since the last call to sdl.reset_assertion_report(), or the start of the program.
The proper way to examine this data looks something like this:
```c const sdl.AssertData *item = sdl.get_assertion_report(); while (item) { printf("'%s', %s (%s:%d), triggered %u times, always ignore: %s.\\n", item->condition, item->function, item->filename, item->linenum, item->trigger_count, item->always_ignore ? "yes" : "no"); item = item->next; } ```

[SDL_GetAssertionReport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAssertionReport)

### `sdl.get_async_io_size`

`SDL_GetAsyncIOSize(resource<asyncio>? asyncio) -> int`

Use this function to get the size of the data stream in an sdl.AsyncIO.

This call is _not_ asynchronous; it assumes that obtaining this info is a non-blocking operation in most reasonable cases.

[SDL_GetAsyncIOSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAsyncIOSize)

### `sdl.get_audio_device_format`

`SDL_GetAudioDeviceFormat(int devid) -> sdl.AudioSpec, int, bool`

Get the current audio format of a specific audio device.

For an opened device, this will report the format the device is currently using. If the device isn't yet opened, this will report the device's preferred format (or a reasonable default if this can't be determined).
You may also specify sdl.AUDIO_DEVICE_DEFAULT_PLAYBACK or sdl.AUDIO_DEVICE_DEFAULT_RECORDING here, which is useful for getting a reasonable recommendation before opening the system-recommended default device.
You can also use this to request the current device buffer size. This is specified in sample frames and represents the amount of data SDL will feed to the physical hardware in each chunk. This can be converted to milliseconds of audio with the following equation:
`ms = (int) ((((Sint64) frames) * 1000) / spec.freq);`
Buffer size is only important if you need low-level control over the audio playback timing. Most apps do not need this.

[SDL_GetAudioDeviceFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioDeviceFormat)

### `sdl.get_audio_device_gain`

`SDL_GetAudioDeviceGain(int devid) -> float`

Get the gain of an audio device.

The gain of a device is its volume; a larger gain means a louder output, with a gain of zero being silence.
Audio devices default to a gain of 1.0f (no change in output).
Physical devices may not have their gain changed, only logical devices, and this function will always return -1.0f when used on physical devices.

[SDL_GetAudioDeviceGain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioDeviceGain)

### `sdl.get_audio_device_name`

`SDL_GetAudioDeviceName(int devid) -> string`

Get the human-readable name of a specific audio device.

**WARNING**: this function will work with sdl.AUDIO_DEVICE_DEFAULT_PLAYBACK and sdl.AUDIO_DEVICE_DEFAULT_RECORDING, returning the current default physical devices' names. However, as the default device may change at any time, it is likely better to show a generic name to the user, like "System default audio device" or perhaps "default [currently %s]". Do not store this name to disk to reidentify the device in a later run of the program, as the default might change in general, and the string will be the name of a specific device and not the abstract system default.

[SDL_GetAudioDeviceName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioDeviceName)

### `sdl.get_audio_driver`

`SDL_GetAudioDriver(int index) -> string`

Use this function to get the name of a built in audio driver.

The list of audio drivers is given in the order that they are normally initialized by default; the drivers that seem more reasonable to choose first (as far as the SDL developers believe) are earlier in the list.
The names of drivers are all simple, low-ASCII identifiers, like "alsa", "coreaudio" or "wasapi". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetAudioDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioDriver)

### `sdl.get_audio_format_name`

`SDL_GetAudioFormatName(int format) -> string`

Get the human readable name of an audio format.

[SDL_GetAudioFormatName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioFormatName)

### `sdl.get_audio_stream_available`

`SDL_GetAudioStreamAvailable(resource<audiostream>? stream) -> int`

Get the number of converted/resampled bytes available.

The stream may be buffering data behind the scenes until it has enough to resample correctly, so this number might be lower than what you expect, or even be zero. Add more data or flush the stream if you need the data now.
If the stream has so much data that it would overflow an int, the return value is clamped to a maximum value, but no queued data is lost; if there are gigabytes of data queued, the app might need to read some of it with sdl.get_audio_stream_data before this function's return value is no longer clamped.

[SDL_GetAudioStreamAvailable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamAvailable)

### `sdl.get_audio_stream_device`

`SDL_GetAudioStreamDevice(resource<audiostream>? stream) -> int`

Query an audio stream for its currently-bound device.

This reports the logical audio device that an audio stream is currently bound to.
If not bound, or invalid, this returns zero, which is not a valid device ID.

[SDL_GetAudioStreamDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamDevice)

### `sdl.get_audio_stream_format`

`SDL_GetAudioStreamFormat(resource<audiostream>? stream) -> sdl.AudioSpec, sdl.AudioSpec, bool`

Query the current format of an audio stream.

[SDL_GetAudioStreamFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamFormat)

### `sdl.get_audio_stream_frequency_ratio`

`SDL_GetAudioStreamFrequencyRatio(resource<audiostream>? stream) -> float`

Get the frequency ratio of an audio stream.

[SDL_GetAudioStreamFrequencyRatio on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamFrequencyRatio)

### `sdl.get_audio_stream_gain`

`SDL_GetAudioStreamGain(resource<audiostream>? stream) -> float`

Get the gain of an audio stream.

The gain of a stream is its volume; a larger gain means a louder output, with a gain of zero being silence.
Audio streams default to a gain of 1.0f (no change in output).

[SDL_GetAudioStreamGain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamGain)

### `sdl.get_audio_stream_properties`

`SDL_GetAudioStreamProperties(resource<audiostream>? stream) -> int`

Get the properties associated with an audio stream.

The application can hang any data it wants here, but the following properties are understood by SDL:
- `sdl.PROP_AUDIOSTREAM_AUTO_CLEANUP_BOOLEAN`: if true (the default), the stream be automatically cleaned up when the audio subsystem quits. If set to false, the streams will persist beyond that. This property is ignored for streams created through sdl.open_audio_device_stream(), and will always be cleaned up. Streams that are not cleaned up will still be unbound from devices when the audio subsystem quits. This property was added in SDL 3.4.0.

[SDL_GetAudioStreamProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamProperties)

### `sdl.get_audio_stream_queued`

`SDL_GetAudioStreamQueued(resource<audiostream>? stream) -> int`

Get the number of bytes currently queued.

This is the number of bytes put into a stream as input, not the number that can be retrieved as output. Because of several details, it's not possible to calculate one number directly from the other. If you need to know how much usable data can be retrieved right now, you should use sdl.get_audio_stream_available() and not this function.
Note that audio streams can change their input format at any time, even if there is still data queued in a different format, so the returned byte count will not necessarily match the number of _sample frames_ available. Users of this API should be aware of format changes they make when feeding a stream and plan accordingly.
Queued data is not converted until it is consumed by sdl.get_audio_stream_data, so this value should be representative of the exact data that was put into the stream.
If the stream has so much data that it would overflow an int, the return value is clamped to a maximum value, but no queued data is lost; if there are gigabytes of data queued, the app might need to read some of it with sdl.get_audio_stream_data before this function's return value is no longer clamped.

[SDL_GetAudioStreamQueued on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetAudioStreamQueued)

### `sdl.get_base_path`

`SDL_GetBasePath() -> string`

Get the directory where the application was run from.

SDL caches the result of this call internally, but the first call to this function is not necessarily fast, so plan accordingly.
**macOS and iOS Specific Functionality**: If the application is in a ".app" bundle, this function returns the Resource directory (e.g. MyApp.app/Contents/Resources/). This behaviour can be overridden by adding a property to the Info.plist file. Adding a string key with the name sdl.FILESYSTEM_BASE_DIR_TYPE with a supported value will change the behaviour.
Supported values for the sdl.FILESYSTEM_BASE_DIR_TYPE property (Given an application in /Applications/SDLApp/MyApp.app):
- `resource`: bundle resource directory (the default). For example: `/Applications/SDLApp/MyApp.app/Contents/Resources` - `bundle`: the Bundle directory. For example: `/Applications/SDLApp/MyApp.app/` - `parent`: the containing directory of the bundle. For example: `/Applications/SDLApp/`
**Android Specific Functionality**: This function returns "./", which allows filesystem operations to use internal storage and the asset system.
**Nintendo 3DS Specific Functionality**: This function returns "romfs" directory of the application as it is uncommon to store resources outside the executable. As such it is not a writable directory.
The returned path is guaranteed to end with a path separator ('\' on Windows, '/' on most other platforms).

[SDL_GetBasePath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetBasePath)

### `sdl.get_boolean_property`

`SDL_GetBooleanProperty(int props, string? name, bool default_value) -> bool`

Get a boolean property from a group of properties.

You can use sdl.get_property_type() to query whether the property exists and is a boolean property.

[SDL_GetBooleanProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetBooleanProperty)

### `sdl.get_cpu_cache_line_size`

`SDL_GetCPUCacheLineSize() -> int`

Determine the L1 cache line size of the CPU.

This is useful for determining multi-threaded structure padding or SIMD prefetch sizes.

[SDL_GetCPUCacheLineSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCPUCacheLineSize)

### `sdl.get_camera_driver`

`SDL_GetCameraDriver(int index) -> string`

Use this function to get the name of a built in camera driver.

The list of camera drivers is given in the order that they are normally initialized by default; the drivers that seem more reasonable to choose first (as far as the SDL developers believe) are earlier in the list.
The names of drivers are all simple, low-ASCII identifiers, like "v4l2", "coremedia" or "android". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetCameraDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraDriver)

### `sdl.get_camera_format`

`SDL_GetCameraFormat(resource<camera>? camera) -> sdl.CameraSpec, bool`

Get the spec that a camera is using when generating images.

Note that this might not be the native format of the hardware, as SDL might be converting to this format behind the scenes.
If the system is waiting for the user to approve access to the camera, as some platforms require, this will return false, but this isn't necessarily a fatal error; you should either wait for an sdl.EVENT_CAMERA_DEVICE_APPROVED (or sdl.EVENT_CAMERA_DEVICE_DENIED) event, or poll sdl.get_camera_permission_state() occasionally until it returns non-zero.

[SDL_GetCameraFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraFormat)

### `sdl.get_camera_id`

`SDL_GetCameraID(resource<camera>? camera) -> int`

Get the instance ID of an opened camera.

[SDL_GetCameraID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraID)

### `sdl.get_camera_name`

`SDL_GetCameraName(int instance_id) -> string`

Get the human-readable device name for a camera.

[SDL_GetCameraName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraName)

### `sdl.get_camera_permission_state`

`SDL_GetCameraPermissionState(resource<camera>? camera) -> int`

Query if camera access has been approved by the user.

Cameras will not function between when the device is opened by the app and when the user permits access to the hardware. On some platforms, this presents as a popup dialog where the user has to explicitly approve access; on others the approval might be implicit and not alert the user at all.
This function can be used to check the status of that approval. It will return sdl.CAMERA_PERMISSION_STATE_PENDING if waiting for user response, sdl.CAMERA_PERMISSION_STATE_APPROVED if the camera is approved for use, and sdl.CAMERA_PERMISSION_STATE_DENIED if the user denied access.
Instead of polling with this function, you can wait for a sdl.EVENT_CAMERA_DEVICE_APPROVED (or sdl.EVENT_CAMERA_DEVICE_DENIED) event in the standard SDL event loop, which is guaranteed to be sent once when permission to use the camera is decided.
If a camera is declined, there's nothing to be done but call sdl.close_camera() to dispose of it.

[SDL_GetCameraPermissionState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraPermissionState)

### `sdl.get_camera_position`

`SDL_GetCameraPosition(int instance_id) -> int`

Get the position of the camera in relation to the system.

Most platforms will report UNKNOWN, but mobile devices, like phones, can often make a distinction between cameras on the front of the device (that points towards the user, for taking "selfies") and cameras on the back (for filming in the direction the user is facing).

[SDL_GetCameraPosition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraPosition)

### `sdl.get_camera_properties`

`SDL_GetCameraProperties(resource<camera>? camera) -> int`

Get the properties associated with an opened camera.

[SDL_GetCameraProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCameraProperties)

### `sdl.get_clipboard_text`

`SDL_GetClipboardText() -> string`

Get UTF-8 text from the clipboard.

This function returns an empty string if there is not enough memory left for a copy of the clipboard's content.

[SDL_GetClipboardText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetClipboardText)

### `sdl.get_closest_fullscreen_display_mode`

`SDL_GetClosestFullscreenDisplayMode(int displayID, int w, int h, float refresh_rate, bool include_high_density_modes) -> sdl.DisplayMode, bool`

Get the closest match to the requested display mode.

The available display modes are scanned and `closest` is filled in with the closest mode matching the requested mode and returned. The mode format and refresh rate default to the desktop mode if they are set to 0. The modes are scanned with size being first priority, format being second priority, and finally checking the refresh rate. If all the available modes are too small, then false is returned.

[SDL_GetClosestFullscreenDisplayMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetClosestFullscreenDisplayMode)

### `sdl.get_current_audio_driver`

`SDL_GetCurrentAudioDriver() -> string`

Get the name of the current audio driver.

The names of drivers are all simple, low-ASCII identifiers, like "alsa", "coreaudio" or "wasapi". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetCurrentAudioDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentAudioDriver)

### `sdl.get_current_camera_driver`

`SDL_GetCurrentCameraDriver() -> string`

Get the name of the current camera driver.

The names of drivers are all simple, low-ASCII identifiers, like "v4l2", "coremedia" or "android". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetCurrentCameraDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentCameraDriver)

### `sdl.get_current_directory`

`SDL_GetCurrentDirectory() -> string`

Get what the system believes is the "current working directory."

For systems without a concept of a current working directory, this will still attempt to provide something reasonable.
SDL does not provide a means to _change_ the current working directory; for platforms without this concept, this would cause surprises with file access outside of SDL.
The returned path is guaranteed to end with a path separator ('\' on Windows, '/' on most other platforms).

[SDL_GetCurrentDirectory on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentDirectory)

### `sdl.get_current_display_mode`

`SDL_GetCurrentDisplayMode(int displayID) -> sdl.DisplayMode?`

Get information about the current display mode.

There's a difference between this function and sdl.get_desktop_display_mode() when SDL runs fullscreen and has changed the resolution. In that case this function will return the current display mode, and not the previous native display mode.

[SDL_GetCurrentDisplayMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentDisplayMode)

### `sdl.get_current_display_orientation`

`SDL_GetCurrentDisplayOrientation(int displayID) -> int`

Get the orientation of a display.

[SDL_GetCurrentDisplayOrientation on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentDisplayOrientation)

### `sdl.get_current_render_output_size`

`SDL_GetCurrentRenderOutputSize(resource<renderer>? renderer) -> int, int, bool`

Get the current output size in pixels of a rendering context.

If a rendering target is active, this will return the size of the rendering target in pixels, otherwise return the value of sdl.get_render_output_size().
Rendering target or not, the output will be adjusted by the current logical presentation state, dictated by sdl.set_render_logical_presentation().

[SDL_GetCurrentRenderOutputSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentRenderOutputSize)

### `sdl.get_current_thread_id`

`SDL_GetCurrentThreadID() -> int`

Get the thread identifier for the current thread.

This thread identifier is as reported by the underlying operating system. If SDL is running on a platform that does not support threads the return value will always be zero.
This function also returns a valid thread ID when called from the main thread.

[SDL_GetCurrentThreadID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentThreadID)

### `sdl.get_current_time`

`SDL_GetCurrentTime() -> int, bool`

Gets the current value of the system realtime clock in nanoseconds since Jan 1, 1970 in Universal Coordinated Time (UTC).

[SDL_GetCurrentTime on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentTime)

### `sdl.get_current_video_driver`

`SDL_GetCurrentVideoDriver() -> string`

Get the name of the currently initialized video driver.

The names of drivers are all simple, low-ASCII identifiers, like "cocoa", "x11" or "windows". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetCurrentVideoDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCurrentVideoDriver)

### `sdl.get_cursor`

`SDL_GetCursor() -> resource<cursor>?`

Get the active cursor.

This function returns a pointer to the current cursor which is owned by the library. It is not necessary to free the cursor with sdl.destroy_cursor().

[SDL_GetCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetCursor)

### `sdl.get_date_time_locale_preferences`

`SDL_GetDateTimeLocalePreferences() -> int, int, bool`

Gets the current preferred date and time format for the system locale.

This might be a "slow" call that has to query the operating system. It's best to ask for this once and save the results. However, the preferred formats can change, usually because the user has changed a system preference outside of your program.

[SDL_GetDateTimeLocalePreferences on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDateTimeLocalePreferences)

### `sdl.get_day_of_week`

`SDL_GetDayOfWeek(int year, int month, int day) -> int`

Get the day of week for a calendar date.

[SDL_GetDayOfWeek on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDayOfWeek)

### `sdl.get_day_of_year`

`SDL_GetDayOfYear(int year, int month, int day) -> int`

Get the day of year for a calendar date.

[SDL_GetDayOfYear on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDayOfYear)

### `sdl.get_days_in_month`

`SDL_GetDaysInMonth(int year, int month) -> int`

Get the number of days in a month for a given year.

[SDL_GetDaysInMonth on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDaysInMonth)

### `sdl.get_default_cursor`

`SDL_GetDefaultCursor() -> resource<cursor>?`

Get the default cursor.

You do not have to call sdl.destroy_cursor() on the return value, but it is safe to do so.

[SDL_GetDefaultCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDefaultCursor)

### `sdl.get_default_texture_scale_mode`

`SDL_GetDefaultTextureScaleMode(resource<renderer>? renderer) -> int, bool`

Get default texture scale mode of the given renderer.

[SDL_GetDefaultTextureScaleMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDefaultTextureScaleMode)

### `sdl.get_desktop_display_mode`

`SDL_GetDesktopDisplayMode(int displayID) -> sdl.DisplayMode?`

Get information about the desktop's display mode.

There's a difference between this function and sdl.get_current_display_mode() when SDL runs fullscreen and has changed the resolution. In that case this function will return the previous native display mode, and not the current display mode.

[SDL_GetDesktopDisplayMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDesktopDisplayMode)

### `sdl.get_display_bounds`

`SDL_GetDisplayBounds(int displayID) -> sdl.Rect, bool`

Get the desktop area represented by a display.

The primary display is often located at (0,0), but may be placed at a different location depending on monitor layout.

[SDL_GetDisplayBounds on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayBounds)

### `sdl.get_display_content_scale`

`SDL_GetDisplayContentScale(int displayID) -> float`

Get the content scale of a display.

The content scale is the expected scale for content based on the DPI settings of the display. For example, a 4K display might have a 2.0 (200%) display scale, which means that the user expects UI elements to be twice as big on this display, to aid in readability.
After window creation, sdl.get_window_display_scale() should be used to query the content scale factor for individual windows instead of querying the display for a window and calling this function, as the per-window content scale factor may differ from the base value of the display it is on, particularly on high-DPI and/or multi-monitor desktop configurations.

[SDL_GetDisplayContentScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayContentScale)

### `sdl.get_display_for_point`

`SDL_GetDisplayForPoint(sdl.Point? point) -> int`

Get the display containing a point.

[SDL_GetDisplayForPoint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayForPoint)

### `sdl.get_display_for_rect`

`SDL_GetDisplayForRect(sdl.Rect? rect) -> int`

Get the display primarily containing a rect.

[SDL_GetDisplayForRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayForRect)

### `sdl.get_display_for_window`

`SDL_GetDisplayForWindow(resource<window>? window) -> int`

Get the display associated with a window.

[SDL_GetDisplayForWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayForWindow)

### `sdl.get_display_name`

`SDL_GetDisplayName(int displayID) -> string`

Get the name of a display in UTF-8 encoding.

[SDL_GetDisplayName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayName)

### `sdl.get_display_properties`

`SDL_GetDisplayProperties(int displayID) -> int`

Get the properties associated with a display.

The following read-only properties are provided by SDL:
- `sdl.PROP_DISPLAY_HDR_ENABLED_BOOLEAN`: true if the display has HDR headroom above the SDR white point. This is for informational and diagnostic purposes only, as not all platforms provide this information at the display level.
On KMS/DRM:
- `sdl.PROP_DISPLAY_KMSDRM_PANEL_ORIENTATION_NUMBER`: the "panel orientation" property for the display in degrees of clockwise rotation. Note that this is provided only as a hint, and the application is responsible for any coordinate transformations needed to conform to the requested display orientation.
On Wayland:
- `sdl.PROP_DISPLAY_WAYLAND_WL_OUTPUT_POINTER`: the wl_output associated with the display
On Windows:
- `sdl.PROP_DISPLAY_WINDOWS_HMONITOR_POINTER`: the monitor handle (HMONITOR) associated with the display

[SDL_GetDisplayProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayProperties)

### `sdl.get_display_usable_bounds`

`SDL_GetDisplayUsableBounds(int displayID) -> sdl.Rect, bool`

Get the usable desktop area represented by a display, in screen coordinates.

This is the same area as sdl.get_display_bounds() reports, but with portions reserved by the system removed. For example, on Apple's macOS, this subtracts the area occupied by the menu bar and dock.
Setting a window to be fullscreen generally bypasses these unusable areas, so these are good guidelines for the maximum space available to a non-fullscreen window.

[SDL_GetDisplayUsableBounds on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetDisplayUsableBounds)

### `sdl.get_environment`

`SDL_GetEnvironment() -> resource<environment>?`

Get the process environment.

This is initialized at application start and is not affected by setenv() and unsetenv() calls after that point. Use sdl.set_environment_variable() and sdl.unset_environment_variable() if you want to modify this environment, or SDL_setenv_unsafe() or SDL_unsetenv_unsafe() if you want changes to persist in the C runtime environment after sdl.quit().

[SDL_GetEnvironment on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetEnvironment)

### `sdl.get_environment_variable`

`SDL_GetEnvironmentVariable(resource<environment>? env, string? name) -> string`

Get the value of a variable in the environment.

[SDL_GetEnvironmentVariable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetEnvironmentVariable)

### `sdl.get_error`

`SDL_GetError() -> string`

Retrieve a message about the last error that occurred on the current thread.

It is possible for multiple errors to occur before calling sdl.get_error(). Only the last error is returned.
The message is only applicable when an SDL function has signaled an error. You must check the return values of SDL function calls to determine when to appropriately call sdl.get_error(). You should *not* use the results of sdl.get_error() to decide if an error has occurred! Sometimes SDL will set an error string even when reporting success.
SDL will *not* clear the error string for successful API calls. You *must* check return values for failure cases before you can assume the error string applies.
Error strings are set per-thread, so an error set in a different thread will not interfere with the current thread's operation.
The returned value is a thread-local string which will remain valid until the current thread's error string is changed. The caller should make a copy if the value is needed after the next SDL API call.

[SDL_GetError on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetError)

### `sdl.get_float_property`

`SDL_GetFloatProperty(int props, string? name, float default_value) -> float`

Get a floating point property from a group of properties.

You can use sdl.get_property_type() to query whether the property exists and is a floating point property.

[SDL_GetFloatProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetFloatProperty)

### `sdl.get_gpu_device_driver`

`SDL_GetGPUDeviceDriver(resource<gpudevice>? device) -> string`

Returns the name of the backend used to create this GPU context.

[SDL_GetGPUDeviceDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPUDeviceDriver)

### `sdl.get_gpu_driver`

`SDL_GetGPUDriver(int index) -> string`

Get the name of a built in GPU driver.

The GPU drivers are presented in the order in which they are normally checked during initialization.
The names of drivers are all simple, low-ASCII identifiers, like "vulkan", "metal" or "direct3d12". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetGPUDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPUDriver)

### `sdl.get_gpu_renderer_device`

`SDL_GetGPURendererDevice(resource<renderer>? renderer) -> resource<gpudevice>?`

Return the GPU device used by a renderer.

[SDL_GetGPURendererDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPURendererDevice)

### `sdl.get_gpu_shader_formats`

`SDL_GetGPUShaderFormats(resource<gpudevice>? device) -> int`

Returns the supported shader formats for this GPU context.

[SDL_GetGPUShaderFormats on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPUShaderFormats)

### `sdl.get_gpu_swapchain_texture_format`

`SDL_GetGPUSwapchainTextureFormat(resource<gpudevice>? device, resource<window>? window) -> int`

Obtains the texture format of the swapchain for the given window.

Note that this format can change if the swapchain parameters change.

[SDL_GetGPUSwapchainTextureFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPUSwapchainTextureFormat)

### `sdl.get_gpu_texture_format_from_pixel_format`

`SDL_GetGPUTextureFormatFromPixelFormat(int format) -> int`

Get the GPU texture format corresponding to an SDL pixel format.

[SDL_GetGPUTextureFormatFromPixelFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGPUTextureFormatFromPixelFormat)

### `sdl.get_gamepad_apple_sf_symbols_name_for_axis`

`SDL_GetGamepadAppleSFSymbolsNameForAxis(resource<gamepad>? gamepad, int axis) -> string`

Return the sfSymbolsName for a given axis on a gamepad on Apple platforms.

[SDL_GetGamepadAppleSFSymbolsNameForAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadAppleSFSymbolsNameForAxis)

### `sdl.get_gamepad_apple_sf_symbols_name_for_button`

`SDL_GetGamepadAppleSFSymbolsNameForButton(resource<gamepad>? gamepad, int button) -> string`

Return the sfSymbolsName for a given button on a gamepad on Apple platforms.

[SDL_GetGamepadAppleSFSymbolsNameForButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadAppleSFSymbolsNameForButton)

### `sdl.get_gamepad_axis`

`SDL_GetGamepadAxis(resource<gamepad>? gamepad, int axis) -> int`

Get the current state of an axis control on a gamepad.

The axis indices start at index 0.
For thumbsticks, the state is a value ranging from -32768 (up/left) to 32767 (down/right).
Triggers range from 0 when released to 32767 when fully pressed, and never return a negative value. Note that this differs from the value reported by the lower-level sdl.get_joystick_axis(), which normally uses the full range.
Note that for invalid gamepads or axes, this will return 0. Zero is also a valid value in normal operation; usually it means a centered axis.

[SDL_GetGamepadAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadAxis)

### `sdl.get_gamepad_axis_from_string`

`SDL_GetGamepadAxisFromString(string? str) -> int`

Convert a string into sdl.GamepadAxis enum.

This function is called internally to translate sdl.Gamepad mapping strings for the underlying joystick device into the consistent sdl.Gamepad mapping. You do not normally need to call this function unless you are parsing sdl.Gamepad mappings in your own code.
Note specially that "righttrigger" and "lefttrigger" map to `sdl.GAMEPAD_AXIS_RIGHT_TRIGGER` and `sdl.GAMEPAD_AXIS_LEFT_TRIGGER`, respectively.

[SDL_GetGamepadAxisFromString on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadAxisFromString)

### `sdl.get_gamepad_button`

`SDL_GetGamepadButton(resource<gamepad>? gamepad, int button) -> bool`

Get the current state of a button on a gamepad.

[SDL_GetGamepadButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadButton)

### `sdl.get_gamepad_button_from_string`

`SDL_GetGamepadButtonFromString(string? str) -> int`

Convert a string into an sdl.GamepadButton enum.

This function is called internally to translate sdl.Gamepad mapping strings for the underlying joystick device into the consistent sdl.Gamepad mapping. You do not normally need to call this function unless you are parsing sdl.Gamepad mappings in your own code.

[SDL_GetGamepadButtonFromString on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadButtonFromString)

### `sdl.get_gamepad_button_label`

`SDL_GetGamepadButtonLabel(resource<gamepad>? gamepad, int button) -> int`

Get the label of a button on a gamepad.

[SDL_GetGamepadButtonLabel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadButtonLabel)

### `sdl.get_gamepad_button_label_for_type`

`SDL_GetGamepadButtonLabelForType(int type, int button) -> int`

Get the label of a button on a gamepad.

[SDL_GetGamepadButtonLabelForType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadButtonLabelForType)

### `sdl.get_gamepad_connection_state`

`SDL_GetGamepadConnectionState(resource<gamepad>? gamepad) -> int`

Get the connection state of a gamepad.

[SDL_GetGamepadConnectionState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadConnectionState)

### `sdl.get_gamepad_firmware_version`

`SDL_GetGamepadFirmwareVersion(resource<gamepad>? gamepad) -> int`

Get the firmware version of an opened gamepad, if available.

If the firmware version isn't available this function returns 0.

[SDL_GetGamepadFirmwareVersion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadFirmwareVersion)

### `sdl.get_gamepad_from_id`

`SDL_GetGamepadFromID(int instance_id) -> resource<gamepad>?`

Get the sdl.Gamepad associated with a joystick instance ID, if it has been opened.

[SDL_GetGamepadFromID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadFromID)

### `sdl.get_gamepad_from_player_index`

`SDL_GetGamepadFromPlayerIndex(int player_index) -> resource<gamepad>?`

Get the sdl.Gamepad associated with a player index.

[SDL_GetGamepadFromPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadFromPlayerIndex)

### `sdl.get_gamepad_guid_for_id`

`SDL_GetGamepadGUIDForID(int instance_id) -> sdl.GUID`

Get the implementation-dependent GUID of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadGUIDForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadGUIDForID)

### `sdl.get_gamepad_id`

`SDL_GetGamepadID(resource<gamepad>? gamepad) -> int`

Get the instance ID of an opened gamepad.

[SDL_GetGamepadID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadID)

### `sdl.get_gamepad_joystick`

`SDL_GetGamepadJoystick(resource<gamepad>? gamepad) -> resource<joystick>?`

Get the underlying joystick from a gamepad.

This function will give you a sdl.Joystick object, which allows you to use the sdl.Joystick functions with a sdl.Gamepad object. This would be useful for getting a joystick's position at any given time, even if it hasn't moved (moving it would produce an event, which would have the axis' value).
The pointer returned is owned by the sdl.Gamepad. You should not call sdl.close_joystick() on it, for example, since doing so will likely cause SDL to crash.

[SDL_GetGamepadJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadJoystick)

### `sdl.get_gamepad_mapping`

`SDL_GetGamepadMapping(resource<gamepad>? gamepad) -> string`

Get the current mapping of a gamepad.

Details about mappings are discussed with sdl.add_gamepad_mapping().

[SDL_GetGamepadMapping on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadMapping)

### `sdl.get_gamepad_mapping_for_guid`

`SDL_GetGamepadMappingForGUID(sdl.GUID guid) -> string`

Get the gamepad mapping string for a given GUID.

[SDL_GetGamepadMappingForGUID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadMappingForGUID)

### `sdl.get_gamepad_mapping_for_id`

`SDL_GetGamepadMappingForID(int instance_id) -> string`

Get the mapping of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadMappingForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadMappingForID)

### `sdl.get_gamepad_name`

`SDL_GetGamepadName(resource<gamepad>? gamepad) -> string`

Get the implementation-dependent name for an opened gamepad.

[SDL_GetGamepadName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadName)

### `sdl.get_gamepad_name_for_id`

`SDL_GetGamepadNameForID(int instance_id) -> string`

Get the implementation dependent name of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadNameForID)

### `sdl.get_gamepad_path`

`SDL_GetGamepadPath(resource<gamepad>? gamepad) -> string`

Get the implementation-dependent path for an opened gamepad.

[SDL_GetGamepadPath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadPath)

### `sdl.get_gamepad_path_for_id`

`SDL_GetGamepadPathForID(int instance_id) -> string`

Get the implementation dependent path of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadPathForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadPathForID)

### `sdl.get_gamepad_player_index`

`SDL_GetGamepadPlayerIndex(resource<gamepad>? gamepad) -> int`

Get the player index of an opened gamepad.

For XInput gamepads this returns the XInput user index.

[SDL_GetGamepadPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadPlayerIndex)

### `sdl.get_gamepad_player_index_for_id`

`SDL_GetGamepadPlayerIndexForID(int instance_id) -> int`

Get the player index of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadPlayerIndexForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadPlayerIndexForID)

### `sdl.get_gamepad_power_info`

`SDL_GetGamepadPowerInfo(resource<gamepad>? gamepad) -> int, int`

Get the battery state of a gamepad.

You should never take a battery status as absolute truth. Batteries (especially failing batteries) are delicate hardware, and the values reported here are best estimates based on what that hardware reports. It's not uncommon for older batteries to lose stored power much faster than it reports, or completely drain when reporting it has 20 percent left, etc.

[SDL_GetGamepadPowerInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadPowerInfo)

### `sdl.get_gamepad_product`

`SDL_GetGamepadProduct(resource<gamepad>? gamepad) -> int`

Get the USB product ID of an opened gamepad, if available.

If the product ID isn't available this function returns 0.

[SDL_GetGamepadProduct on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadProduct)

### `sdl.get_gamepad_product_for_id`

`SDL_GetGamepadProductForID(int instance_id) -> int`

Get the USB product ID of a gamepad, if available.

This can be called before any gamepads are opened. If the product ID isn't available this function returns 0.

[SDL_GetGamepadProductForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadProductForID)

### `sdl.get_gamepad_product_version`

`SDL_GetGamepadProductVersion(resource<gamepad>? gamepad) -> int`

Get the product version of an opened gamepad, if available.

If the product version isn't available this function returns 0.

[SDL_GetGamepadProductVersion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadProductVersion)

### `sdl.get_gamepad_product_version_for_id`

`SDL_GetGamepadProductVersionForID(int instance_id) -> int`

Get the product version of a gamepad, if available.

This can be called before any gamepads are opened. If the product version isn't available this function returns 0.

[SDL_GetGamepadProductVersionForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadProductVersionForID)

### `sdl.get_gamepad_properties`

`SDL_GetGamepadProperties(resource<gamepad>? gamepad) -> int`

Get the properties associated with an opened gamepad.

These properties are shared with the underlying joystick object.
The following read-only properties are provided by SDL:
- `sdl.PROP_GAMEPAD_CAP_MONO_LED_BOOLEAN`: true if this gamepad has an LED that has adjustable brightness - `sdl.PROP_GAMEPAD_CAP_RGB_LED_BOOLEAN`: true if this gamepad has an LED that has adjustable color - `sdl.PROP_GAMEPAD_CAP_PLAYER_LED_BOOLEAN`: true if this gamepad has a player LED - `sdl.PROP_GAMEPAD_CAP_RUMBLE_BOOLEAN`: true if this gamepad has left/right rumble - `sdl.PROP_GAMEPAD_CAP_TRIGGER_RUMBLE_BOOLEAN`: true if this gamepad has simple trigger rumble

[SDL_GetGamepadProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadProperties)

### `sdl.get_gamepad_sensor_data`

`SDL_GetGamepadSensorData(resource<gamepad>? gamepad, int type, int num_values) -> float, bool`

Get the current state of a gamepad sensor.

The number of values and interpretation of the data is sensor dependent. See the remarks in sdl.SensorType for details for each type of sensor.

[SDL_GetGamepadSensorData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadSensorData)

### `sdl.get_gamepad_sensor_data_rate`

`SDL_GetGamepadSensorDataRate(resource<gamepad>? gamepad, int type) -> float`

Get the data rate (number of events per second) of a gamepad sensor.

[SDL_GetGamepadSensorDataRate on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadSensorDataRate)

### `sdl.get_gamepad_serial`

`SDL_GetGamepadSerial(resource<gamepad>? gamepad) -> string`

Get the serial number of an opened gamepad, if available.

Returns the serial number of the gamepad, or nil if it is not available.

[SDL_GetGamepadSerial on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadSerial)

### `sdl.get_gamepad_steam_handle`

`SDL_GetGamepadSteamHandle(resource<gamepad>? gamepad) -> int`

Get the Steam Input handle of an opened gamepad, if available.

Returns an InputHandle_t for the gamepad that can be used with Steam Input API: https://partner.steamgames.com/doc/api/ISteamInput

[SDL_GetGamepadSteamHandle on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadSteamHandle)

### `sdl.get_gamepad_string_for_axis`

`SDL_GetGamepadStringForAxis(int axis) -> string`

Convert from an sdl.GamepadAxis enum to a string.

[SDL_GetGamepadStringForAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadStringForAxis)

### `sdl.get_gamepad_string_for_button`

`SDL_GetGamepadStringForButton(int button) -> string`

Convert from an sdl.GamepadButton enum to a string.

[SDL_GetGamepadStringForButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadStringForButton)

### `sdl.get_gamepad_string_for_type`

`SDL_GetGamepadStringForType(int type) -> string`

Convert from an sdl.GamepadType enum to a string.

[SDL_GetGamepadStringForType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadStringForType)

### `sdl.get_gamepad_touchpad_finger`

`SDL_GetGamepadTouchpadFinger(resource<gamepad>? gamepad, int touchpad, int finger) -> int, float, float, float, bool`

Get the current state of a finger on a touchpad on a gamepad.

[SDL_GetGamepadTouchpadFinger on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadTouchpadFinger)

### `sdl.get_gamepad_type`

`SDL_GetGamepadType(resource<gamepad>? gamepad) -> int`

Get the type of an opened gamepad.

[SDL_GetGamepadType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadType)

### `sdl.get_gamepad_type_for_id`

`SDL_GetGamepadTypeForID(int instance_id) -> int`

Get the type of a gamepad.

This can be called before any gamepads are opened.

[SDL_GetGamepadTypeForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadTypeForID)

### `sdl.get_gamepad_type_from_string`

`SDL_GetGamepadTypeFromString(string? str) -> int`

Convert a string into sdl.GamepadType enum.

This function is called internally to translate sdl.Gamepad mapping strings for the underlying joystick device into the consistent sdl.Gamepad mapping. You do not normally need to call this function unless you are parsing sdl.Gamepad mappings in your own code.

[SDL_GetGamepadTypeFromString on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadTypeFromString)

### `sdl.get_gamepad_vendor`

`SDL_GetGamepadVendor(resource<gamepad>? gamepad) -> int`

Get the USB vendor ID of an opened gamepad, if available.

If the vendor ID isn't available this function returns 0.

[SDL_GetGamepadVendor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadVendor)

### `sdl.get_gamepad_vendor_for_id`

`SDL_GetGamepadVendorForID(int instance_id) -> int`

Get the USB vendor ID of a gamepad, if available.

This can be called before any gamepads are opened. If the vendor ID isn't available this function returns 0.

[SDL_GetGamepadVendorForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGamepadVendorForID)

### `sdl.get_global_mouse_state`

`SDL_GetGlobalMouseState() -> float, float, int`

Query the platform for the asynchronous mouse button state and the desktop-relative platform-cursor position.

This function immediately queries the platform for the most recent asynchronous state, more costly than retrieving SDL's cached state in sdl.get_mouse_state().
Passing non-nil pointers to `x` or `y` will write the destination with respective x or y coordinates relative to the desktop.
In Relative Mode, the platform-cursor's position usually contradicts the SDL-cursor's position as manually calculated from sdl.get_mouse_state() and sdl.get_window_position.
This function can be useful if you need to track the mouse outside of a specific window and sdl.capture_mouse() doesn't fit your needs. For example, it could be useful if you need to track the mouse while dragging a window, where coordinates relative to a window might not be in sync at all times.

[SDL_GetGlobalMouseState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGlobalMouseState)

### `sdl.get_global_properties`

`SDL_GetGlobalProperties() -> int`

Get the global SDL properties.

[SDL_GetGlobalProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGlobalProperties)

### `sdl.get_grabbed_window`

`SDL_GetGrabbedWindow() -> resource<window>?`

Get the window that currently has an input grab enabled.

[SDL_GetGrabbedWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetGrabbedWindow)

### `sdl.get_haptic_effect_status`

`SDL_GetHapticEffectStatus(resource<haptic>? haptic, int effect) -> bool`

Get the status of the current effect on the specified haptic device.

Device must support the sdl.HAPTIC_STATUS feature.

[SDL_GetHapticEffectStatus on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticEffectStatus)

### `sdl.get_haptic_features`

`SDL_GetHapticFeatures(resource<haptic>? haptic) -> int`

Get the haptic device's supported features in bitwise manner.

[SDL_GetHapticFeatures on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticFeatures)

### `sdl.get_haptic_from_id`

`SDL_GetHapticFromID(int instance_id) -> resource<haptic>?`

Get the sdl.Haptic associated with an instance ID, if it has been opened.

[SDL_GetHapticFromID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticFromID)

### `sdl.get_haptic_id`

`SDL_GetHapticID(resource<haptic>? haptic) -> int`

Get the instance ID of an opened haptic device.

[SDL_GetHapticID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticID)

### `sdl.get_haptic_name`

`SDL_GetHapticName(resource<haptic>? haptic) -> string`

Get the implementation dependent name of a haptic device.

[SDL_GetHapticName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticName)

### `sdl.get_haptic_name_for_id`

`SDL_GetHapticNameForID(int instance_id) -> string`

Get the implementation dependent name of a haptic device.

This can be called before any haptic devices are opened.

[SDL_GetHapticNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHapticNameForID)

### `sdl.get_hint`

`SDL_GetHint(string? name) -> string`

Get the value of a hint.

[SDL_GetHint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHint)

### `sdl.get_hint_boolean`

`SDL_GetHintBoolean(string? name, bool default_value) -> bool`

Get the boolean value of a hint variable.

[SDL_GetHintBoolean on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetHintBoolean)

### `sdl.get_io_properties`

`SDL_GetIOProperties(resource<iostream>? context) -> int`

Get the properties associated with an sdl.IOStream.

[SDL_GetIOProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetIOProperties)

### `sdl.get_io_size`

`SDL_GetIOSize(resource<iostream>? context) -> int`

Use this function to get the size of the data stream in an sdl.IOStream.

[SDL_GetIOSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetIOSize)

### `sdl.get_io_status`

`SDL_GetIOStatus(resource<iostream>? context) -> int`

Query the stream status of an sdl.IOStream.

This information can be useful to decide if a short read or write was due to an error, an EOF, or a non-blocking operation that isn't yet ready to complete.
An sdl.IOStream's status is only expected to change after a sdl.read_io or sdl.write_io call; don't expect it to change if you just call this query function in a tight loop.

[SDL_GetIOStatus on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetIOStatus)

### `sdl.get_joystick_axis`

`SDL_GetJoystickAxis(resource<joystick>? joystick, int axis) -> int`

Get the current state of an axis control on a joystick.

SDL makes no promises about what part of the joystick any given axis refers to. Your game should have some sort of configuration UI to let users specify what each axis should be bound to. Alternately, SDL's higher-level Game Controller API makes a great effort to apply order to this lower-level interface, so you know that a specific axis is the "left thumb stick," etc.
The value returned by sdl.get_joystick_axis() is a signed integer (-32768 to 32767) representing the current position of the axis. It may be necessary to impose certain tolerances on these values to account for jitter.

[SDL_GetJoystickAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickAxis)

### `sdl.get_joystick_axis_initial_state`

`SDL_GetJoystickAxisInitialState(resource<joystick>? joystick, int axis) -> int, bool`

Get the initial state of an axis control on a joystick.

The state is a value ranging from -32768 to 32767.
The axis indices start at index 0.

[SDL_GetJoystickAxisInitialState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickAxisInitialState)

### `sdl.get_joystick_ball`

`SDL_GetJoystickBall(resource<joystick>? joystick, int ball) -> int, int, bool`

Get the ball axis change since the last poll.

Trackballs can only return relative motion since the last call to sdl.get_joystick_ball(), these motion deltas are placed into `dx` and `dy`.
Most joysticks do not have trackballs.

[SDL_GetJoystickBall on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickBall)

### `sdl.get_joystick_button`

`SDL_GetJoystickButton(resource<joystick>? joystick, int button) -> bool`

Get the current state of a button on a joystick.

[SDL_GetJoystickButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickButton)

### `sdl.get_joystick_connection_state`

`SDL_GetJoystickConnectionState(resource<joystick>? joystick) -> int`

Get the connection state of a joystick.

[SDL_GetJoystickConnectionState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickConnectionState)

### `sdl.get_joystick_firmware_version`

`SDL_GetJoystickFirmwareVersion(resource<joystick>? joystick) -> int`

Get the firmware version of an opened joystick, if available.

If the firmware version isn't available this function returns 0.

[SDL_GetJoystickFirmwareVersion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickFirmwareVersion)

### `sdl.get_joystick_from_id`

`SDL_GetJoystickFromID(int instance_id) -> resource<joystick>?`

Get the sdl.Joystick associated with an instance ID, if it has been opened.

[SDL_GetJoystickFromID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickFromID)

### `sdl.get_joystick_from_player_index`

`SDL_GetJoystickFromPlayerIndex(int player_index) -> resource<joystick>?`

Get the sdl.Joystick associated with a player index.

[SDL_GetJoystickFromPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickFromPlayerIndex)

### `sdl.get_joystick_guid`

`SDL_GetJoystickGUID(resource<joystick>? joystick) -> sdl.GUID`

Get the implementation-dependent GUID for the joystick.

This function requires an open joystick.

[SDL_GetJoystickGUID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickGUID)

### `sdl.get_joystick_guid_for_id`

`SDL_GetJoystickGUIDForID(int instance_id) -> sdl.GUID`

Get the implementation-dependent GUID of a joystick.

This can be called before any joysticks are opened.

[SDL_GetJoystickGUIDForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickGUIDForID)

### `sdl.get_joystick_guid_info`

`SDL_GetJoystickGUIDInfo(sdl.GUID guid) -> int, int, int, int`

Get the device information encoded in a sdl.GUID structure.

[SDL_GetJoystickGUIDInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickGUIDInfo)

### `sdl.get_joystick_hat`

`SDL_GetJoystickHat(resource<joystick>? joystick, int hat) -> int`

Get the current state of a POV hat on a joystick.

The returned value will be one of the `sdl.HAT_*` values.

[SDL_GetJoystickHat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickHat)

### `sdl.get_joystick_id`

`SDL_GetJoystickID(resource<joystick>? joystick) -> int`

Get the instance ID of an opened joystick.

[SDL_GetJoystickID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickID)

### `sdl.get_joystick_name`

`SDL_GetJoystickName(resource<joystick>? joystick) -> string`

Get the implementation dependent name of a joystick.

[SDL_GetJoystickName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickName)

### `sdl.get_joystick_name_for_id`

`SDL_GetJoystickNameForID(int instance_id) -> string`

Get the implementation dependent name of a joystick.

This can be called before any joysticks are opened.

[SDL_GetJoystickNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickNameForID)

### `sdl.get_joystick_path`

`SDL_GetJoystickPath(resource<joystick>? joystick) -> string`

Get the implementation dependent path of a joystick.

[SDL_GetJoystickPath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickPath)

### `sdl.get_joystick_path_for_id`

`SDL_GetJoystickPathForID(int instance_id) -> string`

Get the implementation dependent path of a joystick.

This can be called before any joysticks are opened.

[SDL_GetJoystickPathForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickPathForID)

### `sdl.get_joystick_player_index`

`SDL_GetJoystickPlayerIndex(resource<joystick>? joystick) -> int`

Get the player index of an opened joystick.

For XInput controllers this returns the XInput user index. Many joysticks will not be able to supply this information.

[SDL_GetJoystickPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickPlayerIndex)

### `sdl.get_joystick_player_index_for_id`

`SDL_GetJoystickPlayerIndexForID(int instance_id) -> int`

Get the player index of a joystick.

This can be called before any joysticks are opened.

[SDL_GetJoystickPlayerIndexForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickPlayerIndexForID)

### `sdl.get_joystick_power_info`

`SDL_GetJoystickPowerInfo(resource<joystick>? joystick) -> int, int`

Get the battery state of a joystick.

You should never take a battery status as absolute truth. Batteries (especially failing batteries) are delicate hardware, and the values reported here are best estimates based on what that hardware reports. It's not uncommon for older batteries to lose stored power much faster than it reports, or completely drain when reporting it has 20 percent left, etc.

[SDL_GetJoystickPowerInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickPowerInfo)

### `sdl.get_joystick_product`

`SDL_GetJoystickProduct(resource<joystick>? joystick) -> int`

Get the USB product ID of an opened joystick, if available.

If the product ID isn't available this function returns 0.

[SDL_GetJoystickProduct on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickProduct)

### `sdl.get_joystick_product_for_id`

`SDL_GetJoystickProductForID(int instance_id) -> int`

Get the USB product ID of a joystick, if available.

This can be called before any joysticks are opened. If the product ID isn't available this function returns 0.

[SDL_GetJoystickProductForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickProductForID)

### `sdl.get_joystick_product_version`

`SDL_GetJoystickProductVersion(resource<joystick>? joystick) -> int`

Get the product version of an opened joystick, if available.

If the product version isn't available this function returns 0.

[SDL_GetJoystickProductVersion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickProductVersion)

### `sdl.get_joystick_product_version_for_id`

`SDL_GetJoystickProductVersionForID(int instance_id) -> int`

Get the product version of a joystick, if available.

This can be called before any joysticks are opened. If the product version isn't available this function returns 0.

[SDL_GetJoystickProductVersionForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickProductVersionForID)

### `sdl.get_joystick_properties`

`SDL_GetJoystickProperties(resource<joystick>? joystick) -> int`

Get the properties associated with a joystick.

The following read-only properties are provided by SDL:
- `sdl.PROP_JOYSTICK_CAP_MONO_LED_BOOLEAN`: true if this joystick has an LED that has adjustable brightness - `sdl.PROP_JOYSTICK_CAP_RGB_LED_BOOLEAN`: true if this joystick has an LED that has adjustable color - `sdl.PROP_JOYSTICK_CAP_PLAYER_LED_BOOLEAN`: true if this joystick has a player LED - `sdl.PROP_JOYSTICK_CAP_RUMBLE_BOOLEAN`: true if this joystick has left/right rumble - `sdl.PROP_JOYSTICK_CAP_TRIGGER_RUMBLE_BOOLEAN`: true if this joystick has simple trigger rumble

[SDL_GetJoystickProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickProperties)

### `sdl.get_joystick_serial`

`SDL_GetJoystickSerial(resource<joystick>? joystick) -> string`

Get the serial number of an opened joystick, if available.

Returns the serial number of the joystick, or nil if it is not available.

[SDL_GetJoystickSerial on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickSerial)

### `sdl.get_joystick_type`

`SDL_GetJoystickType(resource<joystick>? joystick) -> int`

Get the type of an opened joystick.

[SDL_GetJoystickType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickType)

### `sdl.get_joystick_type_for_id`

`SDL_GetJoystickTypeForID(int instance_id) -> int`

Get the type of a joystick, if available.

This can be called before any joysticks are opened.

[SDL_GetJoystickTypeForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickTypeForID)

### `sdl.get_joystick_vendor`

`SDL_GetJoystickVendor(resource<joystick>? joystick) -> int`

Get the USB vendor ID of an opened joystick, if available.

If the vendor ID isn't available this function returns 0.

[SDL_GetJoystickVendor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickVendor)

### `sdl.get_joystick_vendor_for_id`

`SDL_GetJoystickVendorForID(int instance_id) -> int`

Get the USB vendor ID of a joystick, if available.

This can be called before any joysticks are opened. If the vendor ID isn't available this function returns 0.

[SDL_GetJoystickVendorForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetJoystickVendorForID)

### `sdl.get_key_from_name`

`SDL_GetKeyFromName(string? name) -> int`

Get a key code from a human-readable name.

[SDL_GetKeyFromName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetKeyFromName)

### `sdl.get_key_from_scancode`

`SDL_GetKeyFromScancode(int scancode, int modstate, bool key_event) -> int`

Get the key code corresponding to the given scancode according to the current keyboard layout.

If you want to get the keycode as it would be delivered in key events, including options specified in sdl.HINT_KEYCODE_OPTIONS, then you should pass `key_event` as true. Otherwise this function simply translates the scancode based on the given modifier state.

[SDL_GetKeyFromScancode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetKeyFromScancode)

### `sdl.get_key_name`

`SDL_GetKeyName(int key) -> string`

Get a human-readable name for a key.

If the key doesn't have a name, this function returns an empty string ("").
Letters will be presented in their uppercase form, if applicable.

[SDL_GetKeyName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetKeyName)

### `sdl.get_keyboard_focus`

`SDL_GetKeyboardFocus() -> resource<window>?`

Query the window which currently has keyboard focus.

[SDL_GetKeyboardFocus on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetKeyboardFocus)

### `sdl.get_keyboard_name_for_id`

`SDL_GetKeyboardNameForID(int instance_id) -> string`

Get the name of a keyboard.

This function returns "" if the keyboard doesn't have a name.

[SDL_GetKeyboardNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetKeyboardNameForID)

### `sdl.get_log_priority`

`SDL_GetLogPriority(int category) -> int`

Get the priority of a particular log category.

[SDL_GetLogPriority on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetLogPriority)

### `sdl.get_masks_for_pixel_format`

`SDL_GetMasksForPixelFormat(int format) -> int, int, int, int, int, bool`

Convert one of the enumerated pixel formats to a bpp value and RGBA masks.

[SDL_GetMasksForPixelFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMasksForPixelFormat)

### `sdl.get_max_haptic_effects`

`SDL_GetMaxHapticEffects(resource<haptic>? haptic) -> int`

Get the number of effects a haptic device can store.

On some platforms this isn't fully supported, and therefore is an approximation. Always check to see if your created effect was actually created and do not rely solely on sdl.get_max_haptic_effects().

[SDL_GetMaxHapticEffects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMaxHapticEffects)

### `sdl.get_max_haptic_effects_playing`

`SDL_GetMaxHapticEffectsPlaying(resource<haptic>? haptic) -> int`

Get the number of effects a haptic device can play at the same time.

This is not supported on all platforms, but will always return a value.

[SDL_GetMaxHapticEffectsPlaying on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMaxHapticEffectsPlaying)

### `sdl.get_mod_state`

`SDL_GetModState() -> int`

Get the current key modifier state for the keyboard.

[SDL_GetModState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetModState)

### `sdl.get_mouse_focus`

`SDL_GetMouseFocus() -> resource<window>?`

Get the window which currently has mouse focus.

[SDL_GetMouseFocus on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMouseFocus)

### `sdl.get_mouse_name_for_id`

`SDL_GetMouseNameForID(int instance_id) -> string`

Get the name of a mouse.

This function returns "" if the mouse doesn't have a name.

[SDL_GetMouseNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMouseNameForID)

### `sdl.get_mouse_state`

`SDL_GetMouseState() -> float, float, int`

Query SDL's cache for the synchronous mouse button state and the window-relative SDL-cursor position.

This function returns the cached synchronous state as SDL understands it from the last pump of the event queue.
To query the platform for immediate asynchronous state, use sdl.get_global_mouse_state.
Passing non-nil pointers to `x` or `y` will write the destination with respective x or y coordinates relative to the focused window.
In Relative Mode, the SDL-cursor's position usually contradicts the platform-cursor's position as manually calculated from sdl.get_global_mouse_state() and sdl.get_window_position.

[SDL_GetMouseState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetMouseState)

### `sdl.get_natural_display_orientation`

`SDL_GetNaturalDisplayOrientation(int displayID) -> int`

Get the orientation of a display when it is unrotated.

[SDL_GetNaturalDisplayOrientation on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNaturalDisplayOrientation)

### `sdl.get_num_audio_drivers`

`SDL_GetNumAudioDrivers() -> int`

Use this function to get the number of built-in audio drivers.

This function returns a hardcoded number. This never returns a negative value; if there are no drivers compiled into this build of SDL, this function returns zero. The presence of a driver in this list does not mean it will function, it just means SDL is capable of interacting with that interface. For example, a build of SDL might have esound support, but if there's no esound server available, SDL's esound driver would fail if used.
By default, SDL tries all drivers, in its preferred order, until one is found to be usable.

[SDL_GetNumAudioDrivers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumAudioDrivers)

### `sdl.get_num_camera_drivers`

`SDL_GetNumCameraDrivers() -> int`

Use this function to get the number of built-in camera drivers.

This function returns a hardcoded number. This never returns a negative value; if there are no drivers compiled into this build of SDL, this function returns zero. The presence of a driver in this list does not mean it will function, it just means SDL is capable of interacting with that interface. For example, a build of SDL might have v4l2 support, but if there's no kernel support available, SDL's v4l2 driver would fail if used.
By default, SDL tries all drivers, in its preferred order, until one is found to be usable.

[SDL_GetNumCameraDrivers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumCameraDrivers)

### `sdl.get_num_gpu_drivers`

`SDL_GetNumGPUDrivers() -> int`

Get the number of GPU drivers compiled into SDL.

[SDL_GetNumGPUDrivers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumGPUDrivers)

### `sdl.get_num_gamepad_touchpad_fingers`

`SDL_GetNumGamepadTouchpadFingers(resource<gamepad>? gamepad, int touchpad) -> int`

Get the number of supported simultaneous fingers on a touchpad on a game gamepad.

[SDL_GetNumGamepadTouchpadFingers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumGamepadTouchpadFingers)

### `sdl.get_num_gamepad_touchpads`

`SDL_GetNumGamepadTouchpads(resource<gamepad>? gamepad) -> int`

Get the number of touchpads on a gamepad.

[SDL_GetNumGamepadTouchpads on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumGamepadTouchpads)

### `sdl.get_num_haptic_axes`

`SDL_GetNumHapticAxes(resource<haptic>? haptic) -> int`

Get the number of haptic axes the device has.

The number of haptic axes might be useful if working with the sdl.HapticDirection effect.

[SDL_GetNumHapticAxes on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumHapticAxes)

### `sdl.get_num_joystick_axes`

`SDL_GetNumJoystickAxes(resource<joystick>? joystick) -> int`

Get the number of general axis controls on a joystick.

Often, the directional pad on a game controller will either look like 4 separate buttons or a POV hat, and not axes, but all of this is up to the device and platform.

[SDL_GetNumJoystickAxes on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumJoystickAxes)

### `sdl.get_num_joystick_balls`

`SDL_GetNumJoystickBalls(resource<joystick>? joystick) -> int`

Get the number of trackballs on a joystick.

Joystick trackballs have only relative motion events associated with them and their state cannot be polled.
Most joysticks do not have trackballs.

[SDL_GetNumJoystickBalls on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumJoystickBalls)

### `sdl.get_num_joystick_buttons`

`SDL_GetNumJoystickButtons(resource<joystick>? joystick) -> int`

Get the number of buttons on a joystick.

[SDL_GetNumJoystickButtons on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumJoystickButtons)

### `sdl.get_num_joystick_hats`

`SDL_GetNumJoystickHats(resource<joystick>? joystick) -> int`

Get the number of POV hats on a joystick.

[SDL_GetNumJoystickHats on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumJoystickHats)

### `sdl.get_num_logical_cpu_cores`

`SDL_GetNumLogicalCPUCores() -> int`

Get the number of logical CPU cores available.

[SDL_GetNumLogicalCPUCores on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumLogicalCPUCores)

### `sdl.get_num_render_drivers`

`SDL_GetNumRenderDrivers() -> int`

Get the number of 2D rendering drivers available for the current display.

A render driver is a set of code that handles rendering and texture management on a particular display. Normally there is only one, but some drivers may have several available with different capabilities.
There may be none if SDL was compiled without render support.

[SDL_GetNumRenderDrivers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumRenderDrivers)

### `sdl.get_num_video_drivers`

`SDL_GetNumVideoDrivers() -> int`

Get the number of video drivers compiled into SDL.

[SDL_GetNumVideoDrivers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumVideoDrivers)

### `sdl.get_number_property`

`SDL_GetNumberProperty(int props, string? name, int default_value) -> int`

Get a number property from a group of properties.

You can use sdl.get_property_type() to query whether the property exists and is a number property.

[SDL_GetNumberProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetNumberProperty)

### `sdl.get_path_info`

`SDL_GetPathInfo(string? path) -> sdl.PathInfo, bool`

Get information about a filesystem path.

Symlinks, on filesystems that support them, are always followed, so you will always get information on what the symlink eventually points to, and not the symlink itself.

[SDL_GetPathInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPathInfo)

### `sdl.get_pen_device_type`

`SDL_GetPenDeviceType(int instance_id) -> int`

Get the device type of the given pen.

Many platforms do not supply this information, so an app must always be prepared to get an sdl.PEN_DEVICE_TYPE_UNKNOWN result.

[SDL_GetPenDeviceType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPenDeviceType)

### `sdl.get_performance_counter`

`SDL_GetPerformanceCounter() -> int`

Get the current value of the high resolution counter.

This function is typically used for profiling.
The counter values are only meaningful relative to each other. Differences between values can be converted to times by using sdl.get_performance_frequency().

[SDL_GetPerformanceCounter on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPerformanceCounter)

### `sdl.get_performance_frequency`

`SDL_GetPerformanceFrequency() -> int`

Get the count per second of the high resolution counter.

[SDL_GetPerformanceFrequency on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPerformanceFrequency)

### `sdl.get_pixel_format_details`

`SDL_GetPixelFormatDetails(int format) -> sdl.PixelFormatDetails?`

Create an sdl.PixelFormatDetails structure corresponding to a pixel format.

Returned structure may come from a shared global cache (i.e. not newly allocated), and hence should not be modified, especially the palette. Weird errors such as `Blit combination not supported` may occur.

[SDL_GetPixelFormatDetails on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPixelFormatDetails)

### `sdl.get_pixel_format_for_masks`

`SDL_GetPixelFormatForMasks(int bpp, int Rmask, int Gmask, int Bmask, int Amask) -> int`

Convert a bpp value and RGBA masks to an enumerated pixel format.

This will return `sdl.PIXELFORMAT_UNKNOWN` if the conversion wasn't possible.

[SDL_GetPixelFormatForMasks on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPixelFormatForMasks)

### `sdl.get_pixel_format_from_gpu_texture_format`

`SDL_GetPixelFormatFromGPUTextureFormat(int format) -> int`

Get the SDL pixel format corresponding to a GPU texture format.

[SDL_GetPixelFormatFromGPUTextureFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPixelFormatFromGPUTextureFormat)

### `sdl.get_pixel_format_name`

`SDL_GetPixelFormatName(int format) -> string`

Get the human readable name of a pixel format.

[SDL_GetPixelFormatName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPixelFormatName)

### `sdl.get_platform`

`SDL_GetPlatform() -> string`

Get the name of the platform.

Here are the names returned for some (but not all) supported platforms:
- "Windows" - "macOS" - "Linux" - "iOS" - "Android"

[SDL_GetPlatform on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPlatform)

### `sdl.get_power_info`

`SDL_GetPowerInfo() -> int, int, int`

Get the current power supply details.

You should never take a battery status as absolute truth. Batteries (especially failing batteries) are delicate hardware, and the values reported here are best estimates based on what that hardware reports. It's not uncommon for older batteries to lose stored power much faster than it reports, or completely drain when reporting it has 20 percent left, etc.
Battery status can change at any time; if you are concerned with power state, you should call this function frequently, and perhaps ignore changes until they seem to be stable for a few seconds.
It's possible a platform can only report battery percentage or time left but not both.
On some platforms, retrieving power supply details might be expensive. If you want to display continuous status you could call this function every minute or so.

[SDL_GetPowerInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPowerInfo)

### `sdl.get_pref_path`

`SDL_GetPrefPath(string? org, string? app) -> string`

Get the user-and-app-specific path where files can be written.

Get the "pref dir". This is meant to be where users can write personal files (preferences and save games, etc) that are specific to your application. This directory is unique per user, per application.
This function will decide the appropriate location in the native filesystem, create the directory if necessary, and return a string of the absolute path to the directory in UTF-8 encoding.
On Windows, the string might look like:
`C:\Users\bob\AppData\Roaming\My Company\My Program Name\`
On Linux, the string might look like:
`/home/bob/.local/share/My Program Name/`
On macOS, the string might look like:
`/Users/bob/Library/Application Support/My Program Name/`
You should assume the path returned by this function is the only safe place to write files (and that sdl.get_base_path(), while it might be writable, or even the parent of the returned path, isn't where you should be writing things).
Both the org and app strings may become part of a directory name, so please follow these rules:
- Try to use the same org string (_including case-sensitivity_) for all your applications that use this function. - Always use a unique app string for each one, and make sure it never changes for an app once you've decided on it. - Unicode characters are legal, as long as they are UTF-8 encoded, but... - ...only use letters, numbers, and spaces. Avoid punctuation like "Game Name 2: Bad Guy's Revenge!" ... "Game Name 2" is sufficient.
Due to historical mistakes, `org` is allowed to be nil or "". In such cases, SDL will omit the org subdirectory, including on platforms where it shouldn't, and including on platforms where this would make your app fail certification for an app store. New apps should definitely specify a real string for `org`.
The returned path is guaranteed to end with a path separator ('\' on Windows, '/' on most other platforms).

[SDL_GetPrefPath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPrefPath)

### `sdl.get_primary_display`

`SDL_GetPrimaryDisplay() -> int`

Return the primary display.

[SDL_GetPrimaryDisplay on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPrimaryDisplay)

### `sdl.get_primary_selection_text`

`SDL_GetPrimarySelectionText() -> string`

Get UTF-8 text from the primary selection.

This function returns an empty string if there is not enough memory left for a copy of the primary selection's content.

[SDL_GetPrimarySelectionText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPrimarySelectionText)

### `sdl.get_process_input`

`SDL_GetProcessInput(resource<process>? process) -> resource<iostream>?`

Get the sdl.IOStream associated with process standard input.

The process must have been created with sdl.create_process() and pipe_stdio set to true, or with sdl.create_process_with_properties() and `sdl.PROP_PROCESS_CREATE_STDIN_NUMBER` set to `sdl.PROCESS_STDIO_APP`.
Writing to this stream can return less data than expected if the process hasn't read its input. It may be blocked waiting for its output to be read, if so you may need to call sdl.get_process_output() and read the output in parallel with writing input.

[SDL_GetProcessInput on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetProcessInput)

### `sdl.get_process_output`

`SDL_GetProcessOutput(resource<process>? process) -> resource<iostream>?`

Get the sdl.IOStream associated with process standard output.

The process must have been created with sdl.create_process() and pipe_stdio set to true, or with sdl.create_process_with_properties() and `sdl.PROP_PROCESS_CREATE_STDOUT_NUMBER` set to `sdl.PROCESS_STDIO_APP`.
Reading from this stream can return 0 with sdl.get_io_status() returning sdl.IO_STATUS_NOT_READY if no output is available yet.

[SDL_GetProcessOutput on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetProcessOutput)

### `sdl.get_process_properties`

`SDL_GetProcessProperties(resource<process>? process) -> int`

Get the properties associated with a process.

The following read-only properties are provided by SDL:
- `sdl.PROP_PROCESS_PID_NUMBER`: the process ID of the process. - `sdl.PROP_PROCESS_STDIN_POINTER`: an sdl.IOStream that can be used to write input to the process, if it was created with `sdl.PROP_PROCESS_CREATE_STDIN_NUMBER` set to `sdl.PROCESS_STDIO_APP`. - `sdl.PROP_PROCESS_STDOUT_POINTER`: a non-blocking sdl.IOStream that can be used to read output from the process, if it was created with `sdl.PROP_PROCESS_CREATE_STDOUT_NUMBER` set to `sdl.PROCESS_STDIO_APP`. - `sdl.PROP_PROCESS_STDERR_POINTER`: a non-blocking sdl.IOStream that can be used to read error output from the process, if it was created with `sdl.PROP_PROCESS_CREATE_STDERR_NUMBER` set to `sdl.PROCESS_STDIO_APP`. - `sdl.PROP_PROCESS_BACKGROUND_BOOLEAN`: true if the process is running in the background.

[SDL_GetProcessProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetProcessProperties)

### `sdl.get_property_type`

`SDL_GetPropertyType(int props, string? name) -> int`

Get the type of a property in a group of properties.

[SDL_GetPropertyType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetPropertyType)

### `sdl.get_rgb`

`SDL_GetRGB(int pixelvalue, sdl.PixelFormatDetails? format, resource<palette>? palette) -> int, int, int`

Get RGB values from a pixel in the specified format.

This function uses the entire 8-bit [0..255] range when converting color components from pixel formats with less than 8-bits per RGB component (e.g., a completely white pixel in 16-bit RGB565 format would return [0xff, 0xff, 0xff] not [0xf8, 0xfc, 0xf8]).

[SDL_GetRGB on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRGB)

### `sdl.get_rgba`

`SDL_GetRGBA(int pixelvalue, sdl.PixelFormatDetails? format, resource<palette>? palette) -> int, int, int, int`

Get RGBA values from a pixel in the specified format.

This function uses the entire 8-bit [0..255] range when converting color components from pixel formats with less than 8-bits per RGB component (e.g., a completely white pixel in 16-bit RGB565 format would return [0xff, 0xff, 0xff] not [0xf8, 0xfc, 0xf8]).
If the surface has no alpha component, the alpha will be returned as 0xff (100% opaque).

[SDL_GetRGBA on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRGBA)

### `sdl.get_real_gamepad_type`

`SDL_GetRealGamepadType(resource<gamepad>? gamepad) -> int`

Get the type of an opened gamepad, ignoring any mapping override.

[SDL_GetRealGamepadType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRealGamepadType)

### `sdl.get_real_gamepad_type_for_id`

`SDL_GetRealGamepadTypeForID(int instance_id) -> int`

Get the type of a gamepad, ignoring any mapping override.

This can be called before any gamepads are opened.

[SDL_GetRealGamepadTypeForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRealGamepadTypeForID)

### `sdl.get_rect_and_line_intersection`

`SDL_GetRectAndLineIntersection(sdl.Rect? rect) -> int, int, int, int, bool`

Calculate the intersection of a rectangle and line segment.

This function is used to clip a line segment to a rectangle. A line segment contained entirely within the rectangle or that does not intersect will remain unchanged. A line segment that crosses the rectangle at either or both ends will be clipped to the boundary of the rectangle and the new coordinates saved in `X1`, `Y1`, `X2`, and/or `Y2` as necessary.

[SDL_GetRectAndLineIntersection on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectAndLineIntersection)

### `sdl.get_rect_and_line_intersection_float`

`SDL_GetRectAndLineIntersectionFloat(sdl.FRect? rect) -> float, float, float, float, bool`

Calculate the intersection of a rectangle and line segment with float precision.

This function is used to clip a line segment to a rectangle. A line segment contained entirely within the rectangle or that does not intersect will remain unchanged. A line segment that crosses the rectangle at either or both ends will be clipped to the boundary of the rectangle and the new coordinates saved in `X1`, `Y1`, `X2`, and/or `Y2` as necessary.

[SDL_GetRectAndLineIntersectionFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectAndLineIntersectionFloat)

### `sdl.get_rect_enclosing_points`

`SDL_GetRectEnclosingPoints([sdl.Point] points, sdl.Rect? clip) -> sdl.Rect, bool`

Calculate a minimal rectangle enclosing a set of points.

If `clip` is not nil then only points inside of the clipping rectangle are considered.

[SDL_GetRectEnclosingPoints on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectEnclosingPoints)

### `sdl.get_rect_enclosing_points_float`

`SDL_GetRectEnclosingPointsFloat([sdl.FPoint] points, sdl.FRect? clip) -> sdl.FRect, bool`

Calculate a minimal rectangle enclosing a set of points with float precision.

If `clip` is not nil then only points inside of the clipping rectangle are considered.

[SDL_GetRectEnclosingPointsFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectEnclosingPointsFloat)

### `sdl.get_rect_intersection`

`SDL_GetRectIntersection(sdl.Rect? A, sdl.Rect? B) -> sdl.Rect, bool`

Calculate the intersection of two rectangles.

If `result` is nil then this function will return false.

[SDL_GetRectIntersection on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectIntersection)

### `sdl.get_rect_intersection_float`

`SDL_GetRectIntersectionFloat(sdl.FRect? A, sdl.FRect? B) -> sdl.FRect, bool`

Calculate the intersection of two rectangles with float precision.

If `result` is nil then this function will return false.

[SDL_GetRectIntersectionFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectIntersectionFloat)

### `sdl.get_rect_union`

`SDL_GetRectUnion(sdl.Rect? A, sdl.Rect? B) -> sdl.Rect, bool`

Calculate the union of two rectangles.

[SDL_GetRectUnion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectUnion)

### `sdl.get_rect_union_float`

`SDL_GetRectUnionFloat(sdl.FRect? A, sdl.FRect? B) -> sdl.FRect, bool`

Calculate the union of two rectangles with float precision.

[SDL_GetRectUnionFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRectUnionFloat)

### `sdl.get_relative_mouse_state`

`SDL_GetRelativeMouseState() -> float, float, int`

Query SDL's cache for the synchronous mouse button state and accumulated mouse delta since last call.

This function returns the cached synchronous state as SDL understands it from the last pump of the event queue.
To query the platform for immediate asynchronous state, use sdl.get_global_mouse_state.
Passing non-nil pointers to `x` or `y` will write the destination with respective x or y deltas accumulated since the last call to this function (or since event initialization).
This function is useful for reducing overhead by processing relative mouse inputs in one go per-frame instead of individually per-event, at the expense of losing the order between events within the frame (e.g. quickly pressing and releasing a button within the same frame).

[SDL_GetRelativeMouseState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRelativeMouseState)

### `sdl.get_render_clip_rect`

`SDL_GetRenderClipRect(resource<renderer>? renderer) -> sdl.Rect, bool`

Get the clip rectangle for the current target.

Each render target has its own clip rectangle. This function gets the cliprect for the current render target.

[SDL_GetRenderClipRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderClipRect)

### `sdl.get_render_color_scale`

`SDL_GetRenderColorScale(resource<renderer>? renderer) -> float, bool`

Get the color scale used for render operations.

[SDL_GetRenderColorScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderColorScale)

### `sdl.get_render_draw_blend_mode`

`SDL_GetRenderDrawBlendMode(resource<renderer>? renderer) -> int, bool`

Get the blend mode used for drawing operations.

[SDL_GetRenderDrawBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderDrawBlendMode)

### `sdl.get_render_draw_color`

`SDL_GetRenderDrawColor(resource<renderer>? renderer) -> int, int, int, int, bool`

Get the color used for drawing operations (Rect, Line and Clear).

[SDL_GetRenderDrawColor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderDrawColor)

### `sdl.get_render_draw_color_float`

`SDL_GetRenderDrawColorFloat(resource<renderer>? renderer) -> float, float, float, float, bool`

Get the color used for drawing operations (Rect, Line and Clear).

[SDL_GetRenderDrawColorFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderDrawColorFloat)

### `sdl.get_render_driver`

`SDL_GetRenderDriver(int index) -> string`

Use this function to get the name of a built in 2D rendering driver.

The list of rendering drivers is given in the order that they are normally initialized by default; the drivers that seem more reasonable to choose first (as far as the SDL developers believe) are earlier in the list.
The names of drivers are all simple, low-ASCII identifiers, like "opengl", "direct3d12" or "metal". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetRenderDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderDriver)

### `sdl.get_render_logical_presentation`

`SDL_GetRenderLogicalPresentation(resource<renderer>? renderer) -> int, int, int, bool`

Get device independent resolution and presentation mode for rendering.

This function gets the width and height of the logical rendering output, or 0 if a logical resolution is not enabled.
Each render target has its own logical presentation state. This function gets the state for the current render target.

[SDL_GetRenderLogicalPresentation on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderLogicalPresentation)

### `sdl.get_render_logical_presentation_rect`

`SDL_GetRenderLogicalPresentationRect(resource<renderer>? renderer) -> sdl.FRect, bool`

Get the final presentation rectangle for rendering.

This function returns the calculated rectangle used for logical presentation, based on the presentation mode and output size. If logical presentation is disabled, it will fill the rectangle with the output size, in pixels.
Each render target has its own logical presentation state. This function gets the rectangle for the current render target.

[SDL_GetRenderLogicalPresentationRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderLogicalPresentationRect)

### `sdl.get_render_output_size`

`SDL_GetRenderOutputSize(resource<renderer>? renderer) -> int, int, bool`

Get the output size in pixels of a rendering context.

This returns the true output size in pixels, ignoring any render targets or logical size and presentation.
For the output size of the current rendering target, with logical size adjustments, use sdl.get_current_render_output_size() instead.

[SDL_GetRenderOutputSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderOutputSize)

### `sdl.get_render_safe_area`

`SDL_GetRenderSafeArea(resource<renderer>? renderer) -> sdl.Rect, bool`

Get the safe area for rendering within the current viewport.

Some devices have portions of the screen which are partially obscured or not interactive, possibly due to on-screen controls, curved edges, camera notches, TV overscan, etc. This function provides the area of the current viewport which is safe to have interactible content. You should continue rendering into the rest of the render target, but it should not contain visually important or interactible content.

[SDL_GetRenderSafeArea on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderSafeArea)

### `sdl.get_render_scale`

`SDL_GetRenderScale(resource<renderer>? renderer) -> float, float, bool`

Get the drawing scale for the current target.

Each render target has its own scale. This function gets the scale for the current render target.

[SDL_GetRenderScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderScale)

### `sdl.get_render_target`

`SDL_GetRenderTarget(resource<renderer>? renderer) -> resource<texture>?`

Get the current render target.

The default render target is the window for which the renderer was created, and is reported a nil here.

[SDL_GetRenderTarget on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderTarget)

### `sdl.get_render_texture_address_mode`

`SDL_GetRenderTextureAddressMode(resource<renderer>? renderer) -> int, int, bool`

Get the texture addressing mode used in sdl.render_geometry().

[SDL_GetRenderTextureAddressMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderTextureAddressMode)

### `sdl.get_render_v_sync`

`SDL_GetRenderVSync(resource<renderer>? renderer) -> int, bool`

Get VSync of the given renderer.

[SDL_GetRenderVSync on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderVSync)

### `sdl.get_render_viewport`

`SDL_GetRenderViewport(resource<renderer>? renderer) -> sdl.Rect, bool`

Get the drawing area for the current target.

Each render target has its own viewport. This function gets the viewport for the current render target.

[SDL_GetRenderViewport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderViewport)

### `sdl.get_render_window`

`SDL_GetRenderWindow(resource<renderer>? renderer) -> resource<window>?`

Get the window associated with a renderer.

[SDL_GetRenderWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderWindow)

### `sdl.get_renderer`

`SDL_GetRenderer(resource<window>? window) -> resource<renderer>?`

Get the renderer associated with a window.

[SDL_GetRenderer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRenderer)

### `sdl.get_renderer_from_texture`

`SDL_GetRendererFromTexture(resource<texture>? texture) -> resource<renderer>?`

Get the renderer that created an sdl.Texture.

[SDL_GetRendererFromTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRendererFromTexture)

### `sdl.get_renderer_name`

`SDL_GetRendererName(resource<renderer>? renderer) -> string`

Get the name of a renderer.

[SDL_GetRendererName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRendererName)

### `sdl.get_renderer_properties`

`SDL_GetRendererProperties(resource<renderer>? renderer) -> int`

Get the properties associated with a renderer.

The following read-only properties are provided by SDL:
- `sdl.PROP_RENDERER_NAME_STRING`: the name of the rendering driver - `sdl.PROP_RENDERER_WINDOW_POINTER`: the window where rendering is displayed, if any - `sdl.PROP_RENDERER_SURFACE_POINTER`: the surface where rendering is displayed, if this is a software renderer without a window - `sdl.PROP_RENDERER_VSYNC_NUMBER`: the current vsync setting - `sdl.PROP_RENDERER_MAX_TEXTURE_SIZE_NUMBER`: the maximum texture width and height - `sdl.PROP_RENDERER_TEXTURE_FORMATS_POINTER`: a (const sdl.PixelFormat *) array of pixel formats, terminated with sdl.PIXELFORMAT_UNKNOWN, representing the available texture formats for this renderer. - `sdl.PROP_RENDERER_TEXTURE_WRAPPING_BOOLEAN`: true if the renderer supports sdl.TEXTURE_ADDRESS_WRAP on non-power-of-two textures. - `sdl.PROP_RENDERER_OUTPUT_COLORSPACE_NUMBER`: an sdl.Colorspace value describing the colorspace for output to the display, defaults to sdl.COLORSPACE_SRGB. - `sdl.PROP_RENDERER_HDR_ENABLED_BOOLEAN`: true if the output colorspace is sdl.COLORSPACE_SRGB_LINEAR and the renderer is showing on a display with HDR enabled. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent. - `sdl.PROP_RENDERER_SDR_WHITE_POINT_FLOAT`: the value of SDR white in the sdl.COLORSPACE_SRGB_LINEAR colorspace. When HDR is enabled, this value is automatically multiplied into the color scale. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent. - `sdl.PROP_RENDERER_HDR_HEADROOM_FLOAT`: the additional high dynamic range that can be displayed, in terms of the SDR white point. When HDR is not enabled, this will be 1.0. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent.
With the direct3d renderer:
- `sdl.PROP_RENDERER_D3D9_DEVICE_POINTER`: the IDirect3DDevice9 associated with the renderer
With the direct3d11 renderer:
- `sdl.PROP_RENDERER_D3D11_DEVICE_POINTER`: the ID3D11Device associated with the renderer - `sdl.PROP_RENDERER_D3D11_SWAPCHAIN_POINTER`: the IDXGISwapChain1 associated with the renderer. This may change when the window is resized.
With the direct3d12 renderer:
- `sdl.PROP_RENDERER_D3D12_DEVICE_POINTER`: the ID3D12Device associated with the renderer - `sdl.PROP_RENDERER_D3D12_SWAPCHAIN_POINTER`: the IDXGISwapChain4 associated with the renderer. - `sdl.PROP_RENDERER_D3D12_COMMAND_QUEUE_POINTER`: the ID3D12CommandQueue associated with the renderer
With the vulkan renderer:
- `sdl.PROP_RENDERER_VULKAN_INSTANCE_POINTER`: the VkInstance associated with the renderer - `sdl.PROP_RENDERER_VULKAN_SURFACE_NUMBER`: the VkSurfaceKHR associated with the renderer - `sdl.PROP_RENDERER_VULKAN_PHYSICAL_DEVICE_POINTER`: the VkPhysicalDevice associated with the renderer - `sdl.PROP_RENDERER_VULKAN_DEVICE_POINTER`: the VkDevice associated with the renderer - `sdl.PROP_RENDERER_VULKAN_GRAPHICS_QUEUE_FAMILY_INDEX_NUMBER`: the queue family index used for rendering - `sdl.PROP_RENDERER_VULKAN_PRESENT_QUEUE_FAMILY_INDEX_NUMBER`: the queue family index used for presentation - `sdl.PROP_RENDERER_VULKAN_SWAPCHAIN_IMAGE_COUNT_NUMBER`: the number of swapchain images, or potential frames in flight, used by the Vulkan renderer
With the gpu renderer:
- `sdl.PROP_RENDERER_GPU_DEVICE_POINTER`: the sdl.GPUDevice associated with the renderer

[SDL_GetRendererProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRendererProperties)

### `sdl.get_revision`

`SDL_GetRevision() -> string`

Get the code revision of the SDL library that is linked against your program.

This value is the revision of the code you are linking against and may be different from the code you are compiling with, which is found in the constant sdl.REVISION if you explicitly include SDL_revision.h
The revision is an arbitrary string (a hash value) uniquely identifying the exact revision of the SDL library in use, and is only useful in comparing against other revisions. It is NOT an incrementing number.
If SDL wasn't built from a git repository with the appropriate tools, this will return an empty string.
You shouldn't use this function for anything but logging it for debugging purposes. The string is not intended to be reliable in any way.

[SDL_GetRevision on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetRevision)

### `sdl.get_simd_alignment`

`SDL_GetSIMDAlignment() -> int`

Report the alignment this system needs for SIMD allocations.

This will return the minimum number of bytes to which a pointer must be aligned to be compatible with SIMD instructions on the current machine. For example, if the machine supports SSE only, it will return 16, but if it supports AVX-512F, it'll return 64 (etc). This only reports values for instruction sets SDL knows about, so if your SDL build doesn't have sdl.has_avx512_f(), then it might return 16 for the SSE support it sees and not 64 for the AVX-512 instructions that exist but SDL doesn't know about. Plan accordingly.

[SDL_GetSIMDAlignment on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSIMDAlignment)

### `sdl.get_sandbox`

`SDL_GetSandbox() -> int`

Get the application sandbox environment, if any.

[SDL_GetSandbox on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSandbox)

### `sdl.get_scancode_from_key`

`SDL_GetScancodeFromKey(int key) -> int, int`

Get the scancode corresponding to the given key code according to the current keyboard layout.

Note that there may be multiple scancode+modifier states that can generate this keycode, this will just return the first one found.

[SDL_GetScancodeFromKey on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetScancodeFromKey)

### `sdl.get_scancode_from_name`

`SDL_GetScancodeFromName(string? name) -> int`

Get a scancode from a human-readable name.

[SDL_GetScancodeFromName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetScancodeFromName)

### `sdl.get_scancode_name`

`SDL_GetScancodeName(int scancode) -> string`

Get a human-readable name for a scancode.

**Warning**: The returned name is by design not stable across platforms, e.g. the name for `sdl.SCANCODE_LGUI` is "Left GUI" under Linux but "Left Windows" under Microsoft Windows, and some scancodes like `sdl.SCANCODE_NONUSBACKSLASH` don't have any name at all. There are even scancodes that share names, e.g. `sdl.SCANCODE_RETURN` and `sdl.SCANCODE_RETURN2` (both called "Return"). This function is therefore unsuitable for creating a stable cross-platform two-way mapping between strings and scancodes.

[SDL_GetScancodeName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetScancodeName)

### `sdl.get_semaphore_value`

`SDL_GetSemaphoreValue(resource<semaphore>? sem) -> int`

Get the current value of a semaphore.

[SDL_GetSemaphoreValue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSemaphoreValue)

### `sdl.get_sensor_data`

`SDL_GetSensorData(resource<sensor>? sensor, int num_values) -> float, bool`

Get the current state of an opened sensor.

The number of values and interpretation of the data is sensor dependent.

[SDL_GetSensorData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorData)

### `sdl.get_sensor_from_id`

`SDL_GetSensorFromID(int instance_id) -> resource<sensor>?`

Return the sdl.Sensor associated with an instance ID.

[SDL_GetSensorFromID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorFromID)

### `sdl.get_sensor_id`

`SDL_GetSensorID(resource<sensor>? sensor) -> int`

Get the instance ID of a sensor.

[SDL_GetSensorID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorID)

### `sdl.get_sensor_name`

`SDL_GetSensorName(resource<sensor>? sensor) -> string`

Get the implementation dependent name of a sensor.

[SDL_GetSensorName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorName)

### `sdl.get_sensor_name_for_id`

`SDL_GetSensorNameForID(int instance_id) -> string`

Get the implementation dependent name of a sensor.

This can be called before any sensors are opened.

[SDL_GetSensorNameForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorNameForID)

### `sdl.get_sensor_non_portable_type`

`SDL_GetSensorNonPortableType(resource<sensor>? sensor) -> int`

Get the platform dependent type of a sensor.

[SDL_GetSensorNonPortableType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorNonPortableType)

### `sdl.get_sensor_non_portable_type_for_id`

`SDL_GetSensorNonPortableTypeForID(int instance_id) -> int`

Get the platform dependent type of a sensor.

This can be called before any sensors are opened.

[SDL_GetSensorNonPortableTypeForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorNonPortableTypeForID)

### `sdl.get_sensor_properties`

`SDL_GetSensorProperties(resource<sensor>? sensor) -> int`

Get the properties associated with a sensor.

[SDL_GetSensorProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorProperties)

### `sdl.get_sensor_type`

`SDL_GetSensorType(resource<sensor>? sensor) -> int`

Get the type of a sensor.

[SDL_GetSensorType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorType)

### `sdl.get_sensor_type_for_id`

`SDL_GetSensorTypeForID(int instance_id) -> int`

Get the type of a sensor.

This can be called before any sensors are opened.

[SDL_GetSensorTypeForID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSensorTypeForID)

### `sdl.get_silence_value_for_format`

`SDL_GetSilenceValueForFormat(int format) -> int`

Get the appropriate memset value for silencing an audio format.

The value returned by this function can be used as the second argument to memset (or SDL_memset) to set an audio buffer in a specific format to silence.

[SDL_GetSilenceValueForFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSilenceValueForFormat)

### `sdl.get_storage_file_size`

`SDL_GetStorageFileSize(resource<storage>? storage, string? path) -> int, bool`

Query the size of a file within a storage container.

[SDL_GetStorageFileSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetStorageFileSize)

### `sdl.get_storage_path_info`

`SDL_GetStoragePathInfo(resource<storage>? storage, string? path) -> sdl.PathInfo, bool`

Get information about a filesystem path in a storage container.

[SDL_GetStoragePathInfo on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetStoragePathInfo)

### `sdl.get_storage_space_remaining`

`SDL_GetStorageSpaceRemaining(resource<storage>? storage) -> int`

Queries the remaining space in a storage container.

[SDL_GetStorageSpaceRemaining on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetStorageSpaceRemaining)

### `sdl.get_string_property`

`SDL_GetStringProperty(int props, string? name, string? default_value) -> string`

Get a string property from a group of properties.

[SDL_GetStringProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetStringProperty)

### `sdl.get_surface_alpha_mod`

`SDL_GetSurfaceAlphaMod(resource<surface>? surface) -> int, bool`

Get the additional alpha value used in blit operations.

[SDL_GetSurfaceAlphaMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceAlphaMod)

### `sdl.get_surface_blend_mode`

`SDL_GetSurfaceBlendMode(resource<surface>? surface) -> int, bool`

Get the blend mode used for blit operations.

[SDL_GetSurfaceBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceBlendMode)

### `sdl.get_surface_clip_rect`

`SDL_GetSurfaceClipRect(resource<surface>? surface) -> sdl.Rect, bool`

Get the clipping rectangle for a surface.

When `surface` is the destination of a blit, only the area within the clip rectangle is drawn into.

[SDL_GetSurfaceClipRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceClipRect)

### `sdl.get_surface_color_key`

`SDL_GetSurfaceColorKey(resource<surface>? surface) -> int, bool`

Get the color key (transparent pixel) for a surface.

The color key is a pixel of the format used by the surface, as generated by sdl.map_rgb().
If the surface doesn't have color key enabled this function returns false.

[SDL_GetSurfaceColorKey on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceColorKey)

### `sdl.get_surface_color_mod`

`SDL_GetSurfaceColorMod(resource<surface>? surface) -> int, int, int, bool`

Get the additional color value multiplied into blit operations.

[SDL_GetSurfaceColorMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceColorMod)

### `sdl.get_surface_colorspace`

`SDL_GetSurfaceColorspace(resource<surface>? surface) -> int`

Get the colorspace used by a surface.

The colorspace defaults to sdl.COLORSPACE_SRGB_LINEAR for floating point formats, sdl.COLORSPACE_HDR10 for 10-bit formats, sdl.COLORSPACE_SRGB for other RGB surfaces and sdl.COLORSPACE_BT709_FULL for YUV textures.

[SDL_GetSurfaceColorspace on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceColorspace)

### `sdl.get_surface_palette`

`SDL_GetSurfacePalette(resource<surface>? surface) -> resource<palette>?`

Get the palette used by a surface.

[SDL_GetSurfacePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfacePalette)

### `sdl.get_surface_properties`

`SDL_GetSurfaceProperties(resource<surface>? surface) -> int`

Get the properties associated with a surface.

The following properties are understood by SDL:
- `sdl.PROP_SURFACE_SDR_WHITE_POINT_FLOAT`: for HDR10 and floating point surfaces, this defines the value of 100% diffuse white, with higher values being displayed in the High Dynamic Range headroom. This defaults to 203 for HDR10 surfaces and 1.0 for floating point surfaces. - `sdl.PROP_SURFACE_HDR_HEADROOM_FLOAT`: for HDR10 and floating point surfaces, this defines the maximum dynamic range used by the content, in terms of the SDR white point. This defaults to 0.0, which disables tone mapping. - `sdl.PROP_SURFACE_TONEMAP_OPERATOR_STRING`: the tone mapping operator used when compressing from a surface with high dynamic range to another with lower dynamic range. Currently this supports "chrome", which uses the same tone mapping that Chrome uses for HDR content, the form "*=N", where N is a floating point scale factor applied in linear space, and "none", which disables tone mapping. This defaults to "chrome". - `sdl.PROP_SURFACE_HOTSPOT_X_NUMBER`: the hotspot pixel offset from the left edge of the image, if this surface is being used as a cursor. - `sdl.PROP_SURFACE_HOTSPOT_Y_NUMBER`: the hotspot pixel offset from the top edge of the image, if this surface is being used as a cursor. - `sdl.PROP_SURFACE_ROTATION_FLOAT`: the number of degrees a surface's data is meant to be rotated clockwise to make the image right-side up. Default 0. This is used by the camera API, if a mobile device is oriented differently than what its camera provides (i.e. - the camera always provides portrait images but the phone is being held in landscape orientation). Since SDL 3.4.0.

[SDL_GetSurfaceProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSurfaceProperties)

### `sdl.get_system_page_size`

`SDL_GetSystemPageSize() -> int`

Report the size of a page of memory.

Different platforms might have different memory page sizes. In current times, 4 kilobytes is not unusual, but newer systems are moving to larger page sizes, and esoteric platforms might have any unexpected size.
Note that this function can return 0, which means SDL can't determine the page size on this platform. It will _not_ set an error string to be retrieved with sdl.get_error() in this case! In this case, defaulting to 4096 is often a reasonable option.

[SDL_GetSystemPageSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSystemPageSize)

### `sdl.get_system_ram`

`SDL_GetSystemRAM() -> int`

Get the amount of RAM configured in the system.

[SDL_GetSystemRAM on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSystemRAM)

### `sdl.get_system_theme`

`SDL_GetSystemTheme() -> int`

Get the current system theme.

[SDL_GetSystemTheme on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetSystemTheme)

### `sdl.get_text_input_area`

`SDL_GetTextInputArea(resource<window>? window) -> sdl.Rect, int, bool`

Get the area used to type Unicode text input.

This returns the values previously set by sdl.set_text_input_area().

[SDL_GetTextInputArea on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextInputArea)

### `sdl.get_texture_alpha_mod`

`SDL_GetTextureAlphaMod(resource<texture>? texture) -> int, bool`

Get the additional alpha value multiplied into render copy operations.

[SDL_GetTextureAlphaMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureAlphaMod)

### `sdl.get_texture_alpha_mod_float`

`SDL_GetTextureAlphaModFloat(resource<texture>? texture) -> float, bool`

Get the additional alpha value multiplied into render copy operations.

[SDL_GetTextureAlphaModFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureAlphaModFloat)

### `sdl.get_texture_blend_mode`

`SDL_GetTextureBlendMode(resource<texture>? texture) -> int, bool`

Get the blend mode used for texture copy operations.

[SDL_GetTextureBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureBlendMode)

### `sdl.get_texture_color_mod`

`SDL_GetTextureColorMod(resource<texture>? texture) -> int, int, int, bool`

Get the additional color value multiplied into render copy operations.

[SDL_GetTextureColorMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureColorMod)

### `sdl.get_texture_color_mod_float`

`SDL_GetTextureColorModFloat(resource<texture>? texture) -> float, float, float, bool`

Get the additional color value multiplied into render copy operations.

[SDL_GetTextureColorModFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureColorModFloat)

### `sdl.get_texture_palette`

`SDL_GetTexturePalette(resource<texture>? texture) -> resource<palette>?`

Get the palette used by a texture.

[SDL_GetTexturePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTexturePalette)

### `sdl.get_texture_properties`

`SDL_GetTextureProperties(resource<texture>? texture) -> int`

Get the properties associated with a texture.

The following read-only properties are provided by SDL:
- `sdl.PROP_TEXTURE_COLORSPACE_NUMBER`: an sdl.Colorspace value describing the texture colorspace. - `sdl.PROP_TEXTURE_FORMAT_NUMBER`: one of the enumerated values in sdl.PixelFormat. - `sdl.PROP_TEXTURE_ACCESS_NUMBER`: one of the enumerated values in sdl.TextureAccess. - `sdl.PROP_TEXTURE_WIDTH_NUMBER`: the width of the texture in pixels. - `sdl.PROP_TEXTURE_HEIGHT_NUMBER`: the height of the texture in pixels. - `sdl.PROP_TEXTURE_SDR_WHITE_POINT_FLOAT`: for HDR10 and floating point textures, this defines the value of 100% diffuse white, with higher values being displayed in the High Dynamic Range headroom. This defaults to 100 for HDR10 textures and 1.0 for other textures. - `sdl.PROP_TEXTURE_HDR_HEADROOM_FLOAT`: for HDR10 and floating point textures, this defines the maximum dynamic range used by the content, in terms of the SDR white point. If this is defined, any values outside the range supported by the display will be scaled into the available HDR headroom, otherwise they are clipped. This defaults to 1.0 for SDR textures, 4.0 for HDR10 textures, and no default for floating point textures.
With the direct3d11 renderer:
- `sdl.PROP_TEXTURE_D3D11_TEXTURE_POINTER`: the ID3D11Texture2D associated with the texture - `sdl.PROP_TEXTURE_D3D11_TEXTURE_U_POINTER`: the ID3D11Texture2D associated with the U plane of a YUV texture - `sdl.PROP_TEXTURE_D3D11_TEXTURE_V_POINTER`: the ID3D11Texture2D associated with the V plane of a YUV texture
With the direct3d12 renderer:
- `sdl.PROP_TEXTURE_D3D12_TEXTURE_POINTER`: the ID3D12Resource associated with the texture - `sdl.PROP_TEXTURE_D3D12_TEXTURE_U_POINTER`: the ID3D12Resource associated with the U plane of a YUV texture - `sdl.PROP_TEXTURE_D3D12_TEXTURE_V_POINTER`: the ID3D12Resource associated with the V plane of a YUV texture
With the vulkan renderer:
- `sdl.PROP_TEXTURE_VULKAN_TEXTURE_NUMBER`: the VkImage associated with the texture
With the opengl renderer:
- `sdl.PROP_TEXTURE_OPENGL_TEXTURE_NUMBER`: the GLuint texture associated with the texture - `sdl.PROP_TEXTURE_OPENGL_TEXTURE_UV_NUMBER`: the GLuint texture associated with the UV plane of an NV12 texture - `sdl.PROP_TEXTURE_OPENGL_TEXTURE_U_NUMBER`: the GLuint texture associated with the U plane of a YUV texture - `sdl.PROP_TEXTURE_OPENGL_TEXTURE_V_NUMBER`: the GLuint texture associated with the V plane of a YUV texture - `sdl.PROP_TEXTURE_OPENGL_TEXTURE_TARGET_NUMBER`: the GLenum for the texture target (`GL_TEXTURE_2D`, `GL_TEXTURE_RECTANGLE_ARB`, etc) - `sdl.PROP_TEXTURE_OPENGL_TEX_W_FLOAT`: the texture coordinate width of the texture (0.0 - 1.0) - `sdl.PROP_TEXTURE_OPENGL_TEX_H_FLOAT`: the texture coordinate height of the texture (0.0 - 1.0)
With the opengles2 renderer:
- `sdl.PROP_TEXTURE_OPENGLES2_TEXTURE_NUMBER`: the GLuint texture associated with the texture - `sdl.PROP_TEXTURE_OPENGLES2_TEXTURE_UV_NUMBER`: the GLuint texture associated with the UV plane of an NV12 texture - `sdl.PROP_TEXTURE_OPENGLES2_TEXTURE_U_NUMBER`: the GLuint texture associated with the U plane of a YUV texture - `sdl.PROP_TEXTURE_OPENGLES2_TEXTURE_V_NUMBER`: the GLuint texture associated with the V plane of a YUV texture - `sdl.PROP_TEXTURE_OPENGLES2_TEXTURE_TARGET_NUMBER`: the GLenum for the texture target (`GL_TEXTURE_2D`, `GL_TEXTURE_EXTERNAL_OES`, etc)
With the gpu renderer:
- `sdl.PROP_TEXTURE_GPU_TEXTURE_POINTER`: the sdl.GPUTexture associated with the texture - `sdl.PROP_TEXTURE_GPU_TEXTURE_UV_POINTER`: the sdl.GPUTexture associated with the UV plane of an NV12 texture - `sdl.PROP_TEXTURE_GPU_TEXTURE_U_POINTER`: the sdl.GPUTexture associated with the U plane of a YUV texture - `sdl.PROP_TEXTURE_GPU_TEXTURE_V_POINTER`: the sdl.GPUTexture associated with the V plane of a YUV texture

[SDL_GetTextureProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureProperties)

### `sdl.get_texture_scale_mode`

`SDL_GetTextureScaleMode(resource<texture>? texture) -> int, bool`

Get the scale mode used for texture scale operations.

[SDL_GetTextureScaleMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureScaleMode)

### `sdl.get_texture_size`

`SDL_GetTextureSize(resource<texture>? texture) -> float, float, bool`

Get the size of a texture, as floating point values.

[SDL_GetTextureSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTextureSize)

### `sdl.get_ticks`

`SDL_GetTicks() -> int`

Get the number of milliseconds that have elapsed since the SDL library initialization.

[SDL_GetTicks on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTicks)

### `sdl.get_ticks_ns`

`SDL_GetTicksNS() -> int`

Get the number of nanoseconds since SDL library initialization.

[SDL_GetTicksNS on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTicksNS)

### `sdl.get_touch_device_name`

`SDL_GetTouchDeviceName(int touchID) -> string`

Get the touch device name as reported from the driver.

[SDL_GetTouchDeviceName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTouchDeviceName)

### `sdl.get_touch_device_type`

`SDL_GetTouchDeviceType(int touchID) -> int`

Get the type of the given touch device.

[SDL_GetTouchDeviceType on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTouchDeviceType)

### `sdl.get_tray_entry_checked`

`SDL_GetTrayEntryChecked(resource<trayentry>? entry) -> bool`

Gets whether or not an entry is checked.

The entry must have been created with the sdl.TRAYENTRY_CHECKBOX flag.

[SDL_GetTrayEntryChecked on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayEntryChecked)

### `sdl.get_tray_entry_enabled`

`SDL_GetTrayEntryEnabled(resource<trayentry>? entry) -> bool`

Gets whether or not an entry is enabled.

[SDL_GetTrayEntryEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayEntryEnabled)

### `sdl.get_tray_entry_label`

`SDL_GetTrayEntryLabel(resource<trayentry>? entry) -> string`

Gets the label of an entry.

If the returned value is nil, the entry is a separator.

[SDL_GetTrayEntryLabel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayEntryLabel)

### `sdl.get_tray_entry_parent`

`SDL_GetTrayEntryParent(resource<trayentry>? entry) -> resource<traymenu>?`

Gets the menu containing a certain tray entry.

[SDL_GetTrayEntryParent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayEntryParent)

### `sdl.get_tray_menu`

`SDL_GetTrayMenu(resource<tray>? tray) -> resource<traymenu>?`

Gets a previously created tray menu.

You should have called sdl.create_tray_menu() on the tray object. This function allows you to fetch it again later.
This function does the same thing as sdl.get_tray_submenu(), except that it takes a sdl.Tray instead of a sdl.TrayEntry.
A menu does not need to be destroyed; it will be destroyed with the tray.

[SDL_GetTrayMenu on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayMenu)

### `sdl.get_tray_menu_parent_entry`

`SDL_GetTrayMenuParentEntry(resource<traymenu>? menu) -> resource<trayentry>?`

Gets the entry for which the menu is a submenu, if the current menu is a submenu.

Either this function or sdl.get_tray_menu_parent_tray() will return non-nil for any given menu.

[SDL_GetTrayMenuParentEntry on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayMenuParentEntry)

### `sdl.get_tray_menu_parent_tray`

`SDL_GetTrayMenuParentTray(resource<traymenu>? menu) -> resource<tray>?`

Gets the tray for which this menu is the first-level menu, if the current menu isn't a submenu.

Either this function or sdl.get_tray_menu_parent_entry() will return non-nil for any given menu.

[SDL_GetTrayMenuParentTray on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTrayMenuParentTray)

### `sdl.get_tray_submenu`

`SDL_GetTraySubmenu(resource<trayentry>? entry) -> resource<traymenu>?`

Gets a previously created tray entry submenu.

You should have called sdl.create_tray_submenu() on the entry object. This function allows you to fetch it again later.
This function does the same thing as sdl.get_tray_menu(), except that it takes a sdl.TrayEntry instead of a sdl.Tray.
A menu does not need to be destroyed; it will be destroyed with the tray.

[SDL_GetTraySubmenu on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetTraySubmenu)

### `sdl.get_user_folder`

`SDL_GetUserFolder(int folder) -> string`

Finds the most suitable user folder for a specific purpose.

Many OSes provide certain standard folders for certain purposes, such as storing pictures, music or videos for a certain user. This function gives the path for many of those special locations.
This function is specifically for _user_ folders, which are meant for the user to access and manage. For application-specific folders, meant to hold data for the application to manage, see sdl.get_base_path() and sdl.get_pref_path().
The returned path is guaranteed to end with a path separator ('\' on Windows, '/' on most other platforms).
If nil is returned, the error may be obtained with sdl.get_error().

[SDL_GetUserFolder on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetUserFolder)

### `sdl.get_version`

`SDL_GetVersion() -> int`

Get the version of SDL that is linked against your program.

If you are linking to SDL dynamically, then it is possible that the current version will be different than the version you compiled against. This function returns the current version, while sdl.VERSION is the version you compiled with.
This function may be called safely at any time, even before sdl.init().

[SDL_GetVersion on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetVersion)

### `sdl.get_video_driver`

`SDL_GetVideoDriver(int index) -> string`

Get the name of a built in video driver.

The video drivers are presented in the order in which they are normally checked during initialization.
The names of drivers are all simple, low-ASCII identifiers, like "cocoa", "x11" or "windows". These never have Unicode characters, and are not meant to be proper names.

[SDL_GetVideoDriver on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetVideoDriver)

### `sdl.get_window_aspect_ratio`

`SDL_GetWindowAspectRatio(resource<window>? window) -> float, float, bool`

Get the aspect ratio of a window's client area.

[SDL_GetWindowAspectRatio on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowAspectRatio)

### `sdl.get_window_borders_size`

`SDL_GetWindowBordersSize(resource<window>? window) -> int, int, int, int, bool`

Get the size of a window's borders (decorations) around the client area.

Note: If this function fails (returns false), the size values will be initialized to 0, 0, 0, 0 (if a non-nil pointer is provided), as if the window in question was borderless.
Note: This function may fail on systems where the window has not yet been decorated by the display server (for example, immediately after calling sdl.create_window). It is recommended that you wait at least until the window has been presented and composited, so that the window system has a chance to decorate the window and provide the border dimensions to SDL.
This function also returns false if getting the information is not supported.

[SDL_GetWindowBordersSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowBordersSize)

### `sdl.get_window_display_scale`

`SDL_GetWindowDisplayScale(resource<window>? window) -> float`

Get the content display scale relative to a window's pixel size.

This is a combination of the window pixel density and the display content scale, and is the expected scale for displaying content in this window. For example, if a 3840x2160 window had a display scale of 2.0, the user expects the content to take twice as many pixels and be the same physical size as if it were being displayed in a 1920x1080 window with a display scale of 1.0.
Conceptually this value corresponds to the scale display setting, and is updated when that setting is changed, or the window moves to a display with a different scale setting.

[SDL_GetWindowDisplayScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowDisplayScale)

### `sdl.get_window_flags`

`SDL_GetWindowFlags(resource<window>? window) -> int`

Get the window flags.

[SDL_GetWindowFlags on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowFlags)

### `sdl.get_window_from_id`

`SDL_GetWindowFromID(int id) -> resource<window>?`

Get a window from a stored ID.

The numeric ID is what sdl.WindowEvent references, and is necessary to map these events to specific sdl.Window objects.

[SDL_GetWindowFromID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowFromID)

### `sdl.get_window_fullscreen_mode`

`SDL_GetWindowFullscreenMode(resource<window>? window) -> sdl.DisplayMode?`

Query the display mode to use when a window is visible at fullscreen.

[SDL_GetWindowFullscreenMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowFullscreenMode)

### `sdl.get_window_id`

`SDL_GetWindowID(resource<window>? window) -> int`

Get the numeric ID of a window.

The numeric ID is what sdl.WindowEvent references, and is necessary to map these events to specific sdl.Window objects.

[SDL_GetWindowID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowID)

### `sdl.get_window_keyboard_grab`

`SDL_GetWindowKeyboardGrab(resource<window>? window) -> bool`

Get a window's keyboard grab mode.

[SDL_GetWindowKeyboardGrab on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowKeyboardGrab)

### `sdl.get_window_maximum_size`

`SDL_GetWindowMaximumSize(resource<window>? window) -> int, int, bool`

Get the maximum size of a window's client area.

[SDL_GetWindowMaximumSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowMaximumSize)

### `sdl.get_window_minimum_size`

`SDL_GetWindowMinimumSize(resource<window>? window) -> int, int, bool`

Get the minimum size of a window's client area.

[SDL_GetWindowMinimumSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowMinimumSize)

### `sdl.get_window_mouse_grab`

`SDL_GetWindowMouseGrab(resource<window>? window) -> bool`

Get a window's mouse grab mode.

[SDL_GetWindowMouseGrab on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowMouseGrab)

### `sdl.get_window_mouse_rect`

`SDL_GetWindowMouseRect(resource<window>? window) -> sdl.Rect?`

Get the mouse confinement rectangle of a window.

[SDL_GetWindowMouseRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowMouseRect)

### `sdl.get_window_opacity`

`SDL_GetWindowOpacity(resource<window>? window) -> float`

Get the opacity of a window.

If transparency isn't supported on this platform, opacity will be returned as 1.0f without error.

[SDL_GetWindowOpacity on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowOpacity)

### `sdl.get_window_parent`

`SDL_GetWindowParent(resource<window>? window) -> resource<window>?`

Get parent of a window.

[SDL_GetWindowParent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowParent)

### `sdl.get_window_pixel_density`

`SDL_GetWindowPixelDensity(resource<window>? window) -> float`

Get the pixel density of a window.

This is a ratio of pixel size to window size. For example, if the window is 1920x1080 and it has a high density back buffer of 3840x2160 pixels, it would have a pixel density of 2.0.

[SDL_GetWindowPixelDensity on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowPixelDensity)

### `sdl.get_window_pixel_format`

`SDL_GetWindowPixelFormat(resource<window>? window) -> int`

Get the pixel format associated with the window.

[SDL_GetWindowPixelFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowPixelFormat)

### `sdl.get_window_position`

`SDL_GetWindowPosition(resource<window>? window) -> int, int, bool`

Get the position of a window.

This is the current position of the window as last reported by the windowing system.
If you do not need the value for one of the positions a nil may be passed in the `x` or `y` parameter.

[SDL_GetWindowPosition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowPosition)

### `sdl.get_window_progress_state`

`SDL_GetWindowProgressState(resource<window>? window) -> int`

Get the state of the progress bar for the given window’s taskbar icon.

[SDL_GetWindowProgressState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowProgressState)

### `sdl.get_window_progress_value`

`SDL_GetWindowProgressValue(resource<window>? window) -> float`

Get the value of the progress bar for the given window’s taskbar icon.

[SDL_GetWindowProgressValue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowProgressValue)

### `sdl.get_window_properties`

`SDL_GetWindowProperties(resource<window>? window) -> int`

Get the properties associated with a window.

The following read-only properties are provided by SDL:
- `sdl.PROP_WINDOW_SHAPE_POINTER`: the surface associated with a shaped window - `sdl.PROP_WINDOW_HDR_ENABLED_BOOLEAN`: true if the window has HDR headroom above the SDR white point. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent. - `sdl.PROP_WINDOW_SDR_WHITE_LEVEL_FLOAT`: the value of SDR white in the sdl.COLORSPACE_SRGB_LINEAR colorspace. On Windows this corresponds to the SDR white level in scRGB colorspace, and on Apple platforms this is always 1.0 for EDR content. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent. - `sdl.PROP_WINDOW_HDR_HEADROOM_FLOAT`: the additional high dynamic range that can be displayed, in terms of the SDR white point. When HDR is not enabled, this will be 1.0. This property can change dynamically when sdl.EVENT_WINDOW_HDR_STATE_CHANGED is sent.
On Android:
- `sdl.PROP_WINDOW_ANDROID_WINDOW_POINTER`: the ANativeWindow associated with the window - `sdl.PROP_WINDOW_ANDROID_SURFACE_POINTER`: the EGLSurface associated with the window
On iOS:
- `sdl.PROP_WINDOW_UIKIT_WINDOW_POINTER`: the `(__unsafe_unretained)` UIWindow associated with the window - `sdl.PROP_WINDOW_UIKIT_METAL_VIEW_TAG_NUMBER`: the NSInteger tag associated with metal views on the window - `sdl.PROP_WINDOW_UIKIT_OPENGL_FRAMEBUFFER_NUMBER`: the OpenGL view's framebuffer object. It must be bound when rendering to the screen using OpenGL. - `sdl.PROP_WINDOW_UIKIT_OPENGL_RENDERBUFFER_NUMBER`: the OpenGL view's renderbuffer object. It must be bound when sdl.gl_swap_window is called. - `sdl.PROP_WINDOW_UIKIT_OPENGL_RESOLVE_FRAMEBUFFER_NUMBER`: the OpenGL view's resolve framebuffer, when MSAA is used.
On KMS/DRM:
- `sdl.PROP_WINDOW_KMSDRM_DEVICE_INDEX_NUMBER`: the device index associated with the window (e.g. the X in /dev/dri/cardX) - `sdl.PROP_WINDOW_KMSDRM_DRM_FD_NUMBER`: the DRM FD associated with the window - `sdl.PROP_WINDOW_KMSDRM_GBM_DEVICE_POINTER`: the GBM device associated with the window
On macOS:
- `sdl.PROP_WINDOW_COCOA_WINDOW_POINTER`: the `(__unsafe_unretained)` NSWindow associated with the window - `sdl.PROP_WINDOW_COCOA_METAL_VIEW_TAG_NUMBER`: the NSInteger tag associated with metal views on the window
On OpenVR:
- `sdl.PROP_WINDOW_OPENVR_OVERLAY_ID_NUMBER`: the OpenVR Overlay Handle ID for the associated overlay window.
On Vivante:
- `sdl.PROP_WINDOW_VIVANTE_DISPLAY_POINTER`: the EGLNativeDisplayType associated with the window - `sdl.PROP_WINDOW_VIVANTE_WINDOW_POINTER`: the EGLNativeWindowType associated with the window - `sdl.PROP_WINDOW_VIVANTE_SURFACE_POINTER`: the EGLSurface associated with the window
On Windows:
- `sdl.PROP_WINDOW_WIN32_HWND_POINTER`: the HWND associated with the window - `sdl.PROP_WINDOW_WIN32_HDC_POINTER`: the HDC associated with the window - `sdl.PROP_WINDOW_WIN32_INSTANCE_POINTER`: the HINSTANCE associated with the window
On Wayland:
Note: The `xdg_*` window objects do not internally persist across window show/hide calls. They will be null if the window is hidden and must be queried each time it is shown.
- `sdl.PROP_WINDOW_WAYLAND_DISPLAY_POINTER`: the wl_display associated with the window - `sdl.PROP_WINDOW_WAYLAND_SURFACE_POINTER`: the wl_surface associated with the window - `sdl.PROP_WINDOW_WAYLAND_VIEWPORT_POINTER`: the wp_viewport associated with the window - `sdl.PROP_WINDOW_WAYLAND_EGL_WINDOW_POINTER`: the wl_egl_window associated with the window - `sdl.PROP_WINDOW_WAYLAND_XDG_SURFACE_POINTER`: the xdg_surface associated with the window - `sdl.PROP_WINDOW_WAYLAND_XDG_TOPLEVEL_POINTER`: the xdg_toplevel role associated with the window - 'sdl.PROP_WINDOW_WAYLAND_XDG_TOPLEVEL_EXPORT_HANDLE_STRING': the export handle associated with the window - `sdl.PROP_WINDOW_WAYLAND_XDG_POPUP_POINTER`: the xdg_popup role associated with the window - `sdl.PROP_WINDOW_WAYLAND_XDG_POSITIONER_POINTER`: the xdg_positioner associated with the window, in popup mode
On X11:
- `sdl.PROP_WINDOW_X11_DISPLAY_POINTER`: the X11 Display associated with the window - `sdl.PROP_WINDOW_X11_SCREEN_NUMBER`: the screen number associated with the window - `sdl.PROP_WINDOW_X11_WINDOW_NUMBER`: the X11 Window associated with the window
On Emscripten:
- `sdl.PROP_WINDOW_EMSCRIPTEN_CANVAS_ID_STRING`: the id the canvas element will have - `sdl.PROP_WINDOW_EMSCRIPTEN_KEYBOARD_ELEMENT_STRING`: the keyboard element that associates keyboard events to this window

[SDL_GetWindowProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowProperties)

### `sdl.get_window_relative_mouse_mode`

`SDL_GetWindowRelativeMouseMode(resource<window>? window) -> bool`

Query whether relative mouse mode is enabled for a window.

[SDL_GetWindowRelativeMouseMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowRelativeMouseMode)

### `sdl.get_window_safe_area`

`SDL_GetWindowSafeArea(resource<window>? window) -> sdl.Rect, bool`

Get the safe area for this window.

Some devices have portions of the screen which are partially obscured or not interactive, possibly due to on-screen controls, curved edges, camera notches, TV overscan, etc. This function provides the area of the window which is safe to have interactable content. You should continue rendering into the rest of the window, but it should not contain visually important or interactable content.

[SDL_GetWindowSafeArea on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowSafeArea)

### `sdl.get_window_size`

`SDL_GetWindowSize(resource<window>? window) -> int, int, bool`

Get the size of a window's client area.

The window pixel size may differ from its window coordinate size if the window is on a high pixel density display. Use sdl.get_window_size_in_pixels() or sdl.get_render_output_size() to get the real client area size in pixels.

[SDL_GetWindowSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowSize)

### `sdl.get_window_size_in_pixels`

`SDL_GetWindowSizeInPixels(resource<window>? window) -> int, int, bool`

Get the size of a window's client area, in pixels.

[SDL_GetWindowSizeInPixels on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowSizeInPixels)

### `sdl.get_window_surface`

`SDL_GetWindowSurface(resource<window>? window) -> resource<surface>?`

Get the SDL surface associated with the window.

A new surface will be created with the optimal format for the window, if necessary. This surface will be freed when the window is destroyed. Do not free this surface.
This surface will be invalidated if the window is resized. After resizing a window this function must be called again to return a valid surface.
You may not combine this with 3D or the rendering API on this window.
This function is affected by `sdl.HINT_FRAMEBUFFER_ACCELERATION`.

[SDL_GetWindowSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowSurface)

### `sdl.get_window_surface_v_sync`

`SDL_GetWindowSurfaceVSync(resource<window>? window) -> int, bool`

Get VSync for the window surface.

[SDL_GetWindowSurfaceVSync on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowSurfaceVSync)

### `sdl.get_window_title`

`SDL_GetWindowTitle(resource<window>? window) -> string`

Get the title of a window.

[SDL_GetWindowTitle on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_GetWindowTitle)

### `sdl.haptic_rumble_supported`

`SDL_HapticRumbleSupported(resource<haptic>? haptic) -> bool`

Check whether rumble is supported on a haptic device.

[SDL_HapticRumbleSupported on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HapticRumbleSupported)

### `sdl.has_armsimd`

`SDL_HasARMSIMD() -> bool`

Determine whether the CPU has ARM SIMD (ARMv6) features.

This is different from ARM NEON, which is a different instruction set.
This always returns false on CPUs that aren't using ARM instruction sets.

[SDL_HasARMSIMD on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasARMSIMD)

### `sdl.has_avx`

`SDL_HasAVX() -> bool`

Determine whether the CPU has AVX features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasAVX on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasAVX)

### `sdl.has_avx2`

`SDL_HasAVX2() -> bool`

Determine whether the CPU has AVX2 features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasAVX2 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasAVX2)

### `sdl.has_avx512_f`

`SDL_HasAVX512F() -> bool`

Determine whether the CPU has AVX-512F (foundation) features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasAVX512F on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasAVX512F)

### `sdl.has_alti_vec`

`SDL_HasAltiVec() -> bool`

Determine whether the CPU has AltiVec features.

This always returns false on CPUs that aren't using PowerPC instruction sets.

[SDL_HasAltiVec on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasAltiVec)

### `sdl.has_clipboard_data`

`SDL_HasClipboardData(string? mime_type) -> bool`

Query whether there is data in the clipboard for the provided mime type.

[SDL_HasClipboardData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasClipboardData)

### `sdl.has_clipboard_text`

`SDL_HasClipboardText() -> bool`

Query whether the clipboard exists and contains a non-empty text string.

[SDL_HasClipboardText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasClipboardText)

### `sdl.has_event`

`SDL_HasEvent(int type) -> bool`

Check for the existence of a certain event type in the event queue.

If you need to check for a range of event types, use sdl.has_events() instead.

[SDL_HasEvent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasEvent)

### `sdl.has_events`

`SDL_HasEvents(int minType, int maxType) -> bool`

Check for the existence of certain event types in the event queue.

If you need to check for a single event type, use sdl.has_event() instead.

[SDL_HasEvents on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasEvents)

### `sdl.has_gamepad`

`SDL_HasGamepad() -> bool`

Return whether a gamepad is currently connected.

[SDL_HasGamepad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasGamepad)

### `sdl.has_joystick`

`SDL_HasJoystick() -> bool`

Return whether a joystick is currently connected.

[SDL_HasJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasJoystick)

### `sdl.has_keyboard`

`SDL_HasKeyboard() -> bool`

Return whether a keyboard is currently connected.

[SDL_HasKeyboard on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasKeyboard)

### `sdl.has_lasx`

`SDL_HasLASX() -> bool`

Determine whether the CPU has LASX (LOONGARCH SIMD) features.

This always returns false on CPUs that aren't using LOONGARCH instruction sets.

[SDL_HasLASX on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasLASX)

### `sdl.has_lsx`

`SDL_HasLSX() -> bool`

Determine whether the CPU has LSX (LOONGARCH SIMD) features.

This always returns false on CPUs that aren't using LOONGARCH instruction sets.

[SDL_HasLSX on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasLSX)

### `sdl.has_mmx`

`SDL_HasMMX() -> bool`

Determine whether the CPU has MMX features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasMMX on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasMMX)

### `sdl.has_mouse`

`SDL_HasMouse() -> bool`

Return whether a mouse is currently connected.

[SDL_HasMouse on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasMouse)

### `sdl.has_neon`

`SDL_HasNEON() -> bool`

Determine whether the CPU has NEON (ARM SIMD) features.

This always returns false on CPUs that aren't using ARM instruction sets.

[SDL_HasNEON on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasNEON)

### `sdl.has_primary_selection_text`

`SDL_HasPrimarySelectionText() -> bool`

Query whether the primary selection exists and contains a non-empty text string.

[SDL_HasPrimarySelectionText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasPrimarySelectionText)

### `sdl.has_property`

`SDL_HasProperty(int props, string? name) -> bool`

Return whether a property exists in a group of properties.

[SDL_HasProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasProperty)

### `sdl.has_rect_intersection`

`SDL_HasRectIntersection(sdl.Rect? A, sdl.Rect? B) -> bool`

Determine whether two rectangles intersect.

If either pointer is nil the function will return false.

[SDL_HasRectIntersection on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasRectIntersection)

### `sdl.has_rect_intersection_float`

`SDL_HasRectIntersectionFloat(sdl.FRect? A, sdl.FRect? B) -> bool`

Determine whether two rectangles intersect with float precision.

If either pointer is nil the function will return false.

[SDL_HasRectIntersectionFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasRectIntersectionFloat)

### `sdl.has_sse`

`SDL_HasSSE() -> bool`

Determine whether the CPU has SSE features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasSSE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasSSE)

### `sdl.has_sse2`

`SDL_HasSSE2() -> bool`

Determine whether the CPU has SSE2 features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasSSE2 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasSSE2)

### `sdl.has_sse3`

`SDL_HasSSE3() -> bool`

Determine whether the CPU has SSE3 features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasSSE3 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasSSE3)

### `sdl.has_sse41`

`SDL_HasSSE41() -> bool`

Determine whether the CPU has SSE4.1 features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasSSE41 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasSSE41)

### `sdl.has_sse42`

`SDL_HasSSE42() -> bool`

Determine whether the CPU has SSE4.2 features.

This always returns false on CPUs that aren't using Intel instruction sets.

[SDL_HasSSE42 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasSSE42)

### `sdl.has_screen_keyboard_support`

`SDL_HasScreenKeyboardSupport() -> bool`

Check whether the platform has screen keyboard support.

[SDL_HasScreenKeyboardSupport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HasScreenKeyboardSupport)

### `sdl.hide_cursor`

`SDL_HideCursor() -> bool`

Hide the cursor.

[SDL_HideCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HideCursor)

### `sdl.hide_window`

`SDL_HideWindow(resource<window>? window) -> bool`

Hide a window.

[SDL_HideWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_HideWindow)

### `sdl.io_from_const_mem`

`SDL_IOFromConstMem(string mem) -> resource<iostream>?`

Use this function to prepare a read-only memory buffer for use with sdl.IOStream.

This function sets up an sdl.IOStream struct based on a memory area of a certain size. It assumes the memory area is not writable.
Attempting to write to this sdl.IOStream stream will report an error without writing to the memory buffer.
This memory buffer is not copied by the sdl.IOStream; the pointer you provide must remain valid until you close the stream.
If you need to write to a memory buffer, you should use sdl.io_from_mem() with a writable buffer of memory instead.
The following properties will be set at creation time by SDL:
- `sdl.PROP_IOSTREAM_MEMORY_POINTER`: this will be the `mem` parameter that was passed to this function. - `sdl.PROP_IOSTREAM_MEMORY_SIZE_NUMBER`: this will be the `size` parameter that was passed to this function.
Additionally, the following properties are recognized:
- `sdl.PROP_IOSTREAM_MEMORY_FREE_FUNC_POINTER`: if this property is set to a non-nil value it will be interpreted as a function of SDL_free_func type and called with the passed `mem` pointer when closing the stream. By default it is unset, i.e., the memory will not be freed.

[SDL_IOFromConstMem on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IOFromConstMem)

### `sdl.io_from_dynamic_mem`

`SDL_IOFromDynamicMem() -> resource<iostream>?`

Use this function to create an sdl.IOStream that is backed by dynamically allocated memory.

This supports the following properties to provide access to the memory and control over allocations:
- `sdl.PROP_IOSTREAM_DYNAMIC_MEMORY_POINTER`: a pointer to the internal memory of the stream. This can be set to nil to transfer ownership of the memory to the application, which should free the memory with SDL_free(). If this is done, the next operation on the stream must be sdl.close_io(). - `sdl.PROP_IOSTREAM_DYNAMIC_CHUNKSIZE_NUMBER`: memory will be allocated in multiples of this size, defaulting to 1024.

[SDL_IOFromDynamicMem on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IOFromDynamicMem)

### `sdl.io_from_file`

`SDL_IOFromFile(string? file, string? mode) -> resource<iostream>?`

Use this function to create a new sdl.IOStream structure for reading from and/or writing to a named file.

The `mode` string is treated roughly the same as in a call to the C library's fopen(), even if SDL doesn't happen to use fopen() behind the scenes.
Available `mode` strings:
- "r": Open a file for reading. The file must exist. - "w": Create an empty file for writing. If a file with the same name already exists its content is erased and the file is treated as a new empty file. - "wx": Create an empty file for writing. If a file with the same name already exists, the call fails. - "a": Append to a file. Writing operations append data at the end of the file. The file is created if it does not exist. - "r+": Open a file for update both reading and writing. The file must exist. - "w+": Create an empty file for both reading and writing. If a file with the same name already exists its content is erased and the file is treated as a new empty file. - "w+x": Create an empty file for both reading and writing. If a file with the same name already exists, the call fails. - "a+": Open a file for reading and appending. All writing operations are performed at the end of the file, protecting the previous content to be overwritten. You can reposition (fseek, rewind) the internal pointer to anywhere in the file for reading, but writing operations will move it back to the end of file. The file is created if it does not exist.
**NOTE**: In order to open a file as a binary file, a "b" character has to be included in the `mode` string. This additional "b" character can either be appended at the end of the string (thus making the following compound modes: "rb", "wb", "ab", "r+b", "w+b", "a+b") or be inserted between the letter and the "+" sign for the mixed modes ("rb+", "wb+", "ab+"). Additional characters may follow the sequence, although they should have no effect. For example, "t" is sometimes appended to make explicit the file is a text file.
This function supports Unicode filenames, but they must be encoded in UTF-8 format, regardless of the underlying operating system.
In Android, sdl.io_from_file() can be used to open content:// URIs. As a fallback, sdl.io_from_file() will transparently open a matching filename in the app's `assets`.
Closing the sdl.IOStream will close SDL's internal file handle.
The following properties may be set at creation time by SDL:
- `sdl.PROP_IOSTREAM_WINDOWS_HANDLE_POINTER`: a pointer, that can be cast to a win32 `HANDLE`, that this sdl.IOStream is using to access the filesystem. If the program isn't running on Windows, or SDL used some other method to access the filesystem, this property will not be set. - `sdl.PROP_IOSTREAM_STDIO_FILE_POINTER`: a pointer, that can be cast to a stdio `FILE *`, that this sdl.IOStream is using to access the filesystem. If SDL used some other method to access the filesystem, this property will not be set. PLEASE NOTE that if SDL is using a different C runtime than your app, trying to use this pointer will almost certainly result in a crash! This is mostly a problem on Windows; make sure you build SDL and your app with the same compiler and settings to avoid it. - `sdl.PROP_IOSTREAM_FILE_DESCRIPTOR_NUMBER`: a file descriptor that this sdl.IOStream is using to access the filesystem. - `sdl.PROP_IOSTREAM_ANDROID_AASSET_POINTER`: a pointer, that can be cast to an Android NDK `AAsset *`, that this sdl.IOStream is using to access the filesystem. If SDL used some other method to access the filesystem, this property will not be set.

[SDL_IOFromFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IOFromFile)

### `sdl.init_haptic_rumble`

`SDL_InitHapticRumble(resource<haptic>? haptic) -> bool`

Initialize a haptic device for simple rumble playback.

[SDL_InitHapticRumble on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_InitHapticRumble)

### `sdl.init_sub_system`

`SDL_InitSubSystem(int flags) -> bool`

Compatibility function to initialize the SDL library.

This function and sdl.init() are interchangeable.

[SDL_InitSubSystem on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_InitSubSystem)

### `sdl.insert_gpu_debug_label`

`SDL_InsertGPUDebugLabel(resource<gpucommandbuffer>? command_buffer, string? text)`

Inserts an arbitrary string label into the command buffer callstream.

Useful for debugging.
On Direct3D 12, using sdl.insert_gpu_debug_label requires WinPixEventRuntime.dll to be in your PATH or in the same directory as your executable. See [here](https://devblogs.microsoft.com/pix/winpixeventruntime/) for instructions on how to obtain it.

[SDL_InsertGPUDebugLabel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_InsertGPUDebugLabel)

### `sdl.insert_tray_entry_at`

`SDL_InsertTrayEntryAt(resource<traymenu>? menu, int pos, string? label, int flags) -> resource<trayentry>?`

Insert a tray entry at a given position.

If label is nil, the entry will be a separator. Many functions won't work for an entry that is a separator.
An entry does not need to be destroyed; it will be destroyed with the tray.

[SDL_InsertTrayEntryAt on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_InsertTrayEntryAt)

### `sdl.is_audio_device_physical`

`SDL_IsAudioDevicePhysical(int devid) -> bool`

Determine if an audio device is physical (instead of logical).

An sdl.AudioDeviceID that represents physical hardware is a physical device; there is one for each piece of hardware that SDL can see. Logical devices are created by calling sdl.open_audio_device or sdl.open_audio_device_stream, and while each is associated with a physical device, there can be any number of logical devices on one physical device.
For the most part, logical and physical IDs are interchangeable--if you try to open a logical device, SDL understands to assign that effort to the underlying physical device, etc. However, it might be useful to know if an arbitrary device ID is physical or logical. This function reports which.
This function may return either true or false for invalid device IDs.

[SDL_IsAudioDevicePhysical on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsAudioDevicePhysical)

### `sdl.is_audio_device_playback`

`SDL_IsAudioDevicePlayback(int devid) -> bool`

Determine if an audio device is a playback device (instead of recording).

This function may return either true or false for invalid device IDs.

[SDL_IsAudioDevicePlayback on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsAudioDevicePlayback)

### `sdl.is_gamepad`

`SDL_IsGamepad(int instance_id) -> bool`

Check if the given joystick is supported by the gamepad interface.

[SDL_IsGamepad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsGamepad)

### `sdl.is_joystick_haptic`

`SDL_IsJoystickHaptic(resource<joystick>? joystick) -> bool`

Query if a joystick has haptic features.

[SDL_IsJoystickHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsJoystickHaptic)

### `sdl.is_joystick_virtual`

`SDL_IsJoystickVirtual(int instance_id) -> bool`

Query whether or not a joystick is virtual.

[SDL_IsJoystickVirtual on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsJoystickVirtual)

### `sdl.is_main_thread`

`SDL_IsMainThread() -> bool`

Return whether this is the main thread.

On Apple platforms, the main thread is the thread that runs your program's main() entry point. On other platforms, the main thread is the one that calls SDL_Init(sdl.INIT_VIDEO), which should usually be the one that runs your program's main() entry point. If you are using the main callbacks, sdl.app_init(), sdl.app_iterate(), and sdl.app_quit() are all called on the main thread.

[SDL_IsMainThread on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsMainThread)

### `sdl.is_mouse_haptic`

`SDL_IsMouseHaptic() -> bool`

Query whether or not the current mouse has haptic capabilities.

[SDL_IsMouseHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsMouseHaptic)

### `sdl.is_tv`

`SDL_IsTV() -> bool`

Query if the current device is a TV.

If SDL can't determine this, it will return false.

[SDL_IsTV on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsTV)

### `sdl.is_tablet`

`SDL_IsTablet() -> bool`

Query if the current device is a tablet.

If SDL can't determine this, it will return false.

[SDL_IsTablet on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_IsTablet)

### `sdl.joystick_connected`

`SDL_JoystickConnected(resource<joystick>? joystick) -> bool`

Get the status of a specified joystick.

[SDL_JoystickConnected on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_JoystickConnected)

### `sdl.joystick_events_enabled`

`SDL_JoystickEventsEnabled() -> bool`

Query the state of joystick event processing.

If joystick events are disabled, you must call sdl.update_joysticks() yourself and check the state of the joystick when you want joystick information.

[SDL_JoystickEventsEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_JoystickEventsEnabled)

### `sdl.kill_process`

`SDL_KillProcess(resource<process>? process, bool force) -> bool`

Stop a process.

[SDL_KillProcess on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_KillProcess)

### `sdl.load_bmp`

`SDL_LoadBMP(string? file) -> resource<surface>?`

Load a BMP image from a file.

The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadBMP on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadBMP)

### `sdl.load_bmp_io`

`SDL_LoadBMP_IO(resource<iostream>? src, bool closeio) -> resource<surface>?`

Load a BMP image from a seekable SDL data stream.

The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadBMP_IO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadBMP_IO)

### `sdl.load_png`

`SDL_LoadPNG(string? file) -> resource<surface>?`

Load a PNG image from a file.

This is intended as a convenience function for loading images from trusted sources. If you want to load arbitrary images you should use libpng or another image loading library designed with security in mind.
The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadPNG on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadPNG)

### `sdl.load_png_io`

`SDL_LoadPNG_IO(resource<iostream>? src, bool closeio) -> resource<surface>?`

Load a PNG image from a seekable SDL data stream.

This is intended as a convenience function for loading images from trusted sources. If you want to load arbitrary images you should use libpng or another image loading library designed with security in mind.
The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadPNG_IO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadPNG_IO)

### `sdl.load_surface`

`SDL_LoadSurface(string? file) -> resource<surface>?`

Load a BMP or PNG image from a file.

The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadSurface)

### `sdl.load_surface_io`

`SDL_LoadSurface_IO(resource<iostream>? src, bool closeio) -> resource<surface>?`

Load a BMP or PNG image from a seekable SDL data stream.

The new surface should be freed with sdl.destroy_surface(). Not doing so will result in a memory leak.

[SDL_LoadSurface_IO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LoadSurface_IO)

### `sdl.lock_audio_stream`

`SDL_LockAudioStream(resource<audiostream>? stream) -> bool`

Lock an audio stream for serialized access.

Each sdl.AudioStream has an internal mutex it uses to protect its data structures from threading conflicts. This function allows an app to lock that mutex, which could be useful if registering callbacks on this stream.
One does not need to lock a stream to use in it most cases, as the stream manages this lock internally. However, this lock is held during callbacks, which may run from arbitrary threads at any time, so if an app needs to protect shared data during those callbacks, locking the stream guarantees that the callback is not running while the lock is held.
As this is just a wrapper over sdl.lock_mutex for an internal lock; it has all the same attributes (recursive locks are allowed, etc).
Note that when the stream's callback runs, SDL is holding both an internal mutex for the audio device and the stream's lock, in that order. Which is to say: while this function can protect arbitrary data, calling into some SDL audio functions while holding this lock may cause a deadlock--the app holds this lock, and then calls into something that wants to obtain the device lock, in the opposite order that SDL's audio thread obtained them. Therefore, best practice is to use this function to protect simple app data against the audio callback, and be careful about what SDL functions one calls while locked outside of the callback.

[SDL_LockAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockAudioStream)

### `sdl.lock_joysticks`

`SDL_LockJoysticks()`

Locking for atomic access to the joystick API.

The SDL joystick functions are thread-safe, however you can lock the joysticks while processing to guarantee that the joystick list won't change and joystick and gamepad events will not be delivered.

[SDL_LockJoysticks on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockJoysticks)

### `sdl.lock_mutex`

`SDL_LockMutex(resource<mutex>? mutex)`

Lock the mutex.

This will block until the mutex is available, which is to say it is in the unlocked state and the OS has chosen the caller as the next thread to lock it. Of all threads waiting to lock the mutex, only one may do so at a time.
It is legal for the owning thread to lock an already-locked mutex. It must unlock it the same number of times before it is actually made available for other threads in the system (this is known as a "recursive mutex").
This function does not fail; if mutex is nil, it will return immediately having locked nothing. If the mutex is valid, this function will always block until it can lock the mutex, and return with it locked.

[SDL_LockMutex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockMutex)

### `sdl.lock_properties`

`SDL_LockProperties(int props) -> bool`

Lock a group of properties.

Obtain a multi-threaded lock for these properties. Other threads will wait while trying to lock these properties until they are unlocked. Properties must be unlocked before they are destroyed.
The lock is automatically taken when setting individual properties, this function is only needed when you want to set several properties atomically or want to guarantee that properties being queried aren't freed in another thread.

[SDL_LockProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockProperties)

### `sdl.lock_rw_lock_for_reading`

`SDL_LockRWLockForReading(resource<rwlock>? rwlock)`

Lock the read/write lock for _read only_ operations.

This will block until the rwlock is available, which is to say it is not locked for writing by any other thread. Of all threads waiting to lock the rwlock, all may do so at the same time as long as they are requesting read-only access; if a thread wants to lock for writing, only one may do so at a time, and no other threads, read-only or not, may hold the lock at the same time.
It is legal for the owning thread to lock an already-locked rwlock for reading. It must unlock it the same number of times before it is actually made available for other threads in the system (this is known as a "recursive rwlock").
Note that locking for writing is not recursive (this is only available to read-only locks).
It is illegal to request a read-only lock from a thread that already holds the write lock. Doing so results in undefined behavior. Unlock the write lock before requesting a read-only lock. (But, of course, if you have the write lock, you don't need further locks to read in any case.)
This function does not fail; if rwlock is nil, it will return immediately having locked nothing. If the rwlock is valid, this function will always block until it can lock the mutex, and return with it locked.

[SDL_LockRWLockForReading on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockRWLockForReading)

### `sdl.lock_rw_lock_for_writing`

`SDL_LockRWLockForWriting(resource<rwlock>? rwlock)`

Lock the read/write lock for _write_ operations.

This will block until the rwlock is available, which is to say it is not locked for reading or writing by any other thread. Only one thread may hold the lock when it requests write access; all other threads, whether they also want to write or only want read-only access, must wait until the writer thread has released the lock.
It is illegal for the owning thread to lock an already-locked rwlock for writing (read-only may be locked recursively, writing can not). Doing so results in undefined behavior.
It is illegal to request a write lock from a thread that already holds a read-only lock. Doing so results in undefined behavior. Unlock the read-only lock before requesting a write lock.
This function does not fail; if rwlock is nil, it will return immediately having locked nothing. If the rwlock is valid, this function will always block until it can lock the mutex, and return with it locked.

[SDL_LockRWLockForWriting on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockRWLockForWriting)

### `sdl.lock_surface`

`SDL_LockSurface(resource<surface>? surface) -> bool`

Set up a surface for directly accessing the pixels.

Between calls to sdl.lock_surface() / sdl.unlock_surface(), you can write to and read from `surface->pixels`, using the pixel format stored in `surface->format`. Once you are done accessing the surface, you should use sdl.unlock_surface() to release it.
Not all surfaces require locking. If `sdl.MUSTLOCK(surface)` evaluates to 0, then you can read and write to the surface at any time, and the pixel format of the surface will not change.

[SDL_LockSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockSurface)

### `sdl.lock_texture_to_surface`

`SDL_LockTextureToSurface(resource<texture>? texture, sdl.Rect? rect) -> resource<surface>?, bool`

Lock a portion of the texture for **write-only** pixel access, and expose it as a SDL surface.

Besides providing an sdl.Surface instead of raw pixel data, this function operates like sdl.lock_texture.
As an optimization, the pixels made available for editing don't necessarily contain the old texture data. This is a write-only operation, and if you need to keep a copy of the texture data you should do that at the application level.
You must use sdl.unlock_texture() to unlock the pixels and apply any changes.
The returned surface is freed internally after calling sdl.unlock_texture() or sdl.destroy_texture(). The caller should not free it.

[SDL_LockTextureToSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_LockTextureToSurface)

### `sdl.map_rgb`

`SDL_MapRGB(sdl.PixelFormatDetails? format, resource<palette>? palette, int r, int g, int b) -> int`

Map an RGB triple to an opaque pixel value for a given pixel format.

This function maps the RGB color value to the specified pixel format and returns the pixel value best approximating the given RGB color value for the given pixel format.
If the format has a palette (8-bit) the index of the closest matching color in the palette will be returned.
If the specified pixel format has an alpha component it will be returned as all 1 bits (fully opaque).
If the pixel format bpp (color depth) is less than 32-bpp then the unused upper bits of the return value can safely be ignored (e.g., with a 16-bpp format the return value can be assigned to a Uint16, and similarly a Uint8 for an 8-bpp format).

[SDL_MapRGB on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MapRGB)

### `sdl.map_rgba`

`SDL_MapRGBA(sdl.PixelFormatDetails? format, resource<palette>? palette, int r, int g, int b, int a) -> int`

Map an RGBA quadruple to a pixel value for a given pixel format.

This function maps the RGBA color value to the specified pixel format and returns the pixel value best approximating the given RGBA color value for the given pixel format.
If the specified pixel format has no alpha component the alpha value will be ignored (as it will be in formats with a palette).
If the format has a palette (8-bit) the index of the closest matching color in the palette will be returned.
If the pixel format bpp (color depth) is less than 32-bpp then the unused upper bits of the return value can safely be ignored (e.g., with a 16-bpp format the return value can be assigned to a Uint16, and similarly a Uint8 for an 8-bpp format).

[SDL_MapRGBA on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MapRGBA)

### `sdl.map_surface_rgb`

`SDL_MapSurfaceRGB(resource<surface>? surface, int r, int g, int b) -> int`

Map an RGB triple to an opaque pixel value for a surface.

This function maps the RGB color value to the specified pixel format and returns the pixel value best approximating the given RGB color value for the given pixel format.
If the surface has a palette, the index of the closest matching color in the palette will be returned.
If the surface pixel format has an alpha component it will be returned as all 1 bits (fully opaque).
If the pixel format bpp (color depth) is less than 32-bpp then the unused upper bits of the return value can safely be ignored (e.g., with a 16-bpp format the return value can be assigned to a Uint16, and similarly a Uint8 for an 8-bpp format).

[SDL_MapSurfaceRGB on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MapSurfaceRGB)

### `sdl.map_surface_rgba`

`SDL_MapSurfaceRGBA(resource<surface>? surface, int r, int g, int b, int a) -> int`

Map an RGBA quadruple to a pixel value for a surface.

This function maps the RGBA color value to the specified pixel format and returns the pixel value best approximating the given RGBA color value for the given pixel format.
If the surface pixel format has no alpha component the alpha value will be ignored (as it will be in formats with a palette).
If the surface has a palette, the index of the closest matching color in the palette will be returned.
If the pixel format bpp (color depth) is less than 32-bpp then the unused upper bits of the return value can safely be ignored (e.g., with a 16-bpp format the return value can be assigned to a Uint16, and similarly a Uint8 for an 8-bpp format).

[SDL_MapSurfaceRGBA on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MapSurfaceRGBA)

### `sdl.maximize_window`

`SDL_MaximizeWindow(resource<window>? window) -> bool`

Request that the window be made as large as possible.

Non-resizable windows can't be maximized. The window must have the sdl.WINDOW_RESIZABLE flag set, or this will have no effect.
On some windowing systems this request is asynchronous and the new window state may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window state changes, an sdl.EVENT_WINDOW_MAXIMIZED event will be emitted. Note that, as this is just a request, the windowing system can deny the state change.
When maximizing a window, whether the constraints set via sdl.set_window_maximum_size() are honored depends on the policy of the window manager. Win32 and macOS enforce the constraints when maximizing, while X11 and Wayland window managers may vary.

[SDL_MaximizeWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MaximizeWindow)

### `sdl.minimize_window`

`SDL_MinimizeWindow(resource<window>? window) -> bool`

Request that the window be minimized to an iconic representation.

If the window is in a fullscreen state, this request has no direct effect. It may alter the state the window is returned to when leaving fullscreen.
On some windowing systems this request is asynchronous and the new window state may not have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window state changes, an sdl.EVENT_WINDOW_MINIMIZED event will be emitted. Note that, as this is just a request, the windowing system can deny the state change.

[SDL_MinimizeWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_MinimizeWindow)

### `sdl.on_application_did_enter_background`

`SDL_OnApplicationDidEnterBackground()`

Let iOS apps with external event handling report onApplicationDidEnterBackground.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationDidEnterBackground on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationDidEnterBackground)

### `sdl.on_application_did_enter_foreground`

`SDL_OnApplicationDidEnterForeground()`

Let iOS apps with external event handling report onApplicationDidBecomeActive.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationDidEnterForeground on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationDidEnterForeground)

### `sdl.on_application_did_receive_memory_warning`

`SDL_OnApplicationDidReceiveMemoryWarning()`

Let iOS apps with external event handling report onApplicationDidReceiveMemoryWarning.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationDidReceiveMemoryWarning on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationDidReceiveMemoryWarning)

### `sdl.on_application_will_enter_background`

`SDL_OnApplicationWillEnterBackground()`

Let iOS apps with external event handling report onApplicationWillResignActive.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationWillEnterBackground on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationWillEnterBackground)

### `sdl.on_application_will_enter_foreground`

`SDL_OnApplicationWillEnterForeground()`

Let iOS apps with external event handling report onApplicationWillEnterForeground.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationWillEnterForeground on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationWillEnterForeground)

### `sdl.on_application_will_terminate`

`SDL_OnApplicationWillTerminate()`

Let iOS apps with external event handling report onApplicationWillTerminate.

This functions allows iOS apps that have their own event handling to hook into SDL to generate SDL events. This maps directly to an iOS-specific event, but since it doesn't do anything iOS-specific internally, it is available on all platforms, in case it might be useful for some specific paradigm. Most apps do not need to use this directly; SDL's internal event code will handle all this for windows created by sdl.create_window!

[SDL_OnApplicationWillTerminate on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OnApplicationWillTerminate)

### `sdl.open_audio_device`

`SDL_OpenAudioDevice(int devid, sdl.AudioSpec? spec) -> int`

Open a specific audio device.

You can open both playback and recording devices through this function. Playback devices will take data from bound audio streams, mix it, and send it to the hardware. Recording devices will feed any bound audio streams with a copy of any incoming data.
An opened audio device starts out with no audio streams bound. To start audio playing, bind a stream and supply audio data to it. Unlike SDL2, there is no audio callback; you only bind audio streams and make sure they have data flowing into them (however, you can simulate SDL2's semantics fairly closely by using sdl.open_audio_device_stream instead of this function).
If you don't care about opening a specific device, pass a `devid` of either `sdl.AUDIO_DEVICE_DEFAULT_PLAYBACK` or `sdl.AUDIO_DEVICE_DEFAULT_RECORDING`. In this case, SDL will try to pick the most reasonable default, and may also switch between physical devices seamlessly later, if the most reasonable default changes during the lifetime of this opened device (user changed the default in the OS's system preferences, the default got unplugged so the system jumped to a new default, the user plugged in headphones on a mobile device, etc). Unless you have a good reason to choose a specific device, this is probably what you want.
You may request a specific format for the audio device, but there is no promise the device will honor that request for several reasons. As such, it's only meant to be a hint as to what data your app will provide. Audio streams will accept data in whatever format you specify and manage conversion for you as appropriate. sdl.get_audio_device_format can tell you the preferred format for the device before opening and the actual format the device is using after opening.
It's legal to open the same device ID more than once; each successful open will generate a new logical sdl.AudioDeviceID that is managed separately from others on the same physical device. This allows libraries to open a device separately from the main app and bind its own streams without conflicting.
It is also legal to open a device ID returned by a previous call to this function; doing so just creates another logical device on the same physical device. This may be useful for making logical groupings of audio streams.
This function returns the opened device ID on success. This is a new, unique sdl.AudioDeviceID that represents a logical device.
Some backends might offer arbitrary devices (for example, a networked audio protocol that can connect to an arbitrary server). For these, as a change from SDL2, you should open a default device ID and use an SDL hint to specify the target if you care, or otherwise let the backend figure out a reasonable default. Most backends don't offer anything like this, and often this would be an end user setting an environment variable for their custom need, and not something an application should specifically manage.
When done with an audio device, possibly at the end of the app's life, one should call sdl.close_audio_device() on the returned device id.

[SDL_OpenAudioDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenAudioDevice)

### `sdl.open_camera`

`SDL_OpenCamera(int instance_id, sdl.CameraSpec? spec) -> resource<camera>?`

Open a video recording device (a "camera").

You can open the device with any reasonable spec, and if the hardware can't directly support it, it will convert data seamlessly to the requested format. This might incur overhead, including scaling of image data.
If you would rather accept whatever format the device offers, you can pass a nil spec here and it will choose one for you (and you can use sdl.Surface's conversion/scaling functions directly if necessary).
You can call sdl.get_camera_format() to get the actual data format if passing a nil spec here. You can see the exact specs a device can support without conversion with sdl.get_camera_supported_formats().
SDL will not attempt to emulate framerate; it will try to set the hardware to the rate closest to the requested speed, but it won't attempt to limit or duplicate frames artificially; call sdl.get_camera_format() to see the actual framerate of the opened the device, and check your timestamps if this is crucial to your app!
Note that the camera is not usable until the user approves its use! On some platforms, the operating system will prompt the user to permit access to the camera, and they can choose Yes or No at that point. Until they do, the camera will not be usable. The app should either wait for an sdl.EVENT_CAMERA_DEVICE_APPROVED (or sdl.EVENT_CAMERA_DEVICE_DENIED) event, or poll sdl.get_camera_permission_state() occasionally until it returns non-zero. On platforms that don't require explicit user approval (and perhaps in places where the user previously permitted access), the approval event might come immediately, but it might come seconds, minutes, or hours later!

[SDL_OpenCamera on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenCamera)

### `sdl.open_file_storage`

`SDL_OpenFileStorage(string? path) -> resource<storage>?`

Opens up a container for local filesystem storage.

This is provided for development and tools. Portable applications should use sdl.open_title_storage() for access to game data and sdl.open_user_storage() for access to user data.

[SDL_OpenFileStorage on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenFileStorage)

### `sdl.open_gamepad`

`SDL_OpenGamepad(int instance_id) -> resource<gamepad>?`

Open a gamepad for use.

[SDL_OpenGamepad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenGamepad)

### `sdl.open_haptic`

`SDL_OpenHaptic(int instance_id) -> resource<haptic>?`

Open a haptic device for use.

The index passed as an argument refers to the N'th haptic device on this system.
When opening a haptic device, its gain will be set to maximum and autocenter will be disabled. To modify these values use sdl.set_haptic_gain() and sdl.set_haptic_autocenter().

[SDL_OpenHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenHaptic)

### `sdl.open_haptic_from_joystick`

`SDL_OpenHapticFromJoystick(resource<joystick>? joystick) -> resource<haptic>?`

Open a haptic device for use from a joystick device.

You must still close the haptic device separately. It will not be closed with the joystick.
When opened from a joystick you should first close the haptic device before closing the joystick device. If not, on some implementations the haptic device will also get unallocated and you'll be unable to use force feedback on that device.

[SDL_OpenHapticFromJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenHapticFromJoystick)

### `sdl.open_haptic_from_mouse`

`SDL_OpenHapticFromMouse() -> resource<haptic>?`

Try to open a haptic device from the current mouse.

[SDL_OpenHapticFromMouse on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenHapticFromMouse)

### `sdl.open_joystick`

`SDL_OpenJoystick(int instance_id) -> resource<joystick>?`

Open a joystick for use.

The joystick subsystem must be initialized before a joystick can be opened for use.

[SDL_OpenJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenJoystick)

### `sdl.open_sensor`

`SDL_OpenSensor(int instance_id) -> resource<sensor>?`

Open a sensor for use.

[SDL_OpenSensor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenSensor)

### `sdl.open_title_storage`

`SDL_OpenTitleStorage(string? override, int props) -> resource<storage>?`

Opens up a read-only container for the application's filesystem.

By default, sdl.open_title_storage uses the generic storage implementation. When the path override is not provided, the generic implementation will use the output of sdl.get_base_path as the base path.

[SDL_OpenTitleStorage on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenTitleStorage)

### `sdl.open_url`

`SDL_OpenURL(string? url) -> bool`

Open a URL/URI in the browser or other appropriate external application.

Open a URL in a separate, system-provided application. How this works will vary wildly depending on the platform. This will likely launch what makes sense to handle a specific URL's protocol (a web browser for `http://`, etc), but it might also be able to launch file managers for directories and other things.
What happens when you open a URL varies wildly as well: your game window may lose focus (and may or may not lose focus if your game was fullscreen or grabbing input at the time). On mobile devices, your app will likely move to the background or your process might be paused. Any given platform may or may not handle a given URL.
If this is unimplemented (or simply unavailable) for a platform, this will fail with an error. A successful result does not mean the URL loaded, just that we launched _something_ to handle it (or at least believe we did).
All this to say: this function can be useful, but you should definitely test it on every platform you target.

[SDL_OpenURL on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenURL)

### `sdl.open_user_storage`

`SDL_OpenUserStorage(string? org, string? app, int props) -> resource<storage>?`

Opens up a container for a user's unique read/write filesystem.

While title storage can generally be kept open throughout runtime, user storage should only be opened when the client is ready to read/write files. This allows the backend to properly batch file operations and flush them when the container has been closed; ensuring safe and optimal save I/O.

[SDL_OpenUserStorage on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_OpenUserStorage)

### `sdl.pause_audio_device`

`SDL_PauseAudioDevice(int devid) -> bool`

Use this function to pause audio playback on a specified device.

This function pauses audio processing for a given device. Any bound audio streams will not progress, and no audio will be generated. Pausing one device does not prevent other unpaused devices from running.
Unlike in SDL2, audio devices start in an _unpaused_ state, since an app has to bind a stream before any audio will flow. Pausing a paused device is a legal no-op.
Pausing a device can be useful to halt all audio without unbinding all the audio streams. This might be useful while a game is paused, or a level is loading, etc.
Physical devices can not be paused or unpaused, only logical devices created through sdl.open_audio_device() can be.

[SDL_PauseAudioDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PauseAudioDevice)

### `sdl.pause_audio_stream_device`

`SDL_PauseAudioStreamDevice(resource<audiostream>? stream) -> bool`

Use this function to pause audio playback on the audio device associated with an audio stream.

This function pauses audio processing for a given device. Any bound audio streams will not progress, and no audio will be generated. Pausing one device does not prevent other unpaused devices from running.
Pausing a device can be useful to halt all audio without unbinding all the audio streams. This might be useful while a game is paused, or a level is loading, etc.

[SDL_PauseAudioStreamDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PauseAudioStreamDevice)

### `sdl.pause_haptic`

`SDL_PauseHaptic(resource<haptic>? haptic) -> bool`

Pause a haptic device.

Device must support the `sdl.HAPTIC_PAUSE` feature. Call sdl.resume_haptic() to resume playback.
Do not modify the effects nor add new ones while the device is paused. That can cause all sorts of weird errors.

[SDL_PauseHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PauseHaptic)

### `sdl.play_haptic_rumble`

`SDL_PlayHapticRumble(resource<haptic>? haptic, float strength, int length) -> bool`

Run a simple rumble effect on a haptic device.

[SDL_PlayHapticRumble on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PlayHapticRumble)

### `sdl.pop_gpu_debug_group`

`SDL_PopGPUDebugGroup(resource<gpucommandbuffer>? command_buffer)`

Ends the most-recently pushed debug group.

On Direct3D 12, using sdl.pop_gpu_debug_group requires WinPixEventRuntime.dll to be in your PATH or in the same directory as your executable. See [here](https://devblogs.microsoft.com/pix/winpixeventruntime/) for instructions on how to obtain it.

[SDL_PopGPUDebugGroup on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PopGPUDebugGroup)

### `sdl.premultiply_surface_alpha`

`SDL_PremultiplySurfaceAlpha(resource<surface>? surface, bool linear) -> bool`

Premultiply the alpha in a surface.

This is safe to use with src == dst, but not for other overlapping areas.

[SDL_PremultiplySurfaceAlpha on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PremultiplySurfaceAlpha)

### `sdl.pump_events`

`SDL_PumpEvents()`

Pump the event loop, gathering events from the input devices.

This function updates the event queue and internal input device state.
sdl.pump_events() gathers all the pending input information from devices and places it in the event queue. Without calls to sdl.pump_events() no events would ever be placed on the queue. Often the need for calls to sdl.pump_events() is hidden from the user since sdl.poll_event() and sdl.wait_event() implicitly call sdl.pump_events(). However, if you are not polling or waiting for events (e.g. you are filtering them), then you must call sdl.pump_events() to force an event queue update.

[SDL_PumpEvents on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PumpEvents)

### `sdl.push_gpu_compute_uniform_data`

`SDL_PushGPUComputeUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)`

Pushes data to a uniform slot on the command buffer.

Subsequent draw calls in this command buffer will use this uniform data.
The data being pushed must respect std140 layout conventions. In practical terms this means you must ensure that vec3 and vec4 fields are 16-byte aligned.

[SDL_PushGPUComputeUniformData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PushGPUComputeUniformData)

### `sdl.push_gpu_debug_group`

`SDL_PushGPUDebugGroup(resource<gpucommandbuffer>? command_buffer, string? name)`

Begins a debug group with an arbitrary name.

Used for denoting groups of calls when viewing the command buffer callstream in a graphics debugging tool.
Each call to sdl.push_gpu_debug_group must have a corresponding call to sdl.pop_gpu_debug_group.
On Direct3D 12, using sdl.push_gpu_debug_group requires WinPixEventRuntime.dll to be in your PATH or in the same directory as your executable. See [here](https://devblogs.microsoft.com/pix/winpixeventruntime/) for instructions on how to obtain it.
On some backends (e.g. Metal), pushing a debug group during a render/blit/compute pass will create a group that is scoped to the native pass rather than the command buffer. For best results, if you push a debug group during a pass, always pop it in the same pass.

[SDL_PushGPUDebugGroup on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PushGPUDebugGroup)

### `sdl.push_gpu_fragment_uniform_data`

`SDL_PushGPUFragmentUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)`

Pushes data to a fragment uniform slot on the command buffer.

Subsequent draw calls in this command buffer will use this uniform data.
The data being pushed must respect std140 layout conventions. In practical terms this means you must ensure that vec3 and vec4 fields are 16-byte aligned.

[SDL_PushGPUFragmentUniformData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PushGPUFragmentUniformData)

### `sdl.push_gpu_vertex_uniform_data`

`SDL_PushGPUVertexUniformData(resource<gpucommandbuffer>? command_buffer, int slot_index, string data)`

Pushes data to a vertex uniform slot on the command buffer.

Subsequent draw calls in this command buffer will use this uniform data.
The data being pushed must respect std140 layout conventions. In practical terms this means you must ensure that vec3 and vec4 fields are 16-byte aligned.
For detailed information about accessing uniform data from a shader, please refer to sdl.create_gpu_shader.

[SDL_PushGPUVertexUniformData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PushGPUVertexUniformData)

### `sdl.put_audio_stream_data`

`SDL_PutAudioStreamData(resource<audiostream>? stream, string buf) -> bool`

Add data to the stream.

This data must match the format/channels/samplerate specified in the latest call to sdl.set_audio_stream_format, or the format specified when creating the stream if it hasn't been changed.
Note that this call simply copies the unconverted data for later. This is different than SDL2, where data was converted during the Put call and the Get call would just dequeue the previously-converted data.

[SDL_PutAudioStreamData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_PutAudioStreamData)

### `sdl.query_gpu_fence`

`SDL_QueryGPUFence(resource<gpudevice>? device, resource<gpufence>? fence) -> bool`

Checks the status of a fence.

[SDL_QueryGPUFence on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_QueryGPUFence)

### `sdl.quit`

`SDL_Quit()`

Clean up all initialized subsystems.

You should call this function even if you have already shutdown each initialized subsystem with sdl.quit_sub_system(). It is safe to call this function even in the case of errors in initialization.
You can use this function with atexit() to ensure that it is run when your application is shutdown, but it is not wise to do this from a library or other dynamically loaded code.

[SDL_Quit on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_Quit)

### `sdl.quit_sub_system`

`SDL_QuitSubSystem(int flags)`

Shut down specific SDL subsystems.

You still need to call sdl.quit() even if you close all open subsystems with sdl.quit_sub_system().

[SDL_QuitSubSystem on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_QuitSubSystem)

### `sdl.raise_window`

`SDL_RaiseWindow(resource<window>? window) -> bool`

Request that a window be raised above other windows and gain the input focus.

The result of this request is subject to desktop window manager policy, particularly if raising the requested window would result in stealing focus from another application. If the window is successfully raised and gains input focus, an sdl.EVENT_WINDOW_FOCUS_GAINED event will be emitted, and the window will have the sdl.WINDOW_INPUT_FOCUS flag set.

[SDL_RaiseWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RaiseWindow)

### `sdl.read_s16_be`

`SDL_ReadS16BE(resource<iostream>? src) -> int, bool`

Use this function to read 16 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS16BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS16BE)

### `sdl.read_s16_le`

`SDL_ReadS16LE(resource<iostream>? src) -> int, bool`

Use this function to read 16 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS16LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS16LE)

### `sdl.read_s32_be`

`SDL_ReadS32BE(resource<iostream>? src) -> int, bool`

Use this function to read 32 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS32BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS32BE)

### `sdl.read_s32_le`

`SDL_ReadS32LE(resource<iostream>? src) -> int, bool`

Use this function to read 32 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS32LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS32LE)

### `sdl.read_s64_be`

`SDL_ReadS64BE(resource<iostream>? src) -> int, bool`

Use this function to read 64 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS64BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS64BE)

### `sdl.read_s64_le`

`SDL_ReadS64LE(resource<iostream>? src) -> int, bool`

Use this function to read 64 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS64LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS64LE)

### `sdl.read_s8`

`SDL_ReadS8(resource<iostream>? src) -> int, bool`

Use this function to read a signed byte from an sdl.IOStream.

This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadS8 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadS8)

### `sdl.read_surface_pixel`

`SDL_ReadSurfacePixel(resource<surface>? surface, int x, int y) -> int, int, int, int, bool`

Retrieves a single pixel from a surface.

This function prioritizes correctness over speed: it is suitable for unit tests, but is not intended for use in a game engine.
Like sdl.get_rgba, this uses the entire 0..255 range when converting color components from pixel formats with less than 8 bits per RGB component.

[SDL_ReadSurfacePixel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadSurfacePixel)

### `sdl.read_surface_pixel_float`

`SDL_ReadSurfacePixelFloat(resource<surface>? surface, int x, int y) -> float, float, float, float, bool`

Retrieves a single pixel from a surface.

This function prioritizes correctness over speed: it is suitable for unit tests, but is not intended for use in a game engine.

[SDL_ReadSurfacePixelFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadSurfacePixelFloat)

### `sdl.read_u16_be`

`SDL_ReadU16BE(resource<iostream>? src) -> int, bool`

Use this function to read 16 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU16BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU16BE)

### `sdl.read_u16_le`

`SDL_ReadU16LE(resource<iostream>? src) -> int, bool`

Use this function to read 16 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU16LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU16LE)

### `sdl.read_u32_be`

`SDL_ReadU32BE(resource<iostream>? src) -> int, bool`

Use this function to read 32 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU32BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU32BE)

### `sdl.read_u32_le`

`SDL_ReadU32LE(resource<iostream>? src) -> int, bool`

Use this function to read 32 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU32LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU32LE)

### `sdl.read_u64_be`

`SDL_ReadU64BE(resource<iostream>? src) -> int, bool`

Use this function to read 64 bits of big-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU64BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU64BE)

### `sdl.read_u64_le`

`SDL_ReadU64LE(resource<iostream>? src) -> int, bool`

Use this function to read 64 bits of little-endian data from an sdl.IOStream and return in native format.

SDL byteswaps the data only if necessary, so the data returned will be in the native byte order.
This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU64LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU64LE)

### `sdl.read_u8`

`SDL_ReadU8(resource<iostream>? src) -> int, bool`

Use this function to read a byte from an sdl.IOStream.

This function will return false when the data stream is completely read, and sdl.get_io_status() will return sdl.IO_STATUS_EOF. If false is returned and the stream is not at EOF, sdl.get_io_status() will return a different error value and sdl.get_error() will offer a human-readable message.

[SDL_ReadU8 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReadU8)

### `sdl.register_events`

`SDL_RegisterEvents(int numevents) -> int`

Allocate a set of user-defined events, and return the beginning event number for that set of events.

[SDL_RegisterEvents on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RegisterEvents)

### `sdl.release_camera_frame`

`SDL_ReleaseCameraFrame(resource<camera>? camera, resource<surface>? frame)`

Release a frame of video acquired from a camera.

Let the back-end re-use the internal buffer for camera.
This function _must_ be called only on surface objects returned by sdl.acquire_camera_frame(). This function should be called as quickly as possible after acquisition, as SDL keeps a small FIFO queue of surfaces for video frames; if surfaces aren't released in a timely manner, SDL may drop upcoming video frames from the camera.
If the app needs to keep the surface for a significant time, they should make a copy of it and release the original.
The app should not use the surface again after calling this function; assume the surface is freed and the pointer is invalid.

[SDL_ReleaseCameraFrame on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseCameraFrame)

### `sdl.release_gpu_buffer`

`SDL_ReleaseGPUBuffer(resource<gpudevice>? device, resource<gpubuffer>? buffer)`

Frees the given buffer as soon as it is safe to do so.

You must not reference the buffer after calling this function.

[SDL_ReleaseGPUBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUBuffer)

### `sdl.release_gpu_compute_pipeline`

`SDL_ReleaseGPUComputePipeline(resource<gpudevice>? device, resource<gpucomputepipeline>? compute_pipeline)`

Frees the given compute pipeline as soon as it is safe to do so.

You must not reference the compute pipeline after calling this function.

[SDL_ReleaseGPUComputePipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUComputePipeline)

### `sdl.release_gpu_fence`

`SDL_ReleaseGPUFence(resource<gpudevice>? device, resource<gpufence>? fence)`

Releases a fence obtained from sdl.submit_gpu_command_buffer_and_acquire_fence.

You must not reference the fence after calling this function.

[SDL_ReleaseGPUFence on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUFence)

### `sdl.release_gpu_graphics_pipeline`

`SDL_ReleaseGPUGraphicsPipeline(resource<gpudevice>? device, resource<gpugraphicspipeline>? graphics_pipeline)`

Frees the given graphics pipeline as soon as it is safe to do so.

You must not reference the graphics pipeline after calling this function.

[SDL_ReleaseGPUGraphicsPipeline on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUGraphicsPipeline)

### `sdl.release_gpu_sampler`

`SDL_ReleaseGPUSampler(resource<gpudevice>? device, resource<gpusampler>? sampler)`

Frees the given sampler as soon as it is safe to do so.

You must not reference the sampler after calling this function.

[SDL_ReleaseGPUSampler on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUSampler)

### `sdl.release_gpu_shader`

`SDL_ReleaseGPUShader(resource<gpudevice>? device, resource<gpushader>? shader)`

Frees the given shader as soon as it is safe to do so.

You must not reference the shader after calling this function.

[SDL_ReleaseGPUShader on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUShader)

### `sdl.release_gpu_texture`

`SDL_ReleaseGPUTexture(resource<gpudevice>? device, resource<gputexture>? texture)`

Frees the given texture as soon as it is safe to do so.

You must not reference the texture after calling this function.

[SDL_ReleaseGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUTexture)

### `sdl.release_gpu_transfer_buffer`

`SDL_ReleaseGPUTransferBuffer(resource<gpudevice>? device, resource<gputransferbuffer>? transfer_buffer)`

Frees the given transfer buffer as soon as it is safe to do so.

You must not reference the transfer buffer after calling this function.

[SDL_ReleaseGPUTransferBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseGPUTransferBuffer)

### `sdl.release_window_from_gpu_device`

`SDL_ReleaseWindowFromGPUDevice(resource<gpudevice>? device, resource<window>? window)`

Unclaims a window, destroying its swapchain structure.

[SDL_ReleaseWindowFromGPUDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReleaseWindowFromGPUDevice)

### `sdl.reload_gamepad_mappings`

`SDL_ReloadGamepadMappings() -> bool`

Reinitialize the SDL mapping database to its initial state.

This will generate gamepad events as needed if device mappings change.

[SDL_ReloadGamepadMappings on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ReloadGamepadMappings)

### `sdl.remove_path`

`SDL_RemovePath(string? path) -> bool`

Remove a file or an empty directory.

Directories that are not empty will fail; this function will not recursely delete directory trees.

[SDL_RemovePath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RemovePath)

### `sdl.remove_storage_path`

`SDL_RemoveStoragePath(resource<storage>? storage, string? path) -> bool`

Remove a file or an empty directory in a writable storage container.

[SDL_RemoveStoragePath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RemoveStoragePath)

### `sdl.remove_surface_alternate_images`

`SDL_RemoveSurfaceAlternateImages(resource<surface>? surface)`

Remove all alternate versions of a surface.

This function removes a reference from all the alternative versions, destroying them if this is the last reference to them.

[SDL_RemoveSurfaceAlternateImages on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RemoveSurfaceAlternateImages)

### `sdl.remove_timer`

`SDL_RemoveTimer(int id) -> bool`

Remove a timer created with sdl.add_timer().

[SDL_RemoveTimer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RemoveTimer)

### `sdl.remove_tray_entry`

`SDL_RemoveTrayEntry(resource<trayentry>? entry)`

Removes a tray entry.

[SDL_RemoveTrayEntry on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RemoveTrayEntry)

### `sdl.rename_path`

`SDL_RenamePath(string? oldpath, string? newpath) -> bool`

Rename a file or directory.

If the file at `newpath` already exists, it will be replaced.
Note that this will not copy files across filesystems/drives/volumes, as that is a much more complicated (and possibly time-consuming) operation.
Which is to say, if this function fails, sdl.copy_file() to a temporary file in the same directory as `newpath`, then sdl.rename_path() from the temporary file to `newpath` and sdl.remove_path() on `oldpath` might work for files. Renaming a non-empty directory across filesystems is dramatically more complex, however.

[SDL_RenamePath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenamePath)

### `sdl.rename_storage_path`

`SDL_RenameStoragePath(resource<storage>? storage, string? oldpath, string? newpath) -> bool`

Rename a file or directory in a writable storage container.

[SDL_RenameStoragePath on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenameStoragePath)

### `sdl.render_clear`

`SDL_RenderClear(resource<renderer>? renderer) -> bool`

Clear the current rendering target with the drawing color.

This function clears the entire rendering target, ignoring the viewport and the clip rectangle. Note, that clearing will also set/fill all pixels of the rendering target to current renderer draw color, so make sure to invoke sdl.set_render_draw_color() when needed.

[SDL_RenderClear on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderClear)

### `sdl.render_clip_enabled`

`SDL_RenderClipEnabled(resource<renderer>? renderer) -> bool`

Get whether clipping is enabled on the given render target.

Each render target has its own clip rectangle. This function checks the cliprect for the current render target.

[SDL_RenderClipEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderClipEnabled)

### `sdl.render_coordinates_from_window`

`SDL_RenderCoordinatesFromWindow(resource<renderer>? renderer, float window_x, float window_y) -> float, float, bool`

Get a point in render coordinates when given a point in window coordinates.

This takes into account several states:
- The window dimensions. - The logical presentation settings (sdl.set_render_logical_presentation) - The scale (sdl.set_render_scale) - The viewport (sdl.set_render_viewport)

[SDL_RenderCoordinatesFromWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderCoordinatesFromWindow)

### `sdl.render_coordinates_to_window`

`SDL_RenderCoordinatesToWindow(resource<renderer>? renderer, float x, float y) -> float, float, bool`

Get a point in window coordinates when given a point in render coordinates.

This takes into account several states:
- The window dimensions. - The logical presentation settings (sdl.set_render_logical_presentation) - The scale (sdl.set_render_scale) - The viewport (sdl.set_render_viewport)

[SDL_RenderCoordinatesToWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderCoordinatesToWindow)

### `sdl.render_debug_text`

`SDL_RenderDebugText(resource<renderer>? renderer, float x, float y, string? str) -> bool`

Draw debug text to an sdl.Renderer.

This function will render a string of text to an sdl.Renderer. Note that this is a convenience function for debugging, with severe limitations, and not intended to be used for production apps and games.
Among these limitations:
- It accepts UTF-8 strings, but will only renders ASCII characters. - It has a single, tiny size (8x8 pixels). You can use logical presentation or sdl.set_render_scale() to adjust it. - It uses a simple, hardcoded bitmap font. It does not allow different font selections and it does not support truetype, for proper scaling. - It does no word-wrapping and does not treat newline characters as a line break. If the text goes out of the window, it's gone.
For serious text rendering, there are several good options, such as SDL_ttf, stb_truetype, or other external libraries.
On first use, this will create an internal texture for rendering glyphs. This texture will live until the renderer is destroyed.
The text is drawn in the color specified by sdl.set_render_draw_color().

[SDL_RenderDebugText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderDebugText)

### `sdl.render_fill_rect`

`SDL_RenderFillRect(resource<renderer>? renderer, sdl.FRect? rect) -> bool`

Fill a rectangle on the current rendering target with the drawing color at subpixel precision.

[SDL_RenderFillRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderFillRect)

### `sdl.render_fill_rects`

`SDL_RenderFillRects(resource<renderer>? renderer, [sdl.FRect] rects) -> bool`

Fill some number of rectangles on the current rendering target with the drawing color at subpixel precision.

[SDL_RenderFillRects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderFillRects)

### `sdl.render_geometry`

`SDL_RenderGeometry(resource<renderer>? renderer, resource<texture>? texture, [sdl.Vertex] vertices, [int] indices) -> bool`

Render a list of triangles, optionally using a texture and indices into the vertex array Color and alpha modulation is done per vertex (sdl.set_texture_color_mod and sdl.set_texture_alpha_mod are ignored).

[SDL_RenderGeometry on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderGeometry)

### `sdl.render_line`

`SDL_RenderLine(resource<renderer>? renderer, float x1, float y1, float x2, float y2) -> bool`

Draw a line on the current rendering target at subpixel precision.

[SDL_RenderLine on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderLine)

### `sdl.render_lines`

`SDL_RenderLines(resource<renderer>? renderer, [sdl.FPoint] points) -> bool`

Draw a series of connected lines on the current rendering target at subpixel precision.

[SDL_RenderLines on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderLines)

### `sdl.render_point`

`SDL_RenderPoint(resource<renderer>? renderer, float x, float y) -> bool`

Draw a point on the current rendering target at subpixel precision.

[SDL_RenderPoint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderPoint)

### `sdl.render_points`

`SDL_RenderPoints(resource<renderer>? renderer, [sdl.FPoint] points) -> bool`

Draw multiple points on the current rendering target at subpixel precision.

[SDL_RenderPoints on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderPoints)

### `sdl.render_present`

`SDL_RenderPresent(resource<renderer>? renderer) -> bool`

Update the screen with any rendering performed since the previous call.

SDL's rendering functions operate on a backbuffer; that is, calling a rendering function such as sdl.render_line() does not directly put a line on the screen, but rather updates the backbuffer. As such, you compose your entire scene and *present* the composed backbuffer to the screen as a complete picture.
Therefore, when using SDL's rendering API, one does all drawing intended for the frame, and then calls this function once per frame to present the final drawing to the user.
The backbuffer should be considered invalidated after each present; do not assume that previous contents will exist between frames. You are strongly encouraged to call sdl.render_clear() to initialize the backbuffer before starting each new frame's drawing, even if you plan to overwrite every pixel.
Please note, that in case of rendering to a texture - there is **no need** to call `sdl.render_present` after drawing needed objects to a texture, and should not be done; you are only required to change back the rendering target to default via `SDL_SetRenderTarget(renderer, nil)` afterwards, as textures by themselves do not have a concept of backbuffers. Calling sdl.render_present while rendering to a texture will fail.

[SDL_RenderPresent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderPresent)

### `sdl.render_read_pixels`

`SDL_RenderReadPixels(resource<renderer>? renderer, sdl.Rect? rect) -> resource<surface>?`

Read pixels from the current rendering target.

The returned surface contains pixels inside the desired area clipped to the current viewport, and should be freed with sdl.destroy_surface().
Note that this returns the actual pixels on the screen, so if you are using logical presentation you should use sdl.get_render_logical_presentation_rect() to get the area containing your content.
**WARNING**: This is a very slow operation, and should not be used frequently. If you're using this on the main rendering target, it should be called after rendering and before sdl.render_present().

[SDL_RenderReadPixels on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderReadPixels)

### `sdl.render_rect`

`SDL_RenderRect(resource<renderer>? renderer, sdl.FRect? rect) -> bool`

Draw a rectangle on the current rendering target at subpixel precision.

[SDL_RenderRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderRect)

### `sdl.render_rects`

`SDL_RenderRects(resource<renderer>? renderer, [sdl.FRect] rects) -> bool`

Draw some number of rectangles on the current rendering target at subpixel precision.

[SDL_RenderRects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderRects)

### `sdl.render_texture`

`SDL_RenderTexture(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FRect? dstrect) -> bool`

Copy a portion of the texture to the current rendering target at subpixel precision.

[SDL_RenderTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTexture)

### `sdl.render_texture9_grid`

`SDL_RenderTexture9Grid(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float left_width, float right_width, float top_height, float bottom_height, float scale, sdl.FRect? dstrect) -> bool`

Perform a scaled copy using the 9-grid algorithm to the current rendering target at subpixel precision.

The pixels in the texture are split into a 3x3 grid, using the different corner sizes for each corner, and the sides and center making up the remaining pixels. The corners are then scaled using `scale` and fit into the corners of the destination rectangle. The sides and center are then stretched into place to cover the remaining destination rectangle.

[SDL_RenderTexture9Grid on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTexture9Grid)

### `sdl.render_texture9_grid_tiled`

`SDL_RenderTexture9GridTiled(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float left_width, float right_width, float top_height, float bottom_height, float scale, sdl.FRect? dstrect, float tileScale) -> bool`

Perform a scaled copy using the 9-grid algorithm to the current rendering target at subpixel precision.

The pixels in the texture are split into a 3x3 grid, using the different corner sizes for each corner, and the sides and center making up the remaining pixels. The corners are then scaled using `scale` and fit into the corners of the destination rectangle. The sides and center are then tiled into place to cover the remaining destination rectangle.

[SDL_RenderTexture9GridTiled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTexture9GridTiled)

### `sdl.render_texture_affine`

`SDL_RenderTextureAffine(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FPoint? origin, sdl.FPoint? right, sdl.FPoint? down) -> bool`

Copy a portion of the source texture to the current rendering target, with affine transform, at subpixel precision.

[SDL_RenderTextureAffine on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTextureAffine)

### `sdl.render_texture_rotated`

`SDL_RenderTextureRotated(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, sdl.FRect? dstrect, float angle, sdl.FPoint? center, int flip) -> bool`

Copy a portion of the source texture to the current rendering target, with rotation and flipping, at subpixel precision.

[SDL_RenderTextureRotated on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTextureRotated)

### `sdl.render_texture_tiled`

`SDL_RenderTextureTiled(resource<renderer>? renderer, resource<texture>? texture, sdl.FRect? srcrect, float scale, sdl.FRect? dstrect) -> bool`

Tile a portion of the texture to the current rendering target at subpixel precision.

The pixels in `srcrect` will be repeated as many times as needed to completely fill `dstrect`.

[SDL_RenderTextureTiled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderTextureTiled)

### `sdl.render_viewport_set`

`SDL_RenderViewportSet(resource<renderer>? renderer) -> bool`

Return whether an explicit rectangle was set as the viewport.

This is useful if you're saving and restoring the viewport and want to know whether you should restore a specific rectangle or nil.
Each render target has its own viewport. This function checks the viewport for the current render target.

[SDL_RenderViewportSet on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RenderViewportSet)

### `sdl.reset_assertion_report`

`SDL_ResetAssertionReport()`

Clear the list of all assertion failures.

This function will clear the list of all assertions triggered up to that point. Immediately following this call, sdl.get_assertion_report will return no items. In addition, any previously-triggered assertions will be reset to a trigger_count of zero, and their always_ignore state will be false.

[SDL_ResetAssertionReport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResetAssertionReport)

### `sdl.reset_hint`

`SDL_ResetHint(string? name) -> bool`

Reset a hint to the default value.

This will reset a hint to the value of the environment variable, or nil if the environment isn't set. Callbacks will be called normally with this change.

[SDL_ResetHint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResetHint)

### `sdl.reset_hints`

`SDL_ResetHints()`

Reset all hints to the default values.

This will reset all hints to the value of the associated environment variable, or nil if the environment isn't set. Callbacks will be called normally with this change.

[SDL_ResetHints on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResetHints)

### `sdl.reset_keyboard`

`SDL_ResetKeyboard()`

Clear the state of the keyboard.

This function will generate key up events for all pressed keys.

[SDL_ResetKeyboard on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResetKeyboard)

### `sdl.reset_log_priorities`

`SDL_ResetLogPriorities()`

Reset all priorities to default.

This is called by sdl.quit().

[SDL_ResetLogPriorities on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResetLogPriorities)

### `sdl.restore_window`

`SDL_RestoreWindow(resource<window>? window) -> bool`

Request that the size and position of a minimized or maximized window be restored.

If the window is in a fullscreen state, this request has no direct effect. It may alter the state the window is returned to when leaving fullscreen.
On some windowing systems this request is asynchronous and the new window state may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window state changes, an sdl.EVENT_WINDOW_RESTORED event will be emitted. Note that, as this is just a request, the windowing system can deny the state change.

[SDL_RestoreWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RestoreWindow)

### `sdl.resume_audio_device`

`SDL_ResumeAudioDevice(int devid) -> bool`

Use this function to unpause audio playback on a specified device.

This function unpauses audio processing for a given device that has previously been paused with sdl.pause_audio_device(). Once unpaused, any bound audio streams will begin to progress again, and audio can be generated.
Unlike in SDL2, audio devices start in an _unpaused_ state, since an app has to bind a stream before any audio will flow. Unpausing an unpaused device is a legal no-op.
Physical devices can not be paused or unpaused, only logical devices created through sdl.open_audio_device() can be.

[SDL_ResumeAudioDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResumeAudioDevice)

### `sdl.resume_audio_stream_device`

`SDL_ResumeAudioStreamDevice(resource<audiostream>? stream) -> bool`

Use this function to unpause audio playback on the audio device associated with an audio stream.

This function unpauses audio processing for a given device that has previously been paused. Once unpaused, any bound audio streams will begin to progress again, and audio can be generated.
sdl.open_audio_device_stream opens audio devices in a paused state, so this function call is required for audio playback to begin on such devices.

[SDL_ResumeAudioStreamDevice on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResumeAudioStreamDevice)

### `sdl.resume_haptic`

`SDL_ResumeHaptic(resource<haptic>? haptic) -> bool`

Resume a haptic device.

Call to unpause after sdl.pause_haptic().

[SDL_ResumeHaptic on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ResumeHaptic)

### `sdl.rotate_surface`

`SDL_RotateSurface(resource<surface>? surface, float angle) -> resource<surface>?`

Return a copy of a surface rotated clockwise a number of degrees.

The angle of rotation can be negative for counter-clockwise rotation.
When the rotation isn't a multiple of 90 degrees, the resulting surface is larger than the original, with the background filled in with the colorkey, if available, or RGBA 255/255/255/0 if not.
If `surface` has the sdl.PROP_SURFACE_ROTATION_FLOAT property set on it, the new copy will have the adjusted value set: if the rotation property is 90 and `angle` was 30, the new surface will have a property value of 60 (that is: to be upright vs gravity, this surface needs to rotate 60 more degrees). However, note that further rotations on the new surface in this example will produce unexpected results, since the image will have resized and padded to accommodate the not-90 degree angle.

[SDL_RotateSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RotateSurface)

### `sdl.rumble_gamepad`

`SDL_RumbleGamepad(resource<gamepad>? gamepad, int low_frequency_rumble, int high_frequency_rumble, int duration_ms) -> bool`

Start a rumble effect on a gamepad.

Each call to this function cancels any previous rumble effect, and calling it with 0 intensity stops any rumbling.
This function requires you to process SDL events or call sdl.update_joysticks() to update rumble state.

[SDL_RumbleGamepad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RumbleGamepad)

### `sdl.rumble_gamepad_triggers`

`SDL_RumbleGamepadTriggers(resource<gamepad>? gamepad, int left_rumble, int right_rumble, int duration_ms) -> bool`

Start a rumble effect in the gamepad's triggers.

Each call to this function cancels any previous trigger rumble effect, and calling it with 0 intensity stops any rumbling.
Note that this is rumbling of the _triggers_ and not the gamepad as a whole. This is currently only supported on Xbox One gamepads. If you want the (more common) whole-gamepad rumble, use sdl.rumble_gamepad() instead.
This function requires you to process SDL events or call sdl.update_joysticks() to update rumble state.

[SDL_RumbleGamepadTriggers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RumbleGamepadTriggers)

### `sdl.rumble_joystick`

`SDL_RumbleJoystick(resource<joystick>? joystick, int low_frequency_rumble, int high_frequency_rumble, int duration_ms) -> bool`

Start a rumble effect.

Each call to this function cancels any previous rumble effect, and calling it with 0 intensity stops any rumbling.
This function requires you to process SDL events or call sdl.update_joysticks() to update rumble state.

[SDL_RumbleJoystick on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RumbleJoystick)

### `sdl.rumble_joystick_triggers`

`SDL_RumbleJoystickTriggers(resource<joystick>? joystick, int left_rumble, int right_rumble, int duration_ms) -> bool`

Start a rumble effect in the joystick's triggers.

Each call to this function cancels any previous trigger rumble effect, and calling it with 0 intensity stops any rumbling.
Note that this is rumbling of the _triggers_ and not the game controller as a whole. This is currently only supported on Xbox One controllers. If you want the (more common) whole-controller rumble, use sdl.rumble_joystick() instead.
This function requires you to process SDL events or call sdl.update_joysticks() to update rumble state.

[SDL_RumbleJoystickTriggers on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RumbleJoystickTriggers)

### `sdl.run_haptic_effect`

`SDL_RunHapticEffect(resource<haptic>? haptic, int effect, int iterations) -> bool`

Run the haptic effect on its associated haptic device.

To repeat the effect over and over indefinitely, set `iterations` to `sdl.HAPTIC_INFINITY`. (Repeats the envelope - attack and fade.) To make one instance of the effect last indefinitely (so the effect does not fade), set the effect's `length` in its structure/union to `sdl.HAPTIC_INFINITY` instead.

[SDL_RunHapticEffect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_RunHapticEffect)

### `sdl.save_bmp`

`SDL_SaveBMP(resource<surface>? surface, string? file) -> bool`

Save a surface to a file in BMP format.

Surfaces with a 24-bit, 32-bit and paletted 8-bit format get saved in the BMP directly. Other RGB formats with 8-bit or higher get converted to a 24-bit surface or, if they have an alpha mask or a colorkey, to a 32-bit surface before they are saved. YUV and paletted 1-bit and 4-bit formats are not supported.

[SDL_SaveBMP on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SaveBMP)

### `sdl.save_bmp_io`

`SDL_SaveBMP_IO(resource<surface>? surface, resource<iostream>? dst, bool closeio) -> bool`

Save a surface to a seekable SDL data stream in BMP format.

Surfaces with a 24-bit, 32-bit and paletted 8-bit format get saved in the BMP directly. Other RGB formats with 8-bit or higher get converted to a 24-bit surface or, if they have an alpha mask or a colorkey, to a 32-bit surface before they are saved. YUV and paletted 1-bit and 4-bit formats are not supported.

[SDL_SaveBMP_IO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SaveBMP_IO)

### `sdl.save_png`

`SDL_SavePNG(resource<surface>? surface, string? file) -> bool`

Save a surface to a file in PNG format.

[SDL_SavePNG on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SavePNG)

### `sdl.save_png_io`

`SDL_SavePNG_IO(resource<surface>? surface, resource<iostream>? dst, bool closeio) -> bool`

Save a surface to a seekable SDL data stream in PNG format.

[SDL_SavePNG_IO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SavePNG_IO)

### `sdl.scale_surface`

`SDL_ScaleSurface(resource<surface>? surface, int width, int height, int scaleMode) -> resource<surface>?`

Creates a new surface identical to the existing surface, scaled to the desired size.

The returned surface should be freed with sdl.destroy_surface().

[SDL_ScaleSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ScaleSurface)

### `sdl.screen_keyboard_shown`

`SDL_ScreenKeyboardShown(resource<window>? window) -> bool`

Check whether the screen keyboard is shown for given window.

[SDL_ScreenKeyboardShown on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ScreenKeyboardShown)

### `sdl.screen_saver_enabled`

`SDL_ScreenSaverEnabled() -> bool`

Check whether the screensaver is currently enabled.

The screensaver is disabled by default.
The default can also be changed using `sdl.HINT_VIDEO_ALLOW_SCREENSAVER`.

[SDL_ScreenSaverEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ScreenSaverEnabled)

### `sdl.seek_io`

`SDL_SeekIO(resource<iostream>? context, int offset, int whence) -> int`

Seek within an sdl.IOStream data stream.

This function seeks to byte `offset`, relative to `whence`.
`whence` may be any of the following values:
- `sdl.IO_SEEK_SET`: seek from the beginning of data - `sdl.IO_SEEK_CUR`: seek relative to current read point - `sdl.IO_SEEK_END`: seek relative to the end of data
If this stream can not seek, it will return -1.

[SDL_SeekIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SeekIO)

### `sdl.send_gamepad_effect`

`SDL_SendGamepadEffect(resource<gamepad>? gamepad, string data) -> bool`

Send a gamepad specific effect packet.

[SDL_SendGamepadEffect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SendGamepadEffect)

### `sdl.send_joystick_effect`

`SDL_SendJoystickEffect(resource<joystick>? joystick, string data) -> bool`

Send a joystick specific effect packet.

[SDL_SendJoystickEffect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SendJoystickEffect)

### `sdl.send_joystick_virtual_sensor_data`

`SDL_SendJoystickVirtualSensorData(resource<joystick>? joystick, int type, int sensor_timestamp, [float] data) -> bool`

Send a sensor update for an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.

[SDL_SendJoystickVirtualSensorData on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SendJoystickVirtualSensorData)

### `sdl.set_app_metadata`

`SDL_SetAppMetadata(string? appname, string? appversion, string? appidentifier) -> bool`

Specify basic metadata about your app.

You can optionally provide metadata about your app to SDL. This is not required, but strongly encouraged.
There are several locations where SDL can make use of metadata (an "About" box in the macOS menu bar, the name of the app can be shown on some audio mixers, etc). Any piece of metadata can be left as nil, if a specific detail doesn't make sense for the app.
This function should be called as early as possible, before sdl.init. Multiple calls to this function are allowed, but various state might not change once it has been set up with a previous call to this function.
Passing a nil removes any previous metadata.
This is a simplified interface for the most important information. You can supply significantly more detailed metadata with sdl.set_app_metadata_property().

[SDL_SetAppMetadata on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAppMetadata)

### `sdl.set_app_metadata_property`

`SDL_SetAppMetadataProperty(string? name, string? value) -> bool`

Specify metadata about your app through a set of properties.

You can optionally provide metadata about your app to SDL. This is not required, but strongly encouraged.
There are several locations where SDL can make use of metadata (an "About" box in the macOS menu bar, the name of the app can be shown on some audio mixers, etc). Any piece of metadata can be left out, if a specific detail doesn't make sense for the app.
This function should be called as early as possible, before sdl.init. Multiple calls to this function are allowed, but various state might not change once it has been set up with a previous call to this function.
Once set, this metadata can be read using sdl.get_app_metadata_property().
These are the supported properties:
- `sdl.PROP_APP_METADATA_NAME_STRING`: The human-readable name of the application, like "My Game 2: Bad Guy's Revenge!". This will show up anywhere the OS shows the name of the application separately from window titles, such as volume control applets, etc. If not provided by the app, SDL will attempt to pick a reasonable default (the app's binary's name if the platform can provide it, or "SDL Application" if all else fails). - `sdl.PROP_APP_METADATA_VERSION_STRING`: The version of the app that is running; there are no rules on format, so "1.0.3beta2" and "April 22nd, 2024" and a git hash are all valid options. This has no default. - `sdl.PROP_APP_METADATA_IDENTIFIER_STRING`: A unique string that identifies this app. This must be in reverse-domain format, like "com.example.mygame2". This string is used by desktop compositors to identify and group windows together, as well as match applications with associated desktop settings and icons. If you plan to package your application in a container such as Flatpak, the app ID should match the name of your Flatpak container as well. This has no default. - `sdl.PROP_APP_METADATA_CREATOR_STRING`: The human-readable name of the creator/developer/maker of this app, like "MojoWorkshop, LLC" - `sdl.PROP_APP_METADATA_COPYRIGHT_STRING`: The human-readable copyright notice, like "Copyright (c) 2024 MojoWorkshop, LLC" or whatnot. Keep this to one line, don't paste a copy of a whole software license in here. This has no default. - `sdl.PROP_APP_METADATA_URL_STRING`: A URL to the app on the web. Maybe a product page, or a storefront, or even a GitHub repository, for user's further information This has no default. - `sdl.PROP_APP_METADATA_TYPE_STRING`: The type of application this is. Currently this string can be "game" for a video game, "mediaplayer" for a media player, or generically "application" if nothing else applies. Future versions of SDL might add new types. This defaults to "application".

[SDL_SetAppMetadataProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAppMetadataProperty)

### `sdl.set_audio_device_gain`

`SDL_SetAudioDeviceGain(int devid, float gain) -> bool`

Change the gain of an audio device.

The gain of a device is its volume; a larger gain means a louder output, with a gain of zero being silence.
Audio devices default to a gain of 1.0f (no change in output).
Physical devices may not have their gain changed, only logical devices, and this function will always return false when used on physical devices. While it might seem attractive to adjust several logical devices at once in this way, it would allow an app or library to interfere with another portion of the program's otherwise-isolated devices.
This is applied, along with any per-audiostream gain, during playback to the hardware, and can be continuously changed to create various effects. On recording devices, this will adjust the gain before passing the data into an audiostream; that recording audiostream can then adjust its gain further when outputting the data elsewhere, if it likes, but that second gain is not applied until the data leaves the audiostream again.

[SDL_SetAudioDeviceGain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioDeviceGain)

### `sdl.set_audio_stream_format`

`SDL_SetAudioStreamFormat(resource<audiostream>? stream, sdl.AudioSpec? src_spec, sdl.AudioSpec? dst_spec) -> bool`

Change the input and output formats of an audio stream.

Future calls to and sdl.get_audio_stream_available and sdl.get_audio_stream_data will reflect the new format, and future calls to sdl.put_audio_stream_data must provide data in the new input formats.
Data that was previously queued in the stream will still be operated on in the format that was current when it was added, which is to say you can put the end of a sound file in one format to a stream, change formats for the next sound file, and start putting that new data while the previous sound file is still queued, and everything will still play back correctly.
If a stream is bound to a device, then the format of the side of the stream bound to a device cannot be changed (src_spec for recording devices, dst_spec for playback devices). Attempts to make a change to this side will be ignored, but this will not report an error. The other side's format can be changed.
`src_spec` and `dst_spec` may each be nil; a nil spec signals not to change the current format for that side of the stream.

[SDL_SetAudioStreamFormat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioStreamFormat)

### `sdl.set_audio_stream_frequency_ratio`

`SDL_SetAudioStreamFrequencyRatio(resource<audiostream>? stream, float ratio) -> bool`

Change the frequency ratio of an audio stream.

The frequency ratio is used to adjust the rate at which input data is consumed. Changing this effectively modifies the speed and pitch of the audio. A value greater than 1.0f will play the audio faster, and at a higher pitch. A value less than 1.0f will play the audio slower, and at a lower pitch. 1.0f means play at normal speed.
This is applied during sdl.get_audio_stream_data, and can be continuously changed to create various effects.

[SDL_SetAudioStreamFrequencyRatio on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioStreamFrequencyRatio)

### `sdl.set_audio_stream_gain`

`SDL_SetAudioStreamGain(resource<audiostream>? stream, float gain) -> bool`

Change the gain of an audio stream.

The gain of a stream is its volume; a larger gain means a louder output, with a gain of zero being silence.
Audio streams default to a gain of 1.0f (no change in output).
This is applied during sdl.get_audio_stream_data, and can be continuously changed to create various effects.

[SDL_SetAudioStreamGain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioStreamGain)

### `sdl.set_audio_stream_input_channel_map`

`SDL_SetAudioStreamInputChannelMap(resource<audiostream>? stream, [int] chmap) -> bool`

Set the current input channel map of an audio stream.

Channel maps are optional; most things do not need them, instead passing data in the [order that SDL expects](CategoryAudio#channel-layouts).
The input channel map reorders data that is added to a stream via sdl.put_audio_stream_data. Future calls to sdl.put_audio_stream_data must provide data in the new channel order.
Each item in the array represents an input channel, and its value is the channel that it should be remapped to. To reverse a stereo signal's left and right values, you'd have an array of `{ 1, 0 }`. It is legal to remap multiple channels to the same thing, so `{ 1, 1 }` would duplicate the right channel to both channels of a stereo signal. An element in the channel map set to -1 instead of a valid channel will mute that channel, setting it to a silence value.
You cannot change the number of channels through a channel map, just reorder/mute them.
Data that was previously queued in the stream will still be operated on in the order that was current when it was added, which is to say you can put the end of a sound file in one order to a stream, change orders for the next sound file, and start putting that new data while the previous sound file is still queued, and everything will still play back correctly.
Audio streams default to no remapping applied. Passing a nil channel map is legal, and turns off remapping.
SDL will copy the channel map; the caller does not have to save this array after this call.
If `count` is not equal to the current number of channels in the audio stream's format, this will fail. This is a safety measure to make sure a race condition hasn't changed the format while this call is setting the channel map.
Unlike attempting to change the stream's format, the input channel map on a stream bound to a recording device is permitted to change at any time; any data added to the stream from the device after this call will have the new mapping, but previously-added data will still have the prior mapping.

[SDL_SetAudioStreamInputChannelMap on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioStreamInputChannelMap)

### `sdl.set_audio_stream_output_channel_map`

`SDL_SetAudioStreamOutputChannelMap(resource<audiostream>? stream, [int] chmap) -> bool`

Set the current output channel map of an audio stream.

Channel maps are optional; most things do not need them, instead passing data in the [order that SDL expects](CategoryAudio#channel-layouts).
The output channel map reorders data that is leaving a stream via sdl.get_audio_stream_data.
Each item in the array represents an input channel, and its value is the channel that it should be remapped to. To reverse a stereo signal's left and right values, you'd have an array of `{ 1, 0 }`. It is legal to remap multiple channels to the same thing, so `{ 1, 1 }` would duplicate the right channel to both channels of a stereo signal. An element in the channel map set to -1 instead of a valid channel will mute that channel, setting it to a silence value.
You cannot change the number of channels through a channel map, just reorder/mute them.
The output channel map can be changed at any time, as output remapping is applied during sdl.get_audio_stream_data.
Audio streams default to no remapping applied. Passing a nil channel map is legal, and turns off remapping.
SDL will copy the channel map; the caller does not have to save this array after this call.
If `count` is not equal to the current number of channels in the audio stream's format, this will fail. This is a safety measure to make sure a race condition hasn't changed the format while this call is setting the channel map.
Unlike attempting to change the stream's format, the output channel map on a stream bound to a recording device is permitted to change at any time; any data added to the stream after this call will have the new mapping, but previously-added data will still have the prior mapping. When the channel map doesn't match the hardware's channel layout, SDL will convert the data before feeding it to the device for playback.

[SDL_SetAudioStreamOutputChannelMap on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetAudioStreamOutputChannelMap)

### `sdl.set_boolean_property`

`SDL_SetBooleanProperty(int props, string? name, bool value) -> bool`

Set a boolean property in a group of properties.

[SDL_SetBooleanProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetBooleanProperty)

### `sdl.set_clipboard_text`

`SDL_SetClipboardText(string? text) -> bool`

Put UTF-8 text into the clipboard.

[SDL_SetClipboardText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetClipboardText)

### `sdl.set_cursor`

`SDL_SetCursor(resource<cursor>? cursor) -> bool`

Set the active cursor.

This function sets the currently active cursor to the specified one. If the cursor is currently visible, the change will be immediately represented on the display. SDL_SetCursor(nil) can be used to force cursor redraw, if this is desired for any reason.

[SDL_SetCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetCursor)

### `sdl.set_default_texture_scale_mode`

`SDL_SetDefaultTextureScaleMode(resource<renderer>? renderer, int scale_mode) -> bool`

Set default scale mode for new textures for given renderer.

When a renderer is created, scale_mode defaults to sdl.SCALEMODE_LINEAR.

[SDL_SetDefaultTextureScaleMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetDefaultTextureScaleMode)

### `sdl.set_environment_variable`

`SDL_SetEnvironmentVariable(resource<environment>? env, string? name, string? value, bool overwrite) -> bool`

Set the value of a variable in the environment.

[SDL_SetEnvironmentVariable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetEnvironmentVariable)

### `sdl.set_event_enabled`

`SDL_SetEventEnabled(int type, bool enabled)`

Set the state of processing events by type.

[SDL_SetEventEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetEventEnabled)

### `sdl.set_float_property`

`SDL_SetFloatProperty(int props, string? name, float value) -> bool`

Set a floating point property in a group of properties.

[SDL_SetFloatProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetFloatProperty)

### `sdl.set_gpu_allowed_frames_in_flight`

`SDL_SetGPUAllowedFramesInFlight(resource<gpudevice>? device, int allowed_frames_in_flight) -> bool`

Configures the maximum allowed number of frames in flight.

The default value when the device is created is 2. This means that after you have submitted 2 frames for presentation, if the GPU has not finished working on the first frame, sdl.acquire_gpu_swapchain_texture() will fill the swapchain texture pointer with nil, and sdl.wait_and_acquire_gpu_swapchain_texture() will block.
Higher values increase throughput at the expense of visual latency. Lower values decrease visual latency at the expense of throughput.
Note that calling this function will stall and flush the command queue to prevent synchronization issues.
The minimum value of allowed frames in flight is 1, and the maximum is 3.

[SDL_SetGPUAllowedFramesInFlight on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUAllowedFramesInFlight)

### `sdl.set_gpu_blend_constants`

`SDL_SetGPUBlendConstants(resource<gpurenderpass>? render_pass, sdl.FColor blend_constants)`

Sets the current blend constants on a command buffer.

[SDL_SetGPUBlendConstants on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUBlendConstants)

### `sdl.set_gpu_buffer_name`

`SDL_SetGPUBufferName(resource<gpudevice>? device, resource<gpubuffer>? buffer, string? text)`

Sets an arbitrary string constant to label a buffer.

You should use sdl.PROP_GPU_BUFFER_CREATE_NAME_STRING with sdl.create_gpu_buffer instead of this function to avoid thread safety issues.

[SDL_SetGPUBufferName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUBufferName)

### `sdl.set_gpu_render_state`

`SDL_SetGPURenderState(resource<renderer>? renderer, resource<gpurenderstate>? state) -> bool`

Set custom GPU render state.

This function sets custom GPU render state for subsequent draw calls. This allows using custom shaders with the GPU renderer.

[SDL_SetGPURenderState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPURenderState)

### `sdl.set_gpu_render_state_fragment_uniforms`

`SDL_SetGPURenderStateFragmentUniforms(resource<gpurenderstate>? state, int slot_index, string data) -> bool`

Set fragment shader uniform variables in a custom GPU render state.

The data is copied and will be pushed using sdl.push_gpu_fragment_uniform_data() during draw call execution.

[SDL_SetGPURenderStateFragmentUniforms on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPURenderStateFragmentUniforms)

### `sdl.set_gpu_scissor`

`SDL_SetGPUScissor(resource<gpurenderpass>? render_pass, sdl.Rect? scissor)`

Sets the current scissor state on a command buffer.

[SDL_SetGPUScissor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUScissor)

### `sdl.set_gpu_stencil_reference`

`SDL_SetGPUStencilReference(resource<gpurenderpass>? render_pass, int reference)`

Sets the current stencil reference value on a command buffer.

[SDL_SetGPUStencilReference on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUStencilReference)

### `sdl.set_gpu_swapchain_parameters`

`SDL_SetGPUSwapchainParameters(resource<gpudevice>? device, resource<window>? window, int swapchain_composition, int present_mode) -> bool`

Changes the swapchain parameters for the given claimed window.

This function will fail if the requested present mode or swapchain composition are unsupported by the device. Check if the parameters are supported via sdl.window_supports_gpu_present_mode / sdl.window_supports_gpu_swapchain_composition prior to calling this function.
sdl.GPU_PRESENTMODE_VSYNC with sdl.GPU_SWAPCHAINCOMPOSITION_SDR is always supported.

[SDL_SetGPUSwapchainParameters on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUSwapchainParameters)

### `sdl.set_gpu_texture_name`

`SDL_SetGPUTextureName(resource<gpudevice>? device, resource<gputexture>? texture, string? text)`

Sets an arbitrary string constant to label a texture.

You should use sdl.PROP_GPU_TEXTURE_CREATE_NAME_STRING with sdl.create_gpu_texture instead of this function to avoid thread safety issues.

[SDL_SetGPUTextureName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUTextureName)

### `sdl.set_gpu_viewport`

`SDL_SetGPUViewport(resource<gpurenderpass>? render_pass, sdl.GPUViewport? viewport)`

Sets the current viewport state on a command buffer.

[SDL_SetGPUViewport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGPUViewport)

### `sdl.set_gamepad_events_enabled`

`SDL_SetGamepadEventsEnabled(bool enabled)`

Set the state of gamepad event processing.

If gamepad events are disabled, you must call sdl.update_gamepads() yourself and check the state of the gamepad when you want gamepad information.

[SDL_SetGamepadEventsEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGamepadEventsEnabled)

### `sdl.set_gamepad_led`

`SDL_SetGamepadLED(resource<gamepad>? gamepad, int red, int green, int blue) -> bool`

Update a gamepad's LED color.

An example of a joystick LED is the light on the back of a PlayStation 4's DualShock 4 controller.
For gamepads with a single color LED, the maximum of the RGB values will be used as the LED brightness.

[SDL_SetGamepadLED on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGamepadLED)

### `sdl.set_gamepad_mapping`

`SDL_SetGamepadMapping(int instance_id, string? mapping) -> bool`

Set the current mapping of a joystick or gamepad.

Details about mappings are discussed with sdl.add_gamepad_mapping().

[SDL_SetGamepadMapping on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGamepadMapping)

### `sdl.set_gamepad_player_index`

`SDL_SetGamepadPlayerIndex(resource<gamepad>? gamepad, int player_index) -> bool`

Set the player index of an opened gamepad.

[SDL_SetGamepadPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGamepadPlayerIndex)

### `sdl.set_gamepad_sensor_enabled`

`SDL_SetGamepadSensorEnabled(resource<gamepad>? gamepad, int type, bool enabled) -> bool`

Set whether data reporting for a gamepad sensor is enabled.

[SDL_SetGamepadSensorEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetGamepadSensorEnabled)

### `sdl.set_haptic_autocenter`

`SDL_SetHapticAutocenter(resource<haptic>? haptic, int autocenter) -> bool`

Set the global autocenter of the device.

Autocenter should be between 0 and 100. Setting it to 0 will disable autocentering.
Device must support the sdl.HAPTIC_AUTOCENTER feature.

[SDL_SetHapticAutocenter on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetHapticAutocenter)

### `sdl.set_haptic_gain`

`SDL_SetHapticGain(resource<haptic>? haptic, int gain) -> bool`

Set the global gain of the specified haptic device.

Device must support the sdl.HAPTIC_GAIN feature.
The user may specify the maximum gain by setting the environment variable `sdl.HAPTIC_GAIN_MAX` which should be between 0 and 100. All calls to sdl.set_haptic_gain() will scale linearly using `sdl.HAPTIC_GAIN_MAX` as the maximum.

[SDL_SetHapticGain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetHapticGain)

### `sdl.set_hint`

`SDL_SetHint(string? name, string? value) -> bool`

Set a hint with normal priority.

Hints will not be set if there is an existing override hint or environment variable that takes precedence. You can use sdl.set_hint_with_priority() to set the hint with override priority instead.

[SDL_SetHint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetHint)

### `sdl.set_hint_with_priority`

`SDL_SetHintWithPriority(string? name, string? value, int priority) -> bool`

Set a hint with a specific priority.

The priority controls the behavior when setting a hint that already has a value. Hints will replace existing hints of their priority and lower. Environment variables are considered to have override priority.

[SDL_SetHintWithPriority on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetHintWithPriority)

### `sdl.set_joystick_events_enabled`

`SDL_SetJoystickEventsEnabled(bool enabled)`

Set the state of joystick event processing.

If joystick events are disabled, you must call sdl.update_joysticks() yourself and check the state of the joystick when you want joystick information.

[SDL_SetJoystickEventsEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickEventsEnabled)

### `sdl.set_joystick_led`

`SDL_SetJoystickLED(resource<joystick>? joystick, int red, int green, int blue) -> bool`

Update a joystick's LED color.

An example of a joystick LED is the light on the back of a PlayStation 4's DualShock 4 controller.
For joysticks with a single color LED, the maximum of the RGB values will be used as the LED brightness.

[SDL_SetJoystickLED on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickLED)

### `sdl.set_joystick_player_index`

`SDL_SetJoystickPlayerIndex(resource<joystick>? joystick, int player_index) -> bool`

Set the player index of an opened joystick.

[SDL_SetJoystickPlayerIndex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickPlayerIndex)

### `sdl.set_joystick_virtual_axis`

`SDL_SetJoystickVirtualAxis(resource<joystick>? joystick, int axis, int value) -> bool`

Set the state of an axis on an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.
Note that when sending trigger axes, you should scale the value to the full range of Sint16. For example, a trigger at rest would have the value of `sdl.JOYSTICK_AXIS_MIN`.

[SDL_SetJoystickVirtualAxis on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickVirtualAxis)

### `sdl.set_joystick_virtual_ball`

`SDL_SetJoystickVirtualBall(resource<joystick>? joystick, int ball, int xrel, int yrel) -> bool`

Generate ball motion on an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.

[SDL_SetJoystickVirtualBall on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickVirtualBall)

### `sdl.set_joystick_virtual_button`

`SDL_SetJoystickVirtualButton(resource<joystick>? joystick, int button, bool down) -> bool`

Set the state of a button on an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.

[SDL_SetJoystickVirtualButton on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickVirtualButton)

### `sdl.set_joystick_virtual_hat`

`SDL_SetJoystickVirtualHat(resource<joystick>? joystick, int hat, int value) -> bool`

Set the state of a hat on an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.

[SDL_SetJoystickVirtualHat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickVirtualHat)

### `sdl.set_joystick_virtual_touchpad`

`SDL_SetJoystickVirtualTouchpad(resource<joystick>? joystick, int touchpad, int finger, bool down, float x, float y, float pressure) -> bool`

Set touchpad finger state on an opened virtual joystick.

Please note that values set here will not be applied until the next call to sdl.update_joysticks, which can either be called directly, or can be called indirectly through various other SDL APIs, including, but not limited to the following: sdl.poll_event, sdl.pump_events, sdl.wait_event_timeout, sdl.wait_event.

[SDL_SetJoystickVirtualTouchpad on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetJoystickVirtualTouchpad)

### `sdl.set_log_priorities`

`SDL_SetLogPriorities(int priority)`

Set the priority of all log categories.

[SDL_SetLogPriorities on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetLogPriorities)

### `sdl.set_log_priority`

`SDL_SetLogPriority(int category, int priority)`

Set the priority of a particular log category.

[SDL_SetLogPriority on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetLogPriority)

### `sdl.set_log_priority_prefix`

`SDL_SetLogPriorityPrefix(int priority, string? prefix) -> bool`

Set the text prepended to log messages of a given priority.

By default sdl.LOG_PRIORITY_INFO and below have no prefix, and sdl.LOG_PRIORITY_WARN and higher have a prefix showing their priority, e.g. "WARNING: ".
This function makes a copy of its string argument, **prefix**, so it is not necessary to keep the value of **prefix** alive after the call returns.

[SDL_SetLogPriorityPrefix on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetLogPriorityPrefix)

### `sdl.set_mod_state`

`SDL_SetModState(int modstate)`

Set the current key modifier state for the keyboard.

The inverse of sdl.get_mod_state(), sdl.set_mod_state() allows you to impose modifier key states on your application. Simply pass your desired modifier states into `modstate`. This value may be a bitwise, OR'd combination of sdl.Keymod values.
This does not change the keyboard state, only the key modifier flags that SDL reports.

[SDL_SetModState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetModState)

### `sdl.set_number_property`

`SDL_SetNumberProperty(int props, string? name, int value) -> bool`

Set an integer property in a group of properties.

[SDL_SetNumberProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetNumberProperty)

### `sdl.set_palette_colors`

`SDL_SetPaletteColors(resource<palette>? palette, sdl.Color? colors, int firstcolor, int ncolors) -> bool`

Set a range of colors in a palette.

[SDL_SetPaletteColors on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetPaletteColors)

### `sdl.set_primary_selection_text`

`SDL_SetPrimarySelectionText(string? text) -> bool`

Put UTF-8 text into the primary selection.

[SDL_SetPrimarySelectionText on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetPrimarySelectionText)

### `sdl.set_render_clip_rect`

`SDL_SetRenderClipRect(resource<renderer>? renderer, sdl.Rect? rect) -> bool`

Set the clip rectangle for rendering on the specified target.

Each render target has its own clip rectangle. This function sets the cliprect for the current render target.

[SDL_SetRenderClipRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderClipRect)

### `sdl.set_render_color_scale`

`SDL_SetRenderColorScale(resource<renderer>? renderer, float scale) -> bool`

Set the color scale used for render operations.

The color scale is an additional scale multiplied into the pixel color value while rendering. This can be used to adjust the brightness of colors during HDR rendering, or changing HDR video brightness when playing on an SDR display.
The color scale does not affect the alpha channel, only the color brightness.

[SDL_SetRenderColorScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderColorScale)

### `sdl.set_render_draw_blend_mode`

`SDL_SetRenderDrawBlendMode(resource<renderer>? renderer, int blendMode) -> bool`

Set the blend mode used for drawing operations.

This blend mode is used for any drawing that doesn't involve textures.
If the blend mode is not supported, the closest supported mode is chosen.

[SDL_SetRenderDrawBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderDrawBlendMode)

### `sdl.set_render_draw_color`

`SDL_SetRenderDrawColor(resource<renderer>? renderer, int r, int g, int b, int a) -> bool`

Set the color used for drawing operations.

Set the color for drawing or filling rectangles, lines, and points, and for sdl.render_clear().

[SDL_SetRenderDrawColor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderDrawColor)

### `sdl.set_render_draw_color_float`

`SDL_SetRenderDrawColorFloat(resource<renderer>? renderer, float r, float g, float b, float a) -> bool`

Set the color used for drawing operations (Rect, Line and Clear).

Set the color for drawing or filling rectangles, lines, and points, and for sdl.render_clear().

[SDL_SetRenderDrawColorFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderDrawColorFloat)

### `sdl.set_render_logical_presentation`

`SDL_SetRenderLogicalPresentation(resource<renderer>? renderer, int w, int h, int mode) -> bool`

Set a device-independent resolution and presentation mode for rendering.

This function sets the width and height of the logical rendering output. The renderer will act as if the current render target is always the requested dimensions, scaling to the actual resolution as necessary.
This can be useful for games that expect a fixed size, but would like to scale the output to whatever is available, regardless of how a user resizes a window, or if the display is high DPI.
Logical presentation can be used with both render target textures and the renderer's window; the state is unique to each render target, and this function sets the state for the current render target. It might be useful to draw to a texture that matches the window dimensions with logical presentation enabled, and then draw that texture across the entire window with logical presentation disabled. Be careful not to render both with logical presentation enabled, however, as this could produce double-letterboxing, etc.
You can disable logical coordinates by setting the mode to sdl.LOGICAL_PRESENTATION_DISABLED, and in that case you get the full pixel resolution of the render target; it is safe to toggle logical presentation during the rendering of a frame: perhaps most of the rendering is done to specific dimensions but to make fonts look sharp, the app turns off logical presentation while drawing text, for example.
You can convert coordinates in an event into rendering coordinates using sdl.convert_event_to_render_coordinates().

[SDL_SetRenderLogicalPresentation on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderLogicalPresentation)

### `sdl.set_render_scale`

`SDL_SetRenderScale(resource<renderer>? renderer, float scaleX, float scaleY) -> bool`

Set the drawing scale for rendering on the current target.

The drawing coordinates are scaled by the x/y scaling factors before they are used by the renderer. This allows resolution independent drawing with a single coordinate system.
If this results in scaling or subpixel drawing by the rendering backend, it will be handled using the appropriate quality hints. For best results use integer scaling factors.
Each render target has its own scale. This function sets the scale for the current render target.

[SDL_SetRenderScale on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderScale)

### `sdl.set_render_target`

`SDL_SetRenderTarget(resource<renderer>? renderer, resource<texture>? texture) -> bool`

Set a texture as the current rendering target.

The default render target is the window for which the renderer was created. To stop rendering to a texture and render to the window again, call this function with a nil `texture`.
Viewport, cliprect, scale, and logical presentation are unique to each render target. Get and set functions for these states apply to the current render target set by this function, and those states persist on each target when the current render target changes.

[SDL_SetRenderTarget on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderTarget)

### `sdl.set_render_texture_address_mode`

`SDL_SetRenderTextureAddressMode(resource<renderer>? renderer, int u_mode, int v_mode) -> bool`

Set the texture addressing mode used in sdl.render_geometry().

[SDL_SetRenderTextureAddressMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderTextureAddressMode)

### `sdl.set_render_v_sync`

`SDL_SetRenderVSync(resource<renderer>? renderer, int vsync) -> bool`

Toggle VSync of the given renderer.

When a renderer is created, vsync defaults to sdl.RENDERER_VSYNC_DISABLED.
The `vsync` parameter can be 1 to synchronize present with every vertical refresh, 2 to synchronize present with every second vertical refresh, etc., sdl.RENDERER_VSYNC_ADAPTIVE for late swap tearing (adaptive vsync), or sdl.RENDERER_VSYNC_DISABLED to disable. Not every value is supported by every driver, so you should check the return value to see whether the requested setting is supported.

[SDL_SetRenderVSync on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderVSync)

### `sdl.set_render_viewport`

`SDL_SetRenderViewport(resource<renderer>? renderer, sdl.Rect? rect) -> bool`

Set the drawing area for rendering on the current target.

Drawing will clip to this area (separately from any clipping done with sdl.set_render_clip_rect), and the top left of the area will become coordinate (0, 0) for future drawing commands.
The area's width and height must be >= 0.
Each render target has its own viewport. This function sets the viewport for the current render target.

[SDL_SetRenderViewport on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetRenderViewport)

### `sdl.set_scancode_name`

`SDL_SetScancodeName(int scancode, string? name) -> bool`

Set a human-readable name for a scancode.

[SDL_SetScancodeName on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetScancodeName)

### `sdl.set_string_property`

`SDL_SetStringProperty(int props, string? name, string? value) -> bool`

Set a string property in a group of properties.

This function makes a copy of the string; the caller does not have to preserve the data after this call completes.

[SDL_SetStringProperty on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetStringProperty)

### `sdl.set_surface_alpha_mod`

`SDL_SetSurfaceAlphaMod(resource<surface>? surface, int alpha) -> bool`

Set an additional alpha value used in blit operations.

When this surface is blitted, during the blit operation the source alpha value is modulated by this alpha value according to the following formula:
`srcA = srcA * (alpha / 255)`

[SDL_SetSurfaceAlphaMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceAlphaMod)

### `sdl.set_surface_blend_mode`

`SDL_SetSurfaceBlendMode(resource<surface>? surface, int blendMode) -> bool`

Set the blend mode used for blit operations.

To copy a surface to another surface (or texture) without blending with the existing data, the blendmode of the SOURCE surface should be set to `sdl.BLENDMODE_NONE`.

[SDL_SetSurfaceBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceBlendMode)

### `sdl.set_surface_clip_rect`

`SDL_SetSurfaceClipRect(resource<surface>? surface, sdl.Rect? rect) -> bool`

Set the clipping rectangle for a surface.

When `surface` is the destination of a blit, only the area within the clip rectangle is drawn into.
Note that blits are automatically clipped to the edges of the source and destination surfaces.

[SDL_SetSurfaceClipRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceClipRect)

### `sdl.set_surface_color_key`

`SDL_SetSurfaceColorKey(resource<surface>? surface, bool enabled, int key) -> bool`

Set the color key (transparent pixel) in a surface.

The color key defines a pixel value that will be treated as transparent in a blit. For example, one can use this to specify that cyan pixels should be considered transparent, and therefore not rendered.
It is a pixel of the format used by the surface, as generated by sdl.map_rgb().

[SDL_SetSurfaceColorKey on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceColorKey)

### `sdl.set_surface_color_mod`

`SDL_SetSurfaceColorMod(resource<surface>? surface, int r, int g, int b) -> bool`

Set an additional color value multiplied into blit operations.

When this surface is blitted, during the blit operation each source color channel is modulated by the appropriate color value according to the following formula:
`srcC = srcC * (color / 255)`

[SDL_SetSurfaceColorMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceColorMod)

### `sdl.set_surface_colorspace`

`SDL_SetSurfaceColorspace(resource<surface>? surface, int colorspace) -> bool`

Set the colorspace used by a surface.

Setting the colorspace doesn't change the pixels, only how they are interpreted in color operations.

[SDL_SetSurfaceColorspace on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceColorspace)

### `sdl.set_surface_palette`

`SDL_SetSurfacePalette(resource<surface>? surface, resource<palette>? palette) -> bool`

Set the palette used by a surface.

Setting the palette keeps an internal reference to the palette, which can be safely destroyed afterwards.
A single palette can be shared with many surfaces.

[SDL_SetSurfacePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfacePalette)

### `sdl.set_surface_rle`

`SDL_SetSurfaceRLE(resource<surface>? surface, bool enabled) -> bool`

Set the RLE acceleration hint for a surface.

If RLE is enabled, color key and alpha blending blits are much faster, but the surface must be locked before directly accessing the pixels.

[SDL_SetSurfaceRLE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetSurfaceRLE)

### `sdl.set_text_input_area`

`SDL_SetTextInputArea(resource<window>? window, sdl.Rect? rect, int cursor) -> bool`

Set the area used to type Unicode text input.

Native input methods may place a window with word suggestions near the cursor, without covering the text being entered.

[SDL_SetTextInputArea on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextInputArea)

### `sdl.set_texture_alpha_mod`

`SDL_SetTextureAlphaMod(resource<texture>? texture, int alpha) -> bool`

Set an additional alpha value multiplied into render copy operations.

When this texture is rendered, during the copy operation the source alpha value is modulated by this alpha value according to the following formula:
`srcA = srcA * (alpha / 255)`
Alpha modulation is not always supported by the renderer; it will return false if alpha modulation is not supported.

[SDL_SetTextureAlphaMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureAlphaMod)

### `sdl.set_texture_alpha_mod_float`

`SDL_SetTextureAlphaModFloat(resource<texture>? texture, float alpha) -> bool`

Set an additional alpha value multiplied into render copy operations.

When this texture is rendered, during the copy operation the source alpha value is modulated by this alpha value according to the following formula:
`srcA = srcA * alpha`
Alpha modulation is not always supported by the renderer; it will return false if alpha modulation is not supported.

[SDL_SetTextureAlphaModFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureAlphaModFloat)

### `sdl.set_texture_blend_mode`

`SDL_SetTextureBlendMode(resource<texture>? texture, int blendMode) -> bool`

Set the blend mode for a texture, used by sdl.render_texture().

This blend mode is used for any drawing that involves this texture.
If the blend mode is not supported, the closest supported mode is chosen and this function returns false.

[SDL_SetTextureBlendMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureBlendMode)

### `sdl.set_texture_color_mod`

`SDL_SetTextureColorMod(resource<texture>? texture, int r, int g, int b) -> bool`

Set an additional color value multiplied into render copy operations.

When this texture is rendered, during the copy operation each source color channel is modulated by the appropriate color value according to the following formula:
`srcC = srcC * (color / 255)`
Color modulation is not always supported by the renderer; it will return false if color modulation is not supported.

[SDL_SetTextureColorMod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureColorMod)

### `sdl.set_texture_color_mod_float`

`SDL_SetTextureColorModFloat(resource<texture>? texture, float r, float g, float b) -> bool`

Set an additional color value multiplied into render copy operations.

When this texture is rendered, during the copy operation each source color channel is modulated by the appropriate color value according to the following formula:
`srcC = srcC * color`
Color modulation is not always supported by the renderer; it will return false if color modulation is not supported.

[SDL_SetTextureColorModFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureColorModFloat)

### `sdl.set_texture_palette`

`SDL_SetTexturePalette(resource<texture>? texture, resource<palette>? palette) -> bool`

Set the palette used by a texture.

Setting the palette keeps an internal reference to the palette, which can be safely destroyed afterwards.
A single palette can be shared with many textures.

[SDL_SetTexturePalette on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTexturePalette)

### `sdl.set_texture_scale_mode`

`SDL_SetTextureScaleMode(resource<texture>? texture, int scaleMode) -> bool`

Set the scale mode used for texture scale operations.

The default texture scale mode is sdl.SCALEMODE_LINEAR.
If the scale mode is not supported, the closest supported mode is chosen.

[SDL_SetTextureScaleMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTextureScaleMode)

### `sdl.set_tray_entry_checked`

`SDL_SetTrayEntryChecked(resource<trayentry>? entry, bool checked)`

Sets whether or not an entry is checked.

The entry must have been created with the sdl.TRAYENTRY_CHECKBOX flag.

[SDL_SetTrayEntryChecked on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTrayEntryChecked)

### `sdl.set_tray_entry_enabled`

`SDL_SetTrayEntryEnabled(resource<trayentry>? entry, bool enabled)`

Sets whether or not an entry is enabled.

[SDL_SetTrayEntryEnabled on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTrayEntryEnabled)

### `sdl.set_tray_entry_label`

`SDL_SetTrayEntryLabel(resource<trayentry>? entry, string? label)`

Sets the label of an entry.

An entry cannot change between a separator and an ordinary entry; that is, it is not possible to set a non-nil label on an entry that has a nil label (separators), or to set a nil label to an entry that has a non-nil label. The function will silently fail if that happens.

[SDL_SetTrayEntryLabel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTrayEntryLabel)

### `sdl.set_tray_icon`

`SDL_SetTrayIcon(resource<tray>? tray, resource<surface>? icon)`

Updates the system tray icon's icon.

[SDL_SetTrayIcon on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTrayIcon)

### `sdl.set_tray_tooltip`

`SDL_SetTrayTooltip(resource<tray>? tray, string? tooltip)`

Updates the system tray icon's tooltip.

[SDL_SetTrayTooltip on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetTrayTooltip)

### `sdl.set_window_always_on_top`

`SDL_SetWindowAlwaysOnTop(resource<window>? window, bool on_top) -> bool`

Set the window to always be above the others.

This will add or remove the window's `sdl.WINDOW_ALWAYS_ON_TOP` flag. This will bring the window to the front and keep the window above the rest.

[SDL_SetWindowAlwaysOnTop on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowAlwaysOnTop)

### `sdl.set_window_aspect_ratio`

`SDL_SetWindowAspectRatio(resource<window>? window, float min_aspect, float max_aspect) -> bool`

Request that the aspect ratio of a window's client area be set.

The aspect ratio is the ratio of width divided by height, e.g. 2560x1600 would be 1.6. Larger aspect ratios are wider and smaller aspect ratios are narrower.
If, at the time of this request, the window in a fixed-size state, such as maximized or fullscreen, the request will be deferred until the window exits this state and becomes resizable again.
On some windowing systems, this request is asynchronous and the new window aspect ratio may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window size changes, an sdl.EVENT_WINDOW_RESIZED event will be emitted with the new window dimensions. Note that the new dimensions may not match the exact aspect ratio requested, as some windowing systems can restrict the window size in certain scenarios (e.g. constraining the size of the content area to remain within the usable desktop bounds). Additionally, as this is just a request, it can be denied by the windowing system.

[SDL_SetWindowAspectRatio on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowAspectRatio)

### `sdl.set_window_bordered`

`SDL_SetWindowBordered(resource<window>? window, bool bordered) -> bool`

Set the border state of a window.

This will add or remove the window's `sdl.WINDOW_BORDERLESS` flag and add or remove the border from the actual window. This is a no-op if the window's border already matches the requested state.
You can't change the border state of a fullscreen window.

[SDL_SetWindowBordered on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowBordered)

### `sdl.set_window_fill_document`

`SDL_SetWindowFillDocument(resource<window>? window, bool fill) -> bool`

Set the window to fill the current document space (Emscripten only).

This will add or remove the window's `sdl.WINDOW_FILL_DOCUMENT` flag.
Currently this flag only applies to the Emscripten target.
When enabled, the canvas element fills the entire document. Resize events will be generated as the browser window is resized, as that will adjust the canvas size as well. The canvas will cover anything else on the page, including any controls provided by Emscripten in its generated HTML file (in fact, any elements on the page that aren't the canvas will be moved into a hidden `div` element).
Often times this is desirable for a browser-based game, but it means several things that we expect of an SDL window on other platforms might not work as expected, such as minimum window sizes and aspect ratios.

[SDL_SetWindowFillDocument on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowFillDocument)

### `sdl.set_window_focusable`

`SDL_SetWindowFocusable(resource<window>? window, bool focusable) -> bool`

Set whether the window may have input focus.

[SDL_SetWindowFocusable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowFocusable)

### `sdl.set_window_fullscreen`

`SDL_SetWindowFullscreen(resource<window>? window, bool fullscreen) -> bool`

Request that the window's fullscreen state be changed.

By default a window in fullscreen state uses borderless fullscreen desktop mode, but a specific exclusive display mode can be set using sdl.set_window_fullscreen_mode().
On some windowing systems this request is asynchronous and the new fullscreen state may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window state changes, an sdl.EVENT_WINDOW_ENTER_FULLSCREEN or sdl.EVENT_WINDOW_LEAVE_FULLSCREEN event will be emitted. Note that, as this is just a request, it can be denied by the windowing system.

[SDL_SetWindowFullscreen on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowFullscreen)

### `sdl.set_window_fullscreen_mode`

`SDL_SetWindowFullscreenMode(resource<window>? window, sdl.DisplayMode? mode) -> bool`

Set the display mode to use when a window is visible and fullscreen.

This only affects the display mode used when the window is fullscreen. To change the window size when the window is not fullscreen, use sdl.set_window_size().
If the window is currently in the fullscreen state, this request is asynchronous on some windowing systems and the new mode dimensions may not be applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the new mode takes effect, an sdl.EVENT_WINDOW_RESIZED and/or an sdl.EVENT_WINDOW_PIXEL_SIZE_CHANGED event will be emitted with the new mode dimensions.

[SDL_SetWindowFullscreenMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowFullscreenMode)

### `sdl.set_window_icon`

`SDL_SetWindowIcon(resource<window>? window, resource<surface>? icon) -> bool`

Set the icon for a window.

If this function is passed a surface with alternate representations added using sdl.add_surface_alternate_image(), the surface will be interpreted as the content to be used for 100% display scale, and the alternate representations will be used for high DPI situations. For example, if the original surface is 32x32, then on a 2x macOS display or 200% display scale on Windows, a 64x64 version of the image will be used, if available. If a matching version of the image isn't available, the closest larger size image will be downscaled to the appropriate size and be used instead, if available. Otherwise, the closest smaller image will be upscaled and be used instead.

[SDL_SetWindowIcon on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowIcon)

### `sdl.set_window_keyboard_grab`

`SDL_SetWindowKeyboardGrab(resource<window>? window, bool grabbed) -> bool`

Set a window's keyboard grab mode.

Keyboard grab enables capture of system keyboard shortcuts like Alt+Tab or the Meta/Super key. Note that not all system keyboard shortcuts can be captured by applications (one example is Ctrl+Alt+Del on Windows).
This is primarily intended for specialized applications such as VNC clients or VM frontends. Normal games should not use keyboard grab.
When keyboard grab is enabled, SDL will continue to handle Alt+Tab when the window is full-screen to ensure the user is not trapped in your application. If you have a custom keyboard shortcut to exit fullscreen mode, you may suppress this behavior with `sdl.HINT_ALLOW_ALT_TAB_WHILE_GRABBED`.
If the caller enables a grab while another window is currently grabbed, the other window loses its grab in favor of the caller's window.

[SDL_SetWindowKeyboardGrab on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowKeyboardGrab)

### `sdl.set_window_maximum_size`

`SDL_SetWindowMaximumSize(resource<window>? window, int max_w, int max_h) -> bool`

Set the maximum size of a window's client area.

[SDL_SetWindowMaximumSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowMaximumSize)

### `sdl.set_window_minimum_size`

`SDL_SetWindowMinimumSize(resource<window>? window, int min_w, int min_h) -> bool`

Set the minimum size of a window's client area.

[SDL_SetWindowMinimumSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowMinimumSize)

### `sdl.set_window_modal`

`SDL_SetWindowModal(resource<window>? window, bool modal) -> bool`

Toggle the state of the window as modal.

To enable modal status on a window, the window must currently be the child window of a parent, or toggling modal status on will fail.

[SDL_SetWindowModal on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowModal)

### `sdl.set_window_mouse_grab`

`SDL_SetWindowMouseGrab(resource<window>? window, bool grabbed) -> bool`

Set a window's mouse grab mode.

Mouse grab confines the mouse cursor to the window.

[SDL_SetWindowMouseGrab on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowMouseGrab)

### `sdl.set_window_mouse_rect`

`SDL_SetWindowMouseRect(resource<window>? window, sdl.Rect? rect) -> bool`

Confines the cursor to the specified area of a window.

Note that this does NOT grab the cursor, it only defines the area a cursor is restricted to when the window has mouse focus.

[SDL_SetWindowMouseRect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowMouseRect)

### `sdl.set_window_opacity`

`SDL_SetWindowOpacity(resource<window>? window, float opacity) -> bool`

Set the opacity for a window.

The parameter `opacity` will be clamped internally between 0.0f (transparent) and 1.0f (opaque).
This function also returns false if setting the opacity isn't supported.

[SDL_SetWindowOpacity on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowOpacity)

### `sdl.set_window_parent`

`SDL_SetWindowParent(resource<window>? window, resource<window>? parent) -> bool`

Set the window as a child of a parent window.

If the window is already the child of an existing window, it will be reparented to the new owner. Setting the parent window to nil unparents the window and removes child window status.
If a parent window is hidden or destroyed, the operation will be recursively applied to child windows. Child windows hidden with the parent that did not have their hidden status explicitly set will be restored when the parent is shown.
Attempting to set the parent of a window that is currently in the modal state will fail. Use sdl.set_window_modal() to cancel the modal status before attempting to change the parent.
Popup windows cannot change parents and attempts to do so will fail.
Setting a parent window that is currently the sibling or descendent of the child window results in undefined behavior.

[SDL_SetWindowParent on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowParent)

### `sdl.set_window_position`

`SDL_SetWindowPosition(resource<window>? window, int x, int y) -> bool`

Request that the window's position be set.

If the window is in an exclusive fullscreen or maximized state, this request has no effect.
This can be used to reposition fullscreen-desktop windows onto a different display, however, as exclusive fullscreen windows are locked to a specific display, they can only be repositioned programmatically via sdl.set_window_fullscreen_mode().
On some windowing systems this request is asynchronous and the new coordinates may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window position changes, an sdl.EVENT_WINDOW_MOVED event will be emitted with the window's new coordinates. Note that the new coordinates may not match the exact coordinates requested, as some windowing systems can restrict the position of the window in certain scenarios (e.g. constraining the position so the window is always within desktop bounds). Additionally, as this is just a request, it can be denied by the windowing system.

[SDL_SetWindowPosition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowPosition)

### `sdl.set_window_progress_state`

`SDL_SetWindowProgressState(resource<window>? window, int state) -> bool`

Sets the state of the progress bar for the given window’s taskbar icon.

[SDL_SetWindowProgressState on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowProgressState)

### `sdl.set_window_progress_value`

`SDL_SetWindowProgressValue(resource<window>? window, float value) -> bool`

Sets the value of the progress bar for the given window’s taskbar icon.

[SDL_SetWindowProgressValue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowProgressValue)

### `sdl.set_window_relative_mouse_mode`

`SDL_SetWindowRelativeMouseMode(resource<window>? window, bool enabled) -> bool`

Set relative mouse mode for a window.

While the window has focus and relative mouse mode is enabled, the cursor is hidden, the mouse position is constrained to the window, and SDL will report continuous relative mouse motion even if the mouse is at the edge of the window.
If you'd like to keep the mouse position fixed while in relative mode you can use sdl.set_window_mouse_rect(). If you'd like the cursor to be at a specific location when relative mode ends, you should use sdl.warp_mouse_in_window() before disabling relative mode.
This function will flush any pending mouse motion for this window.

[SDL_SetWindowRelativeMouseMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowRelativeMouseMode)

### `sdl.set_window_resizable`

`SDL_SetWindowResizable(resource<window>? window, bool resizable) -> bool`

Set the user-resizable state of a window.

This will add or remove the window's `sdl.WINDOW_RESIZABLE` flag and allow/disallow user resizing of the window. This is a no-op if the window's resizable state already matches the requested state.
You can't change the resizable state of a fullscreen window.

[SDL_SetWindowResizable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowResizable)

### `sdl.set_window_shape`

`SDL_SetWindowShape(resource<window>? window, resource<surface>? shape) -> bool`

Set the shape of a transparent window.

This sets the alpha channel of a transparent window and any fully transparent areas are also transparent to mouse clicks. If you are using something besides the SDL render API, then you are responsible for drawing the alpha channel of the window to match the shape alpha channel to get consistent cross-platform results.
The shape is copied inside this function, so you can free it afterwards. If your shape surface changes, you should call sdl.set_window_shape() again to update the window. This is an expensive operation, so should be done sparingly.
The window must have been created with the sdl.WINDOW_TRANSPARENT flag.

[SDL_SetWindowShape on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowShape)

### `sdl.set_window_size`

`SDL_SetWindowSize(resource<window>? window, int w, int h) -> bool`

Request that the size of a window's client area be set.

If the window is in a fullscreen or maximized state, this request has no effect.
To change the exclusive fullscreen mode of a window, use sdl.set_window_fullscreen_mode().
On some windowing systems, this request is asynchronous and the new window size may not have have been applied immediately upon the return of this function. If an immediate change is required, call sdl.sync_window() to block until the changes have taken effect.
When the window size changes, an sdl.EVENT_WINDOW_RESIZED event will be emitted with the new window dimensions. Note that the new dimensions may not match the exact size requested, as some windowing systems can restrict the window size in certain scenarios (e.g. constraining the size of the content area to remain within the usable desktop bounds). Additionally, as this is just a request, it can be denied by the windowing system.

[SDL_SetWindowSize on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowSize)

### `sdl.set_window_surface_v_sync`

`SDL_SetWindowSurfaceVSync(resource<window>? window, int vsync) -> bool`

Toggle VSync for the window surface.

When a window surface is created, vsync defaults to sdl.WINDOW_SURFACE_VSYNC_DISABLED.
The `vsync` parameter can be 1 to synchronize present with every vertical refresh, 2 to synchronize present with every second vertical refresh, etc., sdl.WINDOW_SURFACE_VSYNC_ADAPTIVE for late swap tearing (adaptive vsync), or sdl.WINDOW_SURFACE_VSYNC_DISABLED to disable. Not every value is supported by every driver, so you should check the return value to see whether the requested setting is supported.

[SDL_SetWindowSurfaceVSync on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowSurfaceVSync)

### `sdl.set_window_title`

`SDL_SetWindowTitle(resource<window>? window, string? title) -> bool`

Set the title of a window.

This string is expected to be in UTF-8 encoding.

[SDL_SetWindowTitle on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SetWindowTitle)

### `sdl.show_cursor`

`SDL_ShowCursor() -> bool`

Show the cursor.

[SDL_ShowCursor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ShowCursor)

### `sdl.show_simple_message_box`

`SDL_ShowSimpleMessageBox(int flags, string? title, string? message, resource<window>? window) -> bool`

Display a simple modal message box.

If your needs aren't complex, this function is preferred over sdl.show_message_box.
`flags` may be any of the following:
- `sdl.MESSAGEBOX_ERROR`: error dialog - `sdl.MESSAGEBOX_WARNING`: warning dialog - `sdl.MESSAGEBOX_INFORMATION`: informational dialog
This function should be called on the thread that created the parent window, or on the main thread if the messagebox has no parent. It will block execution of that thread until the user clicks a button or closes the messagebox.
This function may be called at any time, even before sdl.init(). This makes it useful for reporting errors like a failure to create a renderer or OpenGL context.
On X11, SDL rolls its own dialog box with X11 primitives instead of a formal toolkit like GTK+ or Qt.
Note that if sdl.init() would fail because there isn't any available video target, this function is likely to fail for the same reasons. If this is a concern, check the return value from this function and fall back to writing to stderr if you can.

[SDL_ShowSimpleMessageBox on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ShowSimpleMessageBox)

### `sdl.show_window`

`SDL_ShowWindow(resource<window>? window) -> bool`

Show a window.

[SDL_ShowWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ShowWindow)

### `sdl.show_window_system_menu`

`SDL_ShowWindowSystemMenu(resource<window>? window, int x, int y) -> bool`

Display the system-level window menu.

This default window menu is provided by the system and on some platforms provides functionality for setting or changing privileged state on the window, such as moving it between workspaces or displays, or toggling the always-on-top property.
On platforms or desktops where this is unsupported, this function does nothing.

[SDL_ShowWindowSystemMenu on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ShowWindowSystemMenu)

### `sdl.signal_async_io_queue`

`SDL_SignalAsyncIOQueue(resource<asyncioqueue>? queue)`

Wake up any threads that are blocking in sdl.wait_async_io_result().

This will unblock any threads that are sleeping in a call to sdl.wait_async_io_result for the specified queue, and cause them to return from that function.
This can be useful when destroying a queue to make sure nothing is touching it indefinitely. In this case, once this call completes, the caller should take measures to make sure any previously-blocked threads have returned from their wait and will not touch the queue again (perhaps by setting a flag to tell the threads to terminate and then using sdl.wait_thread() to make sure they've done so).

[SDL_SignalAsyncIOQueue on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SignalAsyncIOQueue)

### `sdl.signal_condition`

`SDL_SignalCondition(resource<condition>? cond)`

Restart one of the threads that are waiting on the condition variable.

[SDL_SignalCondition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SignalCondition)

### `sdl.signal_semaphore`

`SDL_SignalSemaphore(resource<semaphore>? sem)`

Atomically increment a semaphore's value and wake waiting threads.

[SDL_SignalSemaphore on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SignalSemaphore)

### `sdl.start_text_input`

`SDL_StartTextInput(resource<window>? window) -> bool`

Start accepting Unicode text input events in a window.

This function will enable text input (sdl.EVENT_TEXT_INPUT and sdl.EVENT_TEXT_EDITING events) in the specified window. Please use this function paired with sdl.stop_text_input().
Text input events are not received by default.
On some platforms using this function shows the screen keyboard and/or activates an IME, which can prevent some key press events from being passed through.

[SDL_StartTextInput on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StartTextInput)

### `sdl.start_text_input_with_properties`

`SDL_StartTextInputWithProperties(resource<window>? window, int props) -> bool`

Start accepting Unicode text input events in a window, with properties describing the input.

This function will enable text input (sdl.EVENT_TEXT_INPUT and sdl.EVENT_TEXT_EDITING events) in the specified window. Please use this function paired with sdl.stop_text_input().
Text input events are not received by default.
On some platforms using this function shows the screen keyboard and/or activates an IME, which can prevent some key press events from being passed through.
These are the supported properties:
- `sdl.PROP_TEXTINPUT_TYPE_NUMBER` - an sdl.TextInputType value that describes text being input, defaults to sdl.TEXTINPUT_TYPE_TEXT. - `sdl.PROP_TEXTINPUT_CAPITALIZATION_NUMBER` - an sdl.Capitalization value that describes how text should be capitalized, defaults to sdl.CAPITALIZE_SENTENCES for normal text entry, sdl.CAPITALIZE_WORDS for sdl.TEXTINPUT_TYPE_TEXT_NAME, and sdl.CAPITALIZE_NONE for e-mail addresses, usernames, and passwords. - `sdl.PROP_TEXTINPUT_AUTOCORRECT_BOOLEAN` - true to enable auto completion and auto correction, defaults to true. - `sdl.PROP_TEXTINPUT_MULTILINE_BOOLEAN` - true if multiple lines of text are allowed. This defaults to true if sdl.HINT_RETURN_KEY_HIDES_IME is "0" or is not set, and defaults to false if sdl.HINT_RETURN_KEY_HIDES_IME is "1".
On Android you can directly specify the input type:
- `sdl.PROP_TEXTINPUT_ANDROID_INPUTTYPE_NUMBER` - the text input type to use, overriding other properties. This is documented at https://developer.android.com/reference/android/text/InputType

[SDL_StartTextInputWithProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StartTextInputWithProperties)

### `sdl.stop_haptic_effect`

`SDL_StopHapticEffect(resource<haptic>? haptic, int effect) -> bool`

Stop the haptic effect on its associated haptic device.

[SDL_StopHapticEffect on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StopHapticEffect)

### `sdl.stop_haptic_effects`

`SDL_StopHapticEffects(resource<haptic>? haptic) -> bool`

Stop all the currently playing effects on a haptic device.

[SDL_StopHapticEffects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StopHapticEffects)

### `sdl.stop_haptic_rumble`

`SDL_StopHapticRumble(resource<haptic>? haptic) -> bool`

Stop the simple rumble on a haptic device.

[SDL_StopHapticRumble on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StopHapticRumble)

### `sdl.stop_text_input`

`SDL_StopTextInput(resource<window>? window) -> bool`

Stop receiving any text input events in a window.

If sdl.start_text_input() showed the screen keyboard, this function will hide it.

[SDL_StopTextInput on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StopTextInput)

### `sdl.storage_ready`

`SDL_StorageReady(resource<storage>? storage) -> bool`

Checks if the storage container is ready to use.

This function should be called in regular intervals until it returns true - however, it is not recommended to spinwait on this call, as the backend may depend on a synchronous message loop. You might instead poll this in your game's main loop while processing events and drawing a loading screen.

[SDL_StorageReady on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StorageReady)

### `sdl.stretch_surface`

`SDL_StretchSurface(resource<surface>? src, sdl.Rect? srcrect, resource<surface>? dst, sdl.Rect? dstrect, int scaleMode) -> bool`

Perform a stretched pixel copy from one surface to another.

[SDL_StretchSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StretchSurface)

### `sdl.string_to_guid`

`SDL_StringToGUID(string? pchGUID) -> sdl.GUID`

Convert a GUID string into a sdl.GUID structure.

Performs no error checking. If this function is given a string containing an invalid GUID, the function will silently succeed, but the GUID generated will not be useful.

[SDL_StringToGUID on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_StringToGUID)

### `sdl.submit_gpu_command_buffer`

`SDL_SubmitGPUCommandBuffer(resource<gpucommandbuffer>? command_buffer) -> bool`

Submits a command buffer so its commands can be processed on the GPU.

It is invalid to use the command buffer after this is called.
This must be called from the thread the command buffer was acquired on.
All commands in the submission are guaranteed to begin executing before any command in a subsequent submission begins executing.

[SDL_SubmitGPUCommandBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SubmitGPUCommandBuffer)

### `sdl.submit_gpu_command_buffer_and_acquire_fence`

`SDL_SubmitGPUCommandBufferAndAcquireFence(resource<gpucommandbuffer>? command_buffer) -> resource<gpufence>?`

Submits a command buffer so its commands can be processed on the GPU, and acquires a fence associated with the command buffer.

You must release this fence when it is no longer needed or it will cause a leak. It is invalid to use the command buffer after this is called.
This must be called from the thread the command buffer was acquired on.
All commands in the submission are guaranteed to begin executing before any command in a subsequent submission begins executing.

[SDL_SubmitGPUCommandBufferAndAcquireFence on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SubmitGPUCommandBufferAndAcquireFence)

### `sdl.surface_has_alternate_images`

`SDL_SurfaceHasAlternateImages(resource<surface>? surface) -> bool`

Return whether a surface has alternate versions available.

[SDL_SurfaceHasAlternateImages on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SurfaceHasAlternateImages)

### `sdl.surface_has_color_key`

`SDL_SurfaceHasColorKey(resource<surface>? surface) -> bool`

Returns whether the surface has a color key.

It is safe to pass a nil `surface` here; it will return false.

[SDL_SurfaceHasColorKey on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SurfaceHasColorKey)

### `sdl.surface_has_rle`

`SDL_SurfaceHasRLE(resource<surface>? surface) -> bool`

Returns whether the surface is RLE enabled.

It is safe to pass a nil `surface` here; it will return false.

[SDL_SurfaceHasRLE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SurfaceHasRLE)

### `sdl.sync_window`

`SDL_SyncWindow(resource<window>? window) -> bool`

Block until any pending window state is finalized.

On asynchronous windowing systems, this acts as a synchronization barrier for pending window state. It will attempt to wait until any pending window state has been applied and is guaranteed to return within finite time. Note that for how long it can potentially block depends on the underlying window system, as window state changes may involve somewhat lengthy animations that must complete before the window is in its final requested state.
On windowing systems where changes are immediate, this does nothing.

[SDL_SyncWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_SyncWindow)

### `sdl.tell_io`

`SDL_TellIO(resource<iostream>? context) -> int`

Determine the current read/write offset in an sdl.IOStream data stream.

sdl.tell_io is actually a wrapper function that calls the sdl.IOStream's `seek` method, with an offset of 0 bytes from `sdl.IO_SEEK_CUR`, to simplify application development.

[SDL_TellIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TellIO)

### `sdl.text_input_active`

`SDL_TextInputActive(resource<window>? window) -> bool`

Check whether or not Unicode text input events are enabled for a window.

[SDL_TextInputActive on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TextInputActive)

### `sdl.time_from_windows`

`SDL_TimeFromWindows(int dwLowDateTime, int dwHighDateTime) -> int`

Converts a Windows FILETIME (100-nanosecond intervals since January 1, 1601) to an SDL time.

This function takes the two 32-bit values of the FILETIME structure as parameters.

[SDL_TimeFromWindows on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TimeFromWindows)

### `sdl.time_to_date_time`

`SDL_TimeToDateTime(int ticks, bool localTime) -> sdl.DateTime, bool`

Converts an sdl.Time in nanoseconds since the epoch to a calendar time in the sdl.DateTime format.

[SDL_TimeToDateTime on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TimeToDateTime)

### `sdl.time_to_windows`

`SDL_TimeToWindows(int ticks) -> int, int`

Converts an SDL time into a Windows FILETIME (100-nanosecond intervals since January 1, 1601).

This function fills in the two 32-bit values of the FILETIME structure.

[SDL_TimeToWindows on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TimeToWindows)

### `sdl.try_lock_mutex`

`SDL_TryLockMutex(resource<mutex>? mutex) -> bool`

Try to lock a mutex without blocking.

This works just like sdl.lock_mutex(), but if the mutex is not available, this function returns false immediately.
This technique is useful if you need exclusive access to a resource but don't want to wait for it, and will return to it to try again later.
This function returns true if passed a nil mutex.

[SDL_TryLockMutex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TryLockMutex)

### `sdl.try_lock_rw_lock_for_reading`

`SDL_TryLockRWLockForReading(resource<rwlock>? rwlock) -> bool`

Try to lock a read/write lock _for reading_ without blocking.

This works just like sdl.lock_rw_lock_for_reading(), but if the rwlock is not available, then this function returns false immediately.
This technique is useful if you need access to a resource but don't want to wait for it, and will return to it to try again later.
Trying to lock for read-only access can succeed if other threads are holding read-only locks, as this won't prevent access.
This function returns true if passed a nil rwlock.

[SDL_TryLockRWLockForReading on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TryLockRWLockForReading)

### `sdl.try_lock_rw_lock_for_writing`

`SDL_TryLockRWLockForWriting(resource<rwlock>? rwlock) -> bool`

Try to lock a read/write lock _for writing_ without blocking.

This works just like sdl.lock_rw_lock_for_writing(), but if the rwlock is not available, then this function returns false immediately.
This technique is useful if you need exclusive access to a resource but don't want to wait for it, and will return to it to try again later.
It is illegal for the owning thread to lock an already-locked rwlock for writing (read-only may be locked recursively, writing can not). Doing so results in undefined behavior.
It is illegal to request a write lock from a thread that already holds a read-only lock. Doing so results in undefined behavior. Unlock the read-only lock before requesting a write lock.
This function returns true if passed a nil rwlock.

[SDL_TryLockRWLockForWriting on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TryLockRWLockForWriting)

### `sdl.try_wait_semaphore`

`SDL_TryWaitSemaphore(resource<semaphore>? sem) -> bool`

See if a semaphore has a positive value and decrement it if it does.

This function checks to see if the semaphore pointed to by `sem` has a positive value and atomically decrements the semaphore value if it does. If the semaphore doesn't have a positive value, the function immediately returns false.

[SDL_TryWaitSemaphore on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_TryWaitSemaphore)

### `sdl.unbind_audio_stream`

`SDL_UnbindAudioStream(resource<audiostream>? stream)`

Unbind a single audio stream from its audio device.

This is a convenience function, equivalent to calling `SDL_UnbindAudioStreams(&stream, 1)`.

[SDL_UnbindAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnbindAudioStream)

### `sdl.unbind_audio_streams`

`SDL_UnbindAudioStreams([resource<audiostream>] streams)`

Unbind a list of audio streams from their audio devices.

The streams being unbound do not all have to be on the same device. All streams on the same device will be unbound atomically (data will stop flowing through all unbound streams on the same device at the same time).
Unbinding a stream that isn't bound to a device is a legal no-op.

[SDL_UnbindAudioStreams on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnbindAudioStreams)

### `sdl.unlock_audio_stream`

`SDL_UnlockAudioStream(resource<audiostream>? stream) -> bool`

Unlock an audio stream for serialized access.

This unlocks an audio stream after a call to sdl.lock_audio_stream.

[SDL_UnlockAudioStream on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockAudioStream)

### `sdl.unlock_joysticks`

`SDL_UnlockJoysticks()`

Unlocking for atomic access to the joystick API.

[SDL_UnlockJoysticks on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockJoysticks)

### `sdl.unlock_mutex`

`SDL_UnlockMutex(resource<mutex>? mutex)`

Unlock the mutex.

It is legal for the owning thread to lock an already-locked mutex. It must unlock it the same number of times before it is actually made available for other threads in the system (this is known as a "recursive mutex").
It is illegal to unlock a mutex that has not been locked by the current thread, and doing so results in undefined behavior.

[SDL_UnlockMutex on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockMutex)

### `sdl.unlock_properties`

`SDL_UnlockProperties(int props)`

Unlock a group of properties.

[SDL_UnlockProperties on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockProperties)

### `sdl.unlock_rw_lock`

`SDL_UnlockRWLock(resource<rwlock>? rwlock)`

Unlock the read/write lock.

Use this function to unlock the rwlock, whether it was locked for read-only or write operations.
It is legal for the owning thread to lock an already-locked read-only lock. It must unlock it the same number of times before it is actually made available for other threads in the system (this is known as a "recursive rwlock").
It is illegal to unlock a rwlock that has not been locked by the current thread, and doing so results in undefined behavior.

[SDL_UnlockRWLock on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockRWLock)

### `sdl.unlock_surface`

`SDL_UnlockSurface(resource<surface>? surface)`

Release a surface after directly accessing the pixels.

[SDL_UnlockSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockSurface)

### `sdl.unlock_texture`

`SDL_UnlockTexture(resource<texture>? texture)`

Unlock a texture, uploading the changes to video memory, if needed.

**Warning**: Please note that sdl.lock_texture() is intended to be write-only; it will not guarantee the previous contents of the texture will be provided. You must fully initialize any area of a texture that you lock before unlocking it, as the pixels might otherwise be uninitialized memory.
Which is to say: locking and immediately unlocking a texture can result in corrupted textures, depending on the renderer in use.

[SDL_UnlockTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnlockTexture)

### `sdl.unset_environment_variable`

`SDL_UnsetEnvironmentVariable(resource<environment>? env, string? name) -> bool`

Clear a variable from the environment.

[SDL_UnsetEnvironmentVariable on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UnsetEnvironmentVariable)

### `sdl.update_gamepads`

`SDL_UpdateGamepads()`

Manually pump gamepad updates if not using the loop.

This function is called automatically by the event loop if events are enabled. Under such circumstances, it will not be necessary to call this function.

[SDL_UpdateGamepads on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateGamepads)

### `sdl.update_joysticks`

`SDL_UpdateJoysticks()`

Update the current state of the open joysticks.

This is called automatically by the event loop if any joystick events are enabled.

[SDL_UpdateJoysticks on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateJoysticks)

### `sdl.update_sensors`

`SDL_UpdateSensors()`

Update the current state of the open sensors.

This is called automatically by the event loop if sensor events are enabled.
This needs to be called from the thread that initialized the sensor subsystem.

[SDL_UpdateSensors on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateSensors)

### `sdl.update_trays`

`SDL_UpdateTrays()`

Update the trays.

This is called automatically by the event loop and is only needed if you're using trays but aren't handling SDL events.

[SDL_UpdateTrays on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateTrays)

### `sdl.update_window_surface`

`SDL_UpdateWindowSurface(resource<window>? window) -> bool`

Copy the window surface to the screen.

This is the function you use to reflect any changes to the surface on the screen.
This function is equivalent to the SDL 1.2 API sdl.flip().

[SDL_UpdateWindowSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateWindowSurface)

### `sdl.update_window_surface_rects`

`SDL_UpdateWindowSurfaceRects(resource<window>? window, sdl.Rect? rects, int numrects) -> bool`

Copy areas of the window surface to the screen.

This is the function you use to reflect changes to portions of the surface on the screen.
This function is equivalent to the SDL 1.2 API sdl.update_rects().
Note that this function will update _at least_ the rectangles specified, but this is only intended as an optimization; in practice, this might update more of the screen (or all of the screen!), depending on what method SDL uses to send pixels to the system.

[SDL_UpdateWindowSurfaceRects on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UpdateWindowSurfaceRects)

### `sdl.upload_to_gpu_buffer`

`SDL_UploadToGPUBuffer(resource<gpucopypass>? copy_pass, sdl.GPUTransferBufferLocation? source, sdl.GPUBufferRegion? destination, bool cycle)`

Uploads data from a transfer buffer to a buffer.

The upload occurs on the GPU timeline. You may assume that the upload has finished in subsequent commands.

[SDL_UploadToGPUBuffer on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UploadToGPUBuffer)

### `sdl.upload_to_gpu_texture`

`SDL_UploadToGPUTexture(resource<gpucopypass>? copy_pass, sdl.GPUTextureTransferInfo? source, sdl.GPUTextureRegion? destination, bool cycle)`

Uploads data from a transfer buffer to a texture.

The upload occurs on the GPU timeline. You may assume that the upload has finished in subsequent commands.
You must align the data in the transfer buffer to a multiple of the texel size of the texture format.

[SDL_UploadToGPUTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_UploadToGPUTexture)

### `sdl.wait_and_acquire_gpu_swapchain_texture`

`SDL_WaitAndAcquireGPUSwapchainTexture(resource<gpucommandbuffer>? command_buffer, resource<window>? window) -> resource<gputexture>?, int, int, bool`

Blocks the thread until a swapchain texture is available to be acquired, and then acquires it.

When a swapchain texture is acquired on a command buffer, it will automatically be submitted for presentation when the command buffer is submitted. The swapchain texture should only be referenced by the command buffer used to acquire it. It is an error to call sdl.cancel_gpu_command_buffer() after a swapchain texture is acquired.
This function can fill the swapchain texture handle with nil in certain cases, for example if the window is minimized. This is not an error. You should always make sure to check whether the pointer is nil before actually using it.
The swapchain texture is managed by the implementation and must not be freed by the user. You MUST NOT call this function from any thread other than the one that created the window.
The swapchain texture is write-only and cannot be used as a sampler or for another reading operation.

[SDL_WaitAndAcquireGPUSwapchainTexture on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitAndAcquireGPUSwapchainTexture)

### `sdl.wait_condition`

`SDL_WaitCondition(resource<condition>? cond, resource<mutex>? mutex)`

Wait until a condition variable is signaled.

This function unlocks the specified `mutex` and waits for another thread to call sdl.signal_condition() or sdl.broadcast_condition() on the condition variable `cond`. Once the condition variable is signaled, the mutex is re-locked and the function returns.
The mutex must be locked before calling this function. Locking the mutex recursively (more than once) is not supported and leads to undefined behavior.
This function is the equivalent of calling sdl.wait_condition_timeout() with a time length of -1.

[SDL_WaitCondition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitCondition)

### `sdl.wait_condition_timeout`

`SDL_WaitConditionTimeout(resource<condition>? cond, resource<mutex>? mutex, int timeoutMS) -> bool`

Wait until a condition variable is signaled or a certain time has passed.

This function unlocks the specified `mutex` and waits for another thread to call sdl.signal_condition() or sdl.broadcast_condition() on the condition variable `cond`, or for the specified time to elapse. Once the condition variable is signaled or the time elapsed, the mutex is re-locked and the function returns.
The mutex must be locked before calling this function. Locking the mutex recursively (more than once) is not supported and leads to undefined behavior.

[SDL_WaitConditionTimeout on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitConditionTimeout)

### `sdl.wait_for_gpu_fences`

`SDL_WaitForGPUFences(resource<gpudevice>? device, bool wait_all, [resource<gpufence>] fences) -> bool`

Blocks the thread until the given fences are signaled.

[SDL_WaitForGPUFences on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitForGPUFences)

### `sdl.wait_for_gpu_idle`

`SDL_WaitForGPUIdle(resource<gpudevice>? device) -> bool`

Blocks the thread until the GPU is completely idle.

[SDL_WaitForGPUIdle on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitForGPUIdle)

### `sdl.wait_for_gpu_swapchain`

`SDL_WaitForGPUSwapchain(resource<gpudevice>? device, resource<window>? window) -> bool`

Blocks the thread until a swapchain texture is available to be acquired.

[SDL_WaitForGPUSwapchain on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitForGPUSwapchain)

### `sdl.wait_process`

`SDL_WaitProcess(resource<process>? process, bool block) -> int, bool`

Wait for a process to finish.

This can be called multiple times to get the status of a process.
The exit code will be the exit code of the process if it terminates normally, a negative signal if it terminated due to a signal, or -255 otherwise. It will not be changed if the process is still running.
If you create a process with standard output piped to the application (`pipe_stdio` being true) then you should read all of the process output before calling sdl.wait_process(). If you don't do this the process might be blocked indefinitely waiting for output to be read and sdl.wait_process() will never return true;

[SDL_WaitProcess on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitProcess)

### `sdl.wait_semaphore`

`SDL_WaitSemaphore(resource<semaphore>? sem)`

Wait until a semaphore has a positive value and then decrements it.

This function suspends the calling thread until the semaphore pointed to by `sem` has a positive value, and then atomically decrement the semaphore value.
This function is the equivalent of calling sdl.wait_semaphore_timeout() with a time length of -1.

[SDL_WaitSemaphore on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitSemaphore)

### `sdl.wait_semaphore_timeout`

`SDL_WaitSemaphoreTimeout(resource<semaphore>? sem, int timeoutMS) -> bool`

Wait until a semaphore has a positive value and then decrements it.

This function suspends the calling thread until either the semaphore pointed to by `sem` has a positive value or the specified time has elapsed. If the call is successful it will atomically decrement the semaphore value.

[SDL_WaitSemaphoreTimeout on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WaitSemaphoreTimeout)

### `sdl.warp_mouse_global`

`SDL_WarpMouseGlobal(float x, float y) -> bool`

Move the mouse to the given position in global screen space.

This function generates a mouse motion event.
A failure of this function usually means that it is unsupported by a platform.
Note that this function will appear to succeed, but not actually move the mouse when used over Microsoft Remote Desktop.

[SDL_WarpMouseGlobal on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WarpMouseGlobal)

### `sdl.warp_mouse_in_window`

`SDL_WarpMouseInWindow(resource<window>? window, float x, float y)`

Move the mouse cursor to the given position within the window.

This function generates a mouse motion event if relative mode is not enabled. If relative mode is enabled, you can force mouse events for the warp by setting the sdl.HINT_MOUSE_RELATIVE_WARP_MOTION hint.
Note that this function will appear to succeed, but not actually move the mouse when used over Microsoft Remote Desktop.

[SDL_WarpMouseInWindow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WarpMouseInWindow)

### `sdl.was_init`

`SDL_WasInit(int flags) -> int`

Get a mask of the specified subsystems which are currently initialized.

[SDL_WasInit on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WasInit)

### `sdl.window_has_surface`

`SDL_WindowHasSurface(resource<window>? window) -> bool`

Return whether the window has a surface associated with it.

[SDL_WindowHasSurface on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WindowHasSurface)

### `sdl.window_supports_gpu_present_mode`

`SDL_WindowSupportsGPUPresentMode(resource<gpudevice>? device, resource<window>? window, int present_mode) -> bool`

Determines whether a presentation mode is supported by the window.

The window must be claimed before calling this function.

[SDL_WindowSupportsGPUPresentMode on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WindowSupportsGPUPresentMode)

### `sdl.window_supports_gpu_swapchain_composition`

`SDL_WindowSupportsGPUSwapchainComposition(resource<gpudevice>? device, resource<window>? window, int swapchain_composition) -> bool`

Determines whether a swapchain composition is supported by the window.

The window must be claimed before calling this function.

[SDL_WindowSupportsGPUSwapchainComposition on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WindowSupportsGPUSwapchainComposition)

### `sdl.write_io`

`SDL_WriteIO(resource<iostream>? context, string ptr) -> int`

Write to an sdl.IOStream data stream.

This function writes exactly `size` bytes from the area pointed at by `ptr` to the stream. If this fails for any reason, it'll return less than `size` to demonstrate how far the write progressed. On success, it returns `size`.
On error, this function still attempts to write as much as possible, so it might return a positive value less than the requested write size.
The caller can use sdl.get_io_status() to determine if the problem is recoverable, such as a non-blocking write that can simply be retried later, or a fatal error.
A request for zero bytes on a valid stream will return zero immediately without accessing the stream, so the stream status (EOF, err, etc) will not change.

[SDL_WriteIO on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteIO)

### `sdl.write_s16_be`

`SDL_WriteS16BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 16 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteS16BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS16BE)

### `sdl.write_s16_le`

`SDL_WriteS16LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 16 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteS16LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS16LE)

### `sdl.write_s32_be`

`SDL_WriteS32BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 32 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteS32BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS32BE)

### `sdl.write_s32_le`

`SDL_WriteS32LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 32 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteS32LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS32LE)

### `sdl.write_s64_be`

`SDL_WriteS64BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 64 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteS64BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS64BE)

### `sdl.write_s64_le`

`SDL_WriteS64LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 64 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteS64LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS64LE)

### `sdl.write_s8`

`SDL_WriteS8(resource<iostream>? dst, int value) -> bool`

Use this function to write a signed byte to an sdl.IOStream.

[SDL_WriteS8 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteS8)

### `sdl.write_storage_file`

`SDL_WriteStorageFile(resource<storage>? storage, string? path, string source) -> bool`

Synchronously write a file from client memory into a storage container.

[SDL_WriteStorageFile on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteStorageFile)

### `sdl.write_surface_pixel`

`SDL_WriteSurfacePixel(resource<surface>? surface, int x, int y, int r, int g, int b, int a) -> bool`

Writes a single pixel to a surface.

This function prioritizes correctness over speed: it is suitable for unit tests, but is not intended for use in a game engine.
Like sdl.map_rgba, this uses the entire 0..255 range when converting color components from pixel formats with less than 8 bits per RGB component.

[SDL_WriteSurfacePixel on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteSurfacePixel)

### `sdl.write_surface_pixel_float`

`SDL_WriteSurfacePixelFloat(resource<surface>? surface, int x, int y, float r, float g, float b, float a) -> bool`

Writes a single pixel to a surface.

This function prioritizes correctness over speed: it is suitable for unit tests, but is not intended for use in a game engine.

[SDL_WriteSurfacePixelFloat on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteSurfacePixelFloat)

### `sdl.write_u16_be`

`SDL_WriteU16BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 16 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteU16BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU16BE)

### `sdl.write_u16_le`

`SDL_WriteU16LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 16 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteU16LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU16LE)

### `sdl.write_u32_be`

`SDL_WriteU32BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 32 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteU32BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU32BE)

### `sdl.write_u32_le`

`SDL_WriteU32LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 32 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteU32LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU32LE)

### `sdl.write_u64_be`

`SDL_WriteU64BE(resource<iostream>? dst, int value) -> bool`

Use this function to write 64 bits in native format to an sdl.IOStream as big-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in big-endian format.

[SDL_WriteU64BE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU64BE)

### `sdl.write_u64_le`

`SDL_WriteU64LE(resource<iostream>? dst, int value) -> bool`

Use this function to write 64 bits in native format to an sdl.IOStream as little-endian data.

SDL byteswaps the data only if necessary, so the application always specifies native format, and the data written will be in little-endian format.

[SDL_WriteU64LE on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU64LE)

### `sdl.write_u8`

`SDL_WriteU8(resource<iostream>? dst, int value) -> bool`

Use this function to write a byte to an sdl.IOStream.

[SDL_WriteU8 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_WriteU8)

### `sdl.abs`

`SDL_abs(int x) -> int`

Compute the absolute value of `x`.

[SDL_abs on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_abs)

### `sdl.acos`

`SDL_acos(float x) -> float`

Compute the arc cosine of `x`.

The definition of `y = acos(x)` is `x = cos(y)`.
Domain: `-1 <= x <= 1`
Range: `0 <= y <= Pi`
This function operates on double-precision floating point values, use SDL_acosf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_acos on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_acos)

### `sdl.acosf`

`SDL_acosf(float x) -> float`

Compute the arc cosine of `x`.

The definition of `y = acos(x)` is `x = cos(y)`.
Domain: `-1 <= x <= 1`
Range: `0 <= y <= Pi`
This function operates on single-precision floating point values, use SDL_acos for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_acosf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_acosf)

### `sdl.asin`

`SDL_asin(float x) -> float`

Compute the arc sine of `x`.

The definition of `y = asin(x)` is `x = sin(y)`.
Domain: `-1 <= x <= 1`
Range: `-Pi/2 <= y <= Pi/2`
This function operates on double-precision floating point values, use SDL_asinf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_asin on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_asin)

### `sdl.asinf`

`SDL_asinf(float x) -> float`

Compute the arc sine of `x`.

The definition of `y = asin(x)` is `x = sin(y)`.
Domain: `-1 <= x <= 1`
Range: `-Pi/2 <= y <= Pi/2`
This function operates on single-precision floating point values, use SDL_asin for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_asinf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_asinf)

### `sdl.atan`

`SDL_atan(float x) -> float`

Compute the arc tangent of `x`.

The definition of `y = atan(x)` is `x = tan(y)`.
Domain: `-INF <= x <= INF`
Range: `-Pi/2 <= y <= Pi/2`
This function operates on double-precision floating point values, use SDL_atanf for single-precision floats.
To calculate the arc tangent of y / x, use SDL_atan2.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_atan on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_atan)

### `sdl.atan2`

`SDL_atan2(float y, float x) -> float`

Compute the arc tangent of `y / x`, using the signs of x and y to adjust the result's quadrant.

The definition of `z = atan2(x, y)` is `y = x tan(z)`, where the quadrant of z is determined based on the signs of x and y.
Domain: `-INF <= x <= INF`, `-INF <= y <= INF`
Range: `-Pi <= y <= Pi`
This function operates on double-precision floating point values, use SDL_atan2f for single-precision floats.
To calculate the arc tangent of a single value, use SDL_atan.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_atan2 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_atan2)

### `sdl.atan2f`

`SDL_atan2f(float y, float x) -> float`

Compute the arc tangent of `y / x`, using the signs of x and y to adjust the result's quadrant.

The definition of `z = atan2(x, y)` is `y = x tan(z)`, where the quadrant of z is determined based on the signs of x and y.
Domain: `-INF <= x <= INF`, `-INF <= y <= INF`
Range: `-Pi <= y <= Pi`
This function operates on single-precision floating point values, use SDL_atan2 for double-precision floats.
To calculate the arc tangent of a single value, use SDL_atanf.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_atan2f on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_atan2f)

### `sdl.atanf`

`SDL_atanf(float x) -> float`

Compute the arc tangent of `x`.

The definition of `y = atan(x)` is `x = tan(y)`.
Domain: `-INF <= x <= INF`
Range: `-Pi/2 <= y <= Pi/2`
This function operates on single-precision floating point values, use SDL_atan for dboule-precision floats.
To calculate the arc tangent of y / x, use SDL_atan2f.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_atanf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_atanf)

### `sdl.ceil`

`SDL_ceil(float x) -> float`

Compute the ceiling of `x`.

The ceiling of `x` is the smallest integer `y` such that `y >= x`, i.e `x` rounded up to the nearest integer.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on double-precision floating point values, use SDL_ceilf for single-precision floats.

[SDL_ceil on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ceil)

### `sdl.ceilf`

`SDL_ceilf(float x) -> float`

Compute the ceiling of `x`.

The ceiling of `x` is the smallest integer `y` such that `y >= x`, i.e `x` rounded up to the nearest integer.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on single-precision floating point values, use SDL_ceil for double-precision floats.

[SDL_ceilf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ceilf)

### `sdl.copysign`

`SDL_copysign(float x, float y) -> float`

Copy the sign of one floating-point value to another.

The definition of copysign is that ``copysign(x, y) = abs(x) * sign(y)``.
Domain: `-INF <= x <= INF`, ``-INF <= y <= f``
Range: `-INF <= z <= INF`
This function operates on double-precision floating point values, use SDL_copysignf for single-precision floats.

[SDL_copysign on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_copysign)

### `sdl.copysignf`

`SDL_copysignf(float x, float y) -> float`

Copy the sign of one floating-point value to another.

The definition of copysign is that ``copysign(x, y) = abs(x) * sign(y)``.
Domain: `-INF <= x <= INF`, ``-INF <= y <= f``
Range: `-INF <= z <= INF`
This function operates on single-precision floating point values, use SDL_copysign for double-precision floats.

[SDL_copysignf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_copysignf)

### `sdl.cos`

`SDL_cos(float x) -> float`

Compute the cosine of `x`.

Domain: `-INF <= x <= INF`
Range: `-1 <= y <= 1`
This function operates on double-precision floating point values, use SDL_cosf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_cos on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_cos)

### `sdl.cosf`

`SDL_cosf(float x) -> float`

Compute the cosine of `x`.

Domain: `-INF <= x <= INF`
Range: `-1 <= y <= 1`
This function operates on single-precision floating point values, use SDL_cos for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_cosf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_cosf)

### `sdl.exp`

`SDL_exp(float x) -> float`

Compute the exponential of `x`.

The definition of `y = exp(x)` is `y = e^x`, where `e` is the base of the natural logarithm. The inverse is the natural logarithm, SDL_log.
Domain: `-INF <= x <= INF`
Range: `0 <= y <= INF`
The output will overflow if `exp(x)` is too large to be represented.
This function operates on double-precision floating point values, use SDL_expf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_exp on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_exp)

### `sdl.expf`

`SDL_expf(float x) -> float`

Compute the exponential of `x`.

The definition of `y = exp(x)` is `y = e^x`, where `e` is the base of the natural logarithm. The inverse is the natural logarithm, SDL_logf.
Domain: `-INF <= x <= INF`
Range: `0 <= y <= INF`
The output will overflow if `exp(x)` is too large to be represented.
This function operates on single-precision floating point values, use SDL_exp for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_expf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_expf)

### `sdl.fabs`

`SDL_fabs(float x) -> float`

Compute the absolute value of `x`

Domain: `-INF <= x <= INF`
Range: `0 <= y <= INF`
This function operates on double-precision floating point values, use SDL_fabsf for single-precision floats.

[SDL_fabs on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_fabs)

### `sdl.fabsf`

`SDL_fabsf(float x) -> float`

Compute the absolute value of `x`

Domain: `-INF <= x <= INF`
Range: `0 <= y <= INF`
This function operates on single-precision floating point values, use SDL_fabs for double-precision floats.

[SDL_fabsf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_fabsf)

### `sdl.floor`

`SDL_floor(float x) -> float`

Compute the floor of `x`.

The floor of `x` is the largest integer `y` such that `y <= x`, i.e `x` rounded down to the nearest integer.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on double-precision floating point values, use SDL_floorf for single-precision floats.

[SDL_floor on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_floor)

### `sdl.floorf`

`SDL_floorf(float x) -> float`

Compute the floor of `x`.

The floor of `x` is the largest integer `y` such that `y <= x`, i.e `x` rounded down to the nearest integer.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on single-precision floating point values, use SDL_floor for double-precision floats.

[SDL_floorf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_floorf)

### `sdl.fmod`

`SDL_fmod(float x, float y) -> float`

Return the floating-point remainder of `x / y`

Divides `x` by `y`, and returns the remainder.
Domain: `-INF <= x <= INF`, `-INF <= y <= INF`, `y != 0`
Range: `-y <= z <= y`
This function operates on double-precision floating point values, use SDL_fmodf for single-precision floats.

[SDL_fmod on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_fmod)

### `sdl.fmodf`

`SDL_fmodf(float x, float y) -> float`

Return the floating-point remainder of `x / y`

Divides `x` by `y`, and returns the remainder.
Domain: `-INF <= x <= INF`, `-INF <= y <= INF`, `y != 0`
Range: `-y <= z <= y`
This function operates on single-precision floating point values, use SDL_fmod for double-precision floats.

[SDL_fmodf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_fmodf)

### `sdl.isalnum`

`SDL_isalnum(int x) -> int`

Query if a character is alphabetic (a letter) or a number.

**WARNING**: Regardless of system locale, this will only treat ASCII values for English 'a-z', 'A-Z', and '0-9' as true.

[SDL_isalnum on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isalnum)

### `sdl.isalpha`

`SDL_isalpha(int x) -> int`

Query if a character is alphabetic (a letter).

**WARNING**: Regardless of system locale, this will only treat ASCII values for English 'a-z' and 'A-Z' as true.

[SDL_isalpha on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isalpha)

### `sdl.isblank`

`SDL_isblank(int x) -> int`

Report if a character is blank (a space or tab).

**WARNING**: Regardless of system locale, this will only treat ASCII values 0x20 (space) or 0x9 (tab) as true.

[SDL_isblank on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isblank)

### `sdl.iscntrl`

`SDL_iscntrl(int x) -> int`

Report if a character is a control character.

**WARNING**: Regardless of system locale, this will only treat ASCII values 0 through 0x1F, and 0x7F, as true.

[SDL_iscntrl on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_iscntrl)

### `sdl.isdigit`

`SDL_isdigit(int x) -> int`

Report if a character is a numeric digit.

**WARNING**: Regardless of system locale, this will only treat ASCII values '0' (0x30) through '9' (0x39), as true.

[SDL_isdigit on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isdigit)

### `sdl.isgraph`

`SDL_isgraph(int x) -> int`

Report if a character is any "printable" except space.

Be advised that "printable" has a definition that goes back to text terminals from the dawn of computing, making this a sort of special case function that is not suitable for Unicode (or most any) text management.
**WARNING**: Regardless of system locale, this is equivalent to `(SDL_isprint(x)) && ((x) != ' ')`.

[SDL_isgraph on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isgraph)

### `sdl.isinf`

`SDL_isinf(float x) -> int`

Return whether the value is infinity.

[SDL_isinf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isinf)

### `sdl.isinff`

`SDL_isinff(float x) -> int`

Return whether the value is infinity.

[SDL_isinff on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isinff)

### `sdl.islower`

`SDL_islower(int x) -> int`

Report if a character is lower case.

**WARNING**: Regardless of system locale, this will only treat ASCII values 'a' through 'z' as true.

[SDL_islower on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_islower)

### `sdl.isnan`

`SDL_isnan(float x) -> int`

Return whether the value is NaN.

[SDL_isnan on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isnan)

### `sdl.isnanf`

`SDL_isnanf(float x) -> int`

Return whether the value is NaN.

[SDL_isnanf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isnanf)

### `sdl.isprint`

`SDL_isprint(int x) -> int`

Report if a character is "printable".

Be advised that "printable" has a definition that goes back to text terminals from the dawn of computing, making this a sort of special case function that is not suitable for Unicode (or most any) text management.
**WARNING**: Regardless of system locale, this will only treat ASCII values ' ' (0x20) through '~' (0x7E) as true.

[SDL_isprint on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isprint)

### `sdl.ispunct`

`SDL_ispunct(int x) -> int`

Report if a character is a punctuation mark.

**WARNING**: Regardless of system locale, this is equivalent to `((SDL_isgraph(x)) && (!SDL_isalnum(x)))`.

[SDL_ispunct on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ispunct)

### `sdl.isspace`

`SDL_isspace(int x) -> int`

Report if a character is whitespace.

**WARNING**: Regardless of system locale, this will only treat the following ASCII values as true:
- space (0x20) - tab (0x09) - newline (0x0A) - vertical tab (0x0B) - form feed (0x0C) - return (0x0D)

[SDL_isspace on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isspace)

### `sdl.isupper`

`SDL_isupper(int x) -> int`

Report if a character is upper case.

**WARNING**: Regardless of system locale, this will only treat ASCII values 'A' through 'Z' as true.

[SDL_isupper on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isupper)

### `sdl.isxdigit`

`SDL_isxdigit(int x) -> int`

Report if a character is a hexadecimal digit.

**WARNING**: Regardless of system locale, this will only treat ASCII values 'A' through 'F', 'a' through 'f', and '0' through '9', as true.

[SDL_isxdigit on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_isxdigit)

### `sdl.itoa`

`SDL_itoa(int value, int radix) -> int, string`

Convert an integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget possible negative signs, null terminator bytes, etc).

[SDL_itoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_itoa)

### `sdl.lltoa`

`SDL_lltoa(int value, int radix) -> int, string`

Convert a long long integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget possible negative signs, null terminator bytes, etc).

[SDL_lltoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_lltoa)

### `sdl.log10`

`SDL_log10(float x) -> float`

Compute the base-10 logarithm of `x`.

Domain: `0 < x <= INF`
Range: `-INF <= y <= INF`
It is an error for `x` to be less than or equal to 0.
This function operates on double-precision floating point values, use SDL_log10f for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_log10 on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_log10)

### `sdl.log10f`

`SDL_log10f(float x) -> float`

Compute the base-10 logarithm of `x`.

Domain: `0 < x <= INF`
Range: `-INF <= y <= INF`
It is an error for `x` to be less than or equal to 0.
This function operates on single-precision floating point values, use SDL_log10 for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_log10f on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_log10f)

### `sdl.logf`

`SDL_logf(float x) -> float`

Compute the natural logarithm of `x`.

Domain: `0 < x <= INF`
Range: `-INF <= y <= INF`
It is an error for `x` to be less than or equal to 0.
This function operates on single-precision floating point values, use SDL_log for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_logf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_logf)

### `sdl.lround`

`SDL_lround(float x) -> int`

Round `x` to the nearest integer representable as a long

Rounds `x` to the nearest integer. Values halfway between integers will be rounded away from zero.
Domain: `-INF <= x <= INF`
Range: `MIN_LONG <= y <= MAX_LONG`
This function operates on double-precision floating point values, use SDL_lroundf for single-precision floats. To get the result as a floating-point type, use SDL_round.

[SDL_lround on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_lround)

### `sdl.lroundf`

`SDL_lroundf(float x) -> int`

Round `x` to the nearest integer representable as a long

Rounds `x` to the nearest integer. Values halfway between integers will be rounded away from zero.
Domain: `-INF <= x <= INF`
Range: `MIN_LONG <= y <= MAX_LONG`
This function operates on single-precision floating point values, use SDL_lround for double-precision floats. To get the result as a floating-point type, use SDL_roundf.

[SDL_lroundf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_lroundf)

### `sdl.ltoa`

`SDL_ltoa(int value, int radix) -> int, string`

Convert a long integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget possible negative signs, null terminator bytes, etc).

[SDL_ltoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ltoa)

### `sdl.modf`

`SDL_modf(float x) -> float, float`

Split `x` into integer and fractional parts

This function operates on double-precision floating point values, use SDL_modff for single-precision floats.

[SDL_modf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_modf)

### `sdl.modff`

`SDL_modff(float x) -> float, float`

Split `x` into integer and fractional parts

This function operates on single-precision floating point values, use SDL_modf for double-precision floats.

[SDL_modff on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_modff)

### `sdl.pow`

`SDL_pow(float x, float y) -> float`

Raise `x` to the power `y`

Domain: `-INF <= x <= INF`, `-INF <= y <= INF`
Range: `-INF <= z <= INF`
If `y` is the base of the natural logarithm (e), consider using SDL_exp instead.
This function operates on double-precision floating point values, use SDL_powf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_pow on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_pow)

### `sdl.powf`

`SDL_powf(float x, float y) -> float`

Raise `x` to the power `y`

Domain: `-INF <= x <= INF`, `-INF <= y <= INF`
Range: `-INF <= z <= INF`
If `y` is the base of the natural logarithm (e), consider using SDL_exp instead.
This function operates on single-precision floating point values, use SDL_pow for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_powf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_powf)

### `sdl.rand`

`SDL_rand(int n) -> int`

Generate a pseudo-random number less than n for positive n

The method used is faster and of better quality than `rand() % n`. Odds are roughly 99.9% even for n = 1 million. Evenness is better for smaller n, and much worse as n gets bigger.
Example: to simulate a d6 use `SDL_rand(6) + 1` The +1 converts 0..5 to 1..6
If you want to generate a pseudo-random number in the full range of Sint32, you should use: (Sint32)SDL_rand_bits()
If you want reproducible output, be sure to initialize with SDL_srand() first.
There are no guarantees as to the quality of the random sequence produced, and this should not be used for security (cryptography, passwords) or where money is on the line (loot-boxes, casinos). There are many random number libraries available with different characteristics and you should pick one of those to meet any serious needs.

[SDL_rand on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_rand)

### `sdl.rand_bits`

`SDL_rand_bits() -> int`

Generate 32 pseudo-random bits.

You likely want to use SDL_rand() to get a psuedo-random number instead.
There are no guarantees as to the quality of the random sequence produced, and this should not be used for security (cryptography, passwords) or where money is on the line (loot-boxes, casinos). There are many random number libraries available with different characteristics and you should pick one of those to meet any serious needs.

[SDL_rand_bits on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_rand_bits)

### `sdl.randf`

`SDL_randf() -> float`

Generate a uniform pseudo-random floating point number less than 1.0

If you want reproducible output, be sure to initialize with SDL_srand() first.
There are no guarantees as to the quality of the random sequence produced, and this should not be used for security (cryptography, passwords) or where money is on the line (loot-boxes, casinos). There are many random number libraries available with different characteristics and you should pick one of those to meet any serious needs.

[SDL_randf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_randf)

### `sdl.round`

`SDL_round(float x) -> float`

Round `x` to the nearest integer.

Rounds `x` to the nearest integer. Values halfway between integers will be rounded away from zero.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on double-precision floating point values, use SDL_roundf for single-precision floats. To get the result as an integer type, use SDL_lround.

[SDL_round on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_round)

### `sdl.roundf`

`SDL_roundf(float x) -> float`

Round `x` to the nearest integer.

Rounds `x` to the nearest integer. Values halfway between integers will be rounded away from zero.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on single-precision floating point values, use SDL_round for double-precision floats. To get the result as an integer type, use SDL_lroundf.

[SDL_roundf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_roundf)

### `sdl.tan`

`SDL_tan(float x) -> float`

Compute the tangent of `x`.

Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`
This function operates on double-precision floating point values, use SDL_tanf for single-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_tan on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_tan)

### `sdl.tanf`

`SDL_tanf(float x) -> float`

Compute the tangent of `x`.

Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`
This function operates on single-precision floating point values, use SDL_tan for double-precision floats.
This function may use a different approximation across different versions, platforms and configurations. i.e, it can return a different value given the same input on different machines or operating systems, or if SDL is updated.

[SDL_tanf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_tanf)

### `sdl.tolower`

`SDL_tolower(int x) -> int`

Convert low-ASCII English letters to lowercase.

**WARNING**: Regardless of system locale, this will only convert ASCII values 'A' through 'Z' to lowercase.
This function returns the lowercase equivalent of `x`. If a character cannot be converted, or is already lowercase, this function returns `x`.

[SDL_tolower on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_tolower)

### `sdl.toupper`

`SDL_toupper(int x) -> int`

Convert low-ASCII English letters to uppercase.

**WARNING**: Regardless of system locale, this will only convert ASCII values 'a' through 'z' to uppercase.
This function returns the uppercase equivalent of `x`. If a character cannot be converted, or is already uppercase, this function returns `x`.

[SDL_toupper on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_toupper)

### `sdl.trunc`

`SDL_trunc(float x) -> float`

Truncate `x` to an integer.

Rounds `x` to the next closest integer to 0. This is equivalent to removing the fractional part of `x`, leaving only the integer part.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on double-precision floating point values, use SDL_truncf for single-precision floats.

[SDL_trunc on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_trunc)

### `sdl.truncf`

`SDL_truncf(float x) -> float`

Truncate `x` to an integer.

Rounds `x` to the next closest integer to 0. This is equivalent to removing the fractional part of `x`, leaving only the integer part.
Domain: `-INF <= x <= INF`
Range: `-INF <= y <= INF`, y integer
This function operates on single-precision floating point values, use SDL_trunc for double-precision floats.

[SDL_truncf on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_truncf)

### `sdl.uitoa`

`SDL_uitoa(int value, int radix) -> int, string`

Convert an unsigned integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget null terminator bytes, etc).

[SDL_uitoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_uitoa)

### `sdl.ulltoa`

`SDL_ulltoa(int value, int radix) -> int, string`

Convert an unsigned long long integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget null terminator bytes, etc).

[SDL_ulltoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ulltoa)

### `sdl.ultoa`

`SDL_ultoa(int value, int radix) -> int, string`

Convert an unsigned long integer into a string.

This requires a radix to specified for string format. Specifying 10 produces a decimal number, 16 hexadecimal, etc. Must be in the range of 2 to 36.
Note that this function will overflow a buffer if `str` is not large enough to hold the output! It may be safer to use SDL_snprintf to clamp output, or SDL_asprintf to allocate a buffer. Otherwise, it doesn't hurt to allocate much more space than you expect to use (and don't forget null terminator bytes, etc).

[SDL_ultoa on the SDL wiki](https://wiki.libsdl.org/SDL3/SDL_ultoa)

