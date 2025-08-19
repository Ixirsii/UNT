#ifndef SCHEDULER_H_
#define SCHEDULER_H_

#include <cstddef>
#include <vector>
#include "allocator.h"
#include "process.h"
#include "processor.h"

class Scheduler {
public:
  explicit Scheduler(const std::size_t num_processors,
                     Allocator& allocator) noexcept;
  explicit Scheduler(const std::size_t num_processors,
                     Allocator& allocator,
                     std::vector<Process> processes) noexcept;

  static std::vector<Process> generate(std::size_t num_processes) noexcept;
  void printProcesses() const noexcept;
  virtual void run() noexcept = 0;
  bool running() const noexcept;
  void statistics() noexcept;

protected:
  Allocator& getAllocator() noexcept;
  Processor& getProcessor() noexcept;
  void printProcess(const Process& process) const noexcept;
  void printStatistics() const noexcept;
  std::vector<Process*>& schedule(std::vector<Process*>& ready_queue,
                                 std::size_t system_time);

private:
  /*! Allocator for process memory */
  Allocator& allocator_;
  /*! List of generated Processes */
  std::vector<Process> processes_;
  /*! Queue of processes waiting for available memory */
  std::vector<Process*> memory_queue_;
  /*! Iterator for processes */
  std::vector<Process>::iterator iter_;
  /*! Array of Processors */
  Processor processors_[4];
  /*! How many CPUs/Processors are being used */
  std::size_t num_processors_;

  std::vector<Process*>& scheduleFromMemQueue(
      std::vector<Process*>& ready_queue) noexcept;
  std::vector<Process*>& scheduleFromQueue(
      std::vector<Process*>& ready_queue, std::size_t system_time) noexcept;
};

#endif // SCHEDULER_H_

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
