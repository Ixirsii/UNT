#ifndef RR_H_
#define RR_H_

#include "scheduler.h"

class RRScheduler : public Scheduler {
public:
  explicit RRScheduler(const int num_processors) noexcept;

  virtual void run() noexcept;
};

#endif // RR_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
