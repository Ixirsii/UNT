#ifndef PROCESSOR_H_
#define PROCESSOR_H_

#include <vector>
#include "process.h"

class Processor {
public:
  explicit Processor() noexcept;

  unsigned int getAvgWaitTime() const noexcept;
  unsigned int getCurrentTime() const noexcept;
  unsigned int getPenalty() const noexcept;
  void quantum(Process& process) noexcept;
  void run(Process& process) noexcept;
  void setCurrentTime(unsigned int current_time) noexcept;

private:
  static const int QUANTUM = 50;
  unsigned int avg_wait_;
  unsigned int current_time_;
  unsigned int penalty_;
};

#endif // PROCESSOR_H_

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
