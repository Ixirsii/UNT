#include "system_allocator.h"
#include <ciso646>
#include <cstddef>
#include <cstdlib>
#include "allocator.h"
#include "process.h"

/*!
 *  \brief    Default constructor
 *  \param max_memory The maximum amount of memory available to the allocator
 *  to allocate to processes
 */
SystemAllocator::SystemAllocator(const size_t max_memory) noexcept
    : Allocator(max_memory) {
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
 *  \brief    Call free to deallocate (free) memory
 *  \param process A process with allocated memory that needs to be deallocated
 */
void SystemAllocator::deallocate(Process& process) noexcept {
  deallocateMemory(process.getMemorySize());
  free(process.getMemory());
}

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
