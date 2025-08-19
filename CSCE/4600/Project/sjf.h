#ifndef SJF_H_
#define SJF_H_

#include <cstddef>
#include "allocator.h"
#include "scheduler.h"

class SJFScheduler : public Scheduler {
public:
  explicit SJFScheduler(const std::size_t num_processors,
                        Allocator& allocator) noexcept;

  virtual void run() noexcept;
};

#endif // SJF_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
