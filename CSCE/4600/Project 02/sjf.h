#ifndef SJF_H_
#define SJF_H_

#include "scheduler.h"

class SJFScheduler : public Scheduler {
public:
  explicit SJFScheduler(const int num_processors) noexcept;

  virtual void run() noexcept;
};

#endif // SJF_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
