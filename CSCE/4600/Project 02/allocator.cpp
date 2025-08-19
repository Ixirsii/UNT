#include "allocator.h"
#include <ciso646>
#include <cstddef>

/*!
 *  \brief    Default constructor
 *  \param max_memory The maximum amount of memory available to the allocator
 *  to allocate to processes
 */
Allocator::Allocator(const std::size_t max_memory) noexcept
    : max_memory_(max_memory) {
}

/*!
 *  \brief    Allocate a block of memory for a process
 *
 *  Checks if there is enough total memory available to allocate, and if there
 *  is adds the newly allocated memory to allocated_memory_.
 *
 *  \param memory How much memory needs to be allocated
 *  \return   true if there is enough memory to allocate, otherwise false
 */
bool Allocator::allocateMemory(const std::size_t memory) noexcept {
  if (not (allocated_memory_ + memory < max_memory_))
    return false;
  allocated_memory_ += memory;
  return true;
}

/*!
 *  \brief    Deallocate (free) a block of memory
 *
 *  Subtracts memory from allocated_memory_, increasing the total available
 *  free memory.
 *
 *  \param memory How much memory needs to be deallocated
 */
void Allocator::deallocateMemory(const std::size_t memory) noexcept {
  allocated_memory_ -= memory;
}

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
