#ifndef BLOCK_ALLOCATOR_H_
#define BLOCK_ALLOCATOR_H_

#include <cstddef>
#include <unordered_map>
#include "allocator.h"
#include "process.h"

/*! \class    BlockAllocator block_allocator.h "block_allocator.h"
 *  \brief    Manually allocate blocks from one large block
 */
class BlockAllocator : public Allocator {
public:
  explicit BlockAllocator(const size_t max_memory) noexcept;
  virtual ~BlockAllocator() noexcept;

  virtual void* allocate(const std::size_t memory) noexcept;
  virtual void deallocate(void* ptr, std::size_t size) noexcept;

private:
  /*!  */
  void* block_;
  /*!  */
  std::unordered_map<void*, void*> holes_;

  void compressHoles() noexcept;
  void my_free(void* ptr, std::size_t size) noexcept;
  void* my_malloc(const std::size_t memory) noexcept;
  void* worstFit(std::size_t memory);
};

#endif // BLOCK_ALLOCATOR_H_

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
