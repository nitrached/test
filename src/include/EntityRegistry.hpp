/**
 * @file EntityRegistry.hpp
 * @brief Entity management system
 */

#pragma once

#include <cstdint>

using EntityId = uint32_t;

/**
 * @class EntityRegistry
 * @brief Manages the lifecycle of entities
 * 
 * Example usage:
 * @code
 * EntityRegistry registry;
 * auto entity = registry.create();
 * registry.destroy(entity);
 * @endcode
 */
class EntityRegistry {
public:
    /**
     * @brief Creates a new entity
     * @return Unique entity identifier
     */
    EntityId create();
    
    /**
     * @brief Destroys an entity
     * @param id Entity to destroy
     */
    void destroy(EntityId id);
    
private:
    EntityId nextId_ = 0;
};