#ifndef SYSTEM_ALLOCATOR_H_
#define SYSTEM_ALLOCATOR_H_

#include <cstddef>
#include "allocator.h"
#include "process.h"

/*! \class    SystemAllocator system_allocator.h "system_allocator.h"
 *  \brief    Allocator wrapper for malloc and free
 *
 *  SystemAllocator uses calls to malloc and free to let the operating system
 *  allocate and deallocate memory for each process.
 */
class SystemAllocator : public Allocator {
public:
  explicit SystemAllocator(const size_t max_memory) noexcept;
  //virtual ~SystemAllocator() noexcept = default;

  virtual void* allocate(const std::size_t memory) noexcept;
  virtual void deallocate(void* ptr, std::size_t size) noexcept;

private:
  std::size_t allocated_memory_;

  bool allocateMemory(const std::size_t memory) noexcept;
  void deallocateMemory(const std::size_t memory) noexcept;
};

#endif // SYSTEM_ALLOCATOR_H_

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
