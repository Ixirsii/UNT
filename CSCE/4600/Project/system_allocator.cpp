#include "system_allocator.h"
#include <ciso646>
#include <cstddef>
#include <cstdlib>
#include "allocator.h"

/*!
 *  \brief    Default constructor
 *  \param max_memory The maximum amount of memory available to the allocator
 *  to allocate to processes
 */
SystemAllocator::SystemAllocator(const size_t max_memory) noexcept
    : Allocator(max_memory), allocated_memory_(0) {
}

/*!
 *  \brief    Call malloc to allocate memory
 *  \param memory How much memory needs to be allocated
 *  \return   a pointer to the start of the memory block if allocation was
 *            successful, otherwise NULL
 */
void* SystemAllocator::allocate(const std::size_t memory) noexcept {
  if (not allocateMemory(memory))
    return NULL;
  return malloc(memory);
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
bool SystemAllocator::allocateMemory(const std::size_t memory) noexcept {
  if (not (allocated_memory_ + memory < getMaxMemory()))
    return false;
  allocated_memory_ += memory;
  return true;
}

/*!
 *  \brief    Call free to deallocate (free) memory
 *  \param process A process with allocated memory that needs to be deallocated
 */
void SystemAllocator::deallocate(void* ptr, std::size_t size) noexcept {
  deallocateMemory(size);
  free(ptr);
}

/*!
 *  \brief    Deallocate (free) a block of memory
 *
 *  Subtracts memory from allocated_memory_, increasing the total available
 *  free memory.
 *
 *  \param memory How much memory needs to be deallocated
 */
void SystemAllocator::deallocateMemory(const std::size_t memory) noexcept {
  allocated_memory_ -= memory;
}

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
