# Changelog

All notable changes to alloc will be documented in this file.

This project follows [Semantic Versioning](https://semver.org/).


=======
## [1.1.0] - 2026-12-01

### Added
- Added `reset()` method to reset memory pool usage.
- Added support for reusing previously allocated pool memory.
- Added reset functionality tests.

## [1.0.0] - 2026-11-30

### Added
- Initial memory pool implementation.
- Bump allocation strategy.
- Contiguous memory storage.
- Allocation capacity checking.
- Automatic memory cleanup through destructors.
- CMake build configuration.
- Basic usage example.
- Initial test suite.
- MIT License.
- Contribution guidelines.

### Infrastructure
- Established project directory structure.
- Added C++17 requirement.
- Added CTest integration.
