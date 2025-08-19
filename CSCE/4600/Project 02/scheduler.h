#ifndef SCHEDULER_H_
#define SCHEDULER_H_

#include <vector>
#include "process.h"
#include "processor.h"

class Scheduler {
public:
  explicit Scheduler(const int num_processors) noexcept;

  bool running() const noexcept;
  void printProcesses() const noexcept;
  virtual void run() noexcept = 0;
  void statistics() noexcept;

protected:
  Processor& getProcessor();
  void printProcess(const Process& process) const noexcept;
  void printStatistics() const noexcept;
  std::vector<Process>& schedule(std::vector<Process>& ready_queue,
                                 unsigned int system_time);

private:
  /*! List of generated Processes */
  std::vector<Process> processes;
  /*! Iterator for processes */
  std::vector<Process>::iterator iter;
  /*! Array of Processors */
  Processor processors[4];
  /*! How many CPUs/Processors are being used */
  int num_processors;

  std::vector<Process> generate() const noexcept;
};

#endif // SCHEDULER_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
