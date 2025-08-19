#ifndef RR_H_
#define RR_H_

#include <cstddef>
#include "allocator.h"
#include "scheduler.h"

class RRScheduler : public Scheduler {
public:
  explicit RRScheduler(const std::size_t num_processors,
                       Allocator& allocator) noexcept;

  virtual void run() noexcept;
};

#endif // RR_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
