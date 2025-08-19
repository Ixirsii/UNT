#ifndef ALLOCATOR_H_
#define ALLOCATOR_H_

#include <cstddef>
#include <vector>
#include "process.h"

/*! \class    Allocator allocator.h "allocator.h"
 *  \brief    Allocates memory for processes
 *
 *  Allocator is a base class which defines behavior for memory allocators. An
 *  allocator has a maximum memory size which determines how much memory can be
 *  allocated to processes globally. The base class also keeps track of how
 *  much memory has been allocated, although it leaves the actual allocation to
 *  its deriving classes through the pure virtual methods allocate and
 *  deallocate.
 *
 *  \sa       Allocator::allocate
 *  \sa       Allocator::deallocate
 */
class Allocator {
public:
  explicit Allocator(const std::size_t max_memory) noexcept;
  virtual ~Allocator() noexcept = default;

  static size_t getMemoryPercentage(const std::vector<Process>& processes,
                                    const float percentage) noexcept;
  /*!
   *  \brief    Allocate a block of memory for a process
   *  \param memory How much memory needs to be allocated
   *  \return   a pointer to the start of the memory block if allocation was
   *            successful, otherwise NULL
   */
  virtual void* allocate(const std::size_t memory) noexcept = 0;
  /*!
   *  \brief    Deallocate (free) memory
   *  \param process A process with allocated memory that needs to be
   *            deallocated
   */
  virtual void deallocate(Process& process) noexcept = 0;
  std::size_t getAllocatedMemory() const noexcept;
  std::size_t getMaxMemory() const noexcept;

protected:
  bool allocateMemory(const std::size_t memory) noexcept;
  void deallocateMemory(const std::size_t memory) noexcept;

private:
  std::size_t allocated_memory_;
  std::size_t max_memory_;
};

#endif // ALLOCATOR_H_

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
