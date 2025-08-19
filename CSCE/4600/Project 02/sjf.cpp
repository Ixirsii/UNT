#include "sjf.h"
#include <algorithm>
#include <ciso646>
#include <vector>
#include "process.h"

/*! \struct   Compare
 *  \brief    Comparison data structure used to sort Processes
 *
 *  Data structure with just an operator() function used by std::sort to sort
 *  the ready queue
 */
struct Compare {
  /*!
   *  \brief  Check if a Process's burst time is less than another Process
   *  \param  p1  The first Process to be compared with p2
   *  \param  p2  The second Process to be compared with p1
   *  \return true if p1's remaining burst time is less than p2's
   */
  bool operator()(const Process& p1, const Process& p2) {
    return p1.getRemainingTime() <= p2.getRemainingTime();
  }
};

/*!
 *  \brief    Create a new SJFScheduler
 *  \param    num_processors The number of processors to use for scheduling
 */
SJFScheduler::SJFScheduler(const int num_processors) noexcept
    : Scheduler(num_processors) {
}

/*!
 *  \brief    Schedule each process with Shortest Job First
 */
void SJFScheduler::run() noexcept {
  std::vector<Process> ready_queue;
  std::vector<Process>::iterator iter;
  ready_queue = schedule(ready_queue, 0);
  // Run SJF
  for (iter = ready_queue.begin(); iter not_eq ready_queue.end(); ) {
    std::sort(ready_queue.begin(), ready_queue.end(), Compare());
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
