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

std::size_t Allocator::getMaxMemory() const noexcept {
  return max_memory_;
}

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
