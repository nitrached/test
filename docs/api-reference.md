# API Reference

## C++ API Documentation

The complete C++ API reference is generated with Doxygen.

!!! info "Doxygen Location"
    For now, run `doxygen Doxyfile` locally to generate the API documentation.
    It will be available at `doxygen/html/index.html`.

## Quick Links (will be available after Doxygen generation)

### Core Classes

- EntityRegistry - Entity management
- Component - Base component interface
- System - Base system interface

## Example Usage

```cpp
#include "EntityRegistry.hpp"

int main() {
    EntityRegistry registry;
    
    // Create entity
    auto entity = registry.create();
    
    // Add component
    registry.add<Position>(entity, 10.f, 20.f);
    
    return 0;
}
```

## Building Documentation Locally

```bash
# Generate Doxygen docs
doxygen Doxyfile

# Serve MkDocs locally
mkdocs serve
```
