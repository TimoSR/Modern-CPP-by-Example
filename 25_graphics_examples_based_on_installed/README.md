# Folder: 25_graphics_examples_based_on_installed

All commands below are run from project root:  
`C:\Users\timot\code\2026\Codex-Test\LearningCPP\cpp_quickstart_cheatsheet`

## Subfolders
- 01_graphics_stack_detection
- 02_opengl_frame_pattern
- 03_vulkan_frame_pattern
- 04_directx12_frame_pattern
- 05_wgpu_frame_pattern

## Run Entire Package
```powershell
.\run_all_tests.ps1
```

## Note About Current Machine

From current checks in this environment:
- Vulkan runtime tooling is available (`vulkaninfo`)
- Rust toolchain is available (`cargo`)
- CMake/Ninja were missing in current shell

So this section focuses on runnable graphics architecture patterns without requiring SDK link setup inside the tests.
