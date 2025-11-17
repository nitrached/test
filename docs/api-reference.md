# API Reference

## C++ API Documentation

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