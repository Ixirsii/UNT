#include "fifo.h"
#include "scheduler.h"

/*!
 *  \brief    Create a new FIFOScheduler
 *  \param    num_processors The number of processors to use for scheduling
 */
FIFOScheduler::FIFOScheduler(const int num_processors)
    : Scheduler(num_processors) {
}

/*!
 *  \brief    Schedule each process with First-In-First-Out
 *
 *  The initial ready_queue should only contain 1 process (the one that arrives
 *  at 0). Upon completion of the first process, the schedule function should
 *  add all processes that arrived during the scheduling of the first process
 *  so the function can keep iterating. This works because the burst time for
 *  each process is greater than the arrival time.
 */
void FIFOScheduler::run() noexcept {
  std::vector<Process> ready_queue;
  std::vector<Process>::iterator iter;
  ready_queue = schedule(ready_queue, 0);

  for (iter = ready_queue.begin(); iter not_eq ready_queue.end(); ) {
    Processor& processor = getProcessor();
    ready_queue = schedule(ready_queue, processor.getCurrentTime());
    processor.run(std::move(*iter));
    /* The value iter points to is in an undefined state, pop off the undefined
     * value. This is basically equivalent to a pop_front function */
    iter = ready_queue.erase(iter);
  }
  printStatistics();
}

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
