#pragma once
#include "PrintJob.h"
#include "QueuePriority.h"
#include <vector>

class Printer {
private:
    QueuePriority<PrintJob> printQueue;
    std::vector<PrintJob> printHistory;
    int nextJobId;
    int jobsPrinted;

public:
    Printer(int queueSize = 100);

    void addPrintJob(const std::string& user, const std::string& document, int priority);
    void processNextJob();
    void showPrintQueue() const;
    void showStatistics() const;
    bool isQueueEmpty() const;
};