#include "rr.h"
#include <ciso646>
#include <cstddef>
#include <vector>
#include "allocator.h"
#include "process.h"

/*!
 *  \brief    Create a new RRScheduler
 *  \param    num_processors The number of processors to use for scheduling
 */
RRScheduler::RRScheduler(const std::size_t num_processors,
                         Allocator& allocator) noexcept
    : Scheduler(num_processors, allocator) {
}

/*!
 *  \brief    Schedule each process with Round Robin
 *
 *  The initial ready_queue should only contain 1 process (the one that arrives
 *  at 0). The process is run for the quantum time, which conveniently is
 *  enough time for the next process to arrive and start.
 *  Each process is run in turn for the quantum amount of time, and when a
 *  process is complete it is removed from the ready queue. This allows the
 *  loop to run until the ready queue is empty
 */
void RRScheduler::run() noexcept {
  std::vector<Process*> ready_queue;
  std::vector<Process*>::iterator iter;
  ready_queue = schedule(ready_queue, 0);
  iter = ready_queue.begin();

  while (not ready_queue.empty()) {
    Processor& processor = getProcessor();
    printProcess(**iter);
    processor.quantum(**iter);
    if (running())
      ready_queue = schedule(ready_queue, processor.getCurrentTime());
    if ((*iter)->complete()) {
      getAllocator().deallocate((*iter)->getMemory(), (*iter)->getMemorySize());
      iter = ready_queue.erase(iter);
    }
    else
      ++iter;
    if (iter == ready_queue.end())
      iter = ready_queue.begin();
  }
  printStatistics();
}

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
