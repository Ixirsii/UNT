#ifndef FIFO_H_
#define FIFO_H_

#include <cstddef>
#include <vector>
#include "allocator.h"
#include "process.h"
#include "scheduler.h"

class FIFOScheduler : public Scheduler {
public:
  explicit FIFOScheduler(const std::size_t num_processors,
                         Allocator& allocator) noexcept;
  explicit FIFOScheduler(const std::size_t num_processors,
                         Allocator& allocator,
                         std::vector<Process> processes) noexcept;

  virtual void run() noexcept;
};

#endif // FIFO_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
