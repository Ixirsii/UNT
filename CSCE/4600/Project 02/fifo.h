#ifndef FIFO_H_
#define FIFO_H_

#include "scheduler.h"

class FIFOScheduler : public Scheduler {
public:
  explicit FIFOScheduler(const int num_processors);

  virtual void run() noexcept;
};

#endif // FIFO_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
