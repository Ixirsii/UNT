#ifndef MEM_SCHEDULER_H_
#define MEM_SCHEDULER_H_

#include <vector>
#include "allocator.h"
#include "process.h"
#include "processor.h"
#include "scheduler.h"

class MemoryScheduler : public Scheduler {
public:
  explicit MemoryScheduler(Allocator& allocator);

  virtual void run() noexcept;

private:
  Allocator& allocator_;
  std::vector<Process> ready_queue_;
  std::vector<Process> memory_queue_;

  bool runFromMemQueue();
  bool runFromReadyQueue();
};

#endif // MEM_SCHEDULER_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
