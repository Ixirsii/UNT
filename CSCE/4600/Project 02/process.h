#ifndef PROCESS_H_
#define PROCESS_H_

#include <cstddef>
#include <cstring>
#include <string>
#include <stdlib.h>

class Process {
public:
  /*! Context switch penalty time */
  static const std::size_t PENALTY = 10;
  /*! Number of processes to generate */
  const static std::size_t PROCESSES = 50;

  explicit Process();
  /*explicit Process(const Process& copy) = default;
  explicit Process(Process&& move) noexcept = default;
  virtual ~Process() noexcept = default;
  Process& operator=(const Process& copy) = default;
  Process& operator=(Process&& move) noexcept = default;*/

  std::size_t burst(const std::size_t burst_time) noexcept;
  bool complete() const noexcept;
  std::size_t getArrivalTime() const noexcept;
  void* getMemory() noexcept;
  std::size_t getMemorySize() const noexcept;
  std::size_t getProcessID() const noexcept;
  std::size_t getRemainingTime() const noexcept;
  std::size_t getTotalBurstTime() const noexcept;
  void setMemory(void* memory) noexcept;

private:
  /*! Process id */
  std::size_t process_id_;
  /*! Arrival time */
  std::size_t arrival_time_;
  /*! Total burst time */
  std::size_t burst_time_;
  /*! Memory footprint */
  std::size_t memory_size_;
  /*! Remaining burst time */
  std::size_t remaining_time_;
  /*!  */
  void* memory_;

  std::size_t genArrivalTime() const noexcept;
  std::size_t genBurstTime() const noexcept;
  std::size_t genMemorySize() const noexcept;
  std::size_t genProcessID() const noexcept;
};

#endif // PROCESS_H_

/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
