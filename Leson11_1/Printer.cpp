#include "Printer.h"
#include <iostream>

Printer::Printer(int queueSize) : printQueue(queueSize) {
    nextJobId = 1;
    jobsPrinted = 0;
}

void Printer::addPrintJob(const std::string& user, const std::string& document, int priority) {
    PrintJob newJob(user, document, priority, nextJobId++);
    printQueue.Add(newJob, priority);
    std::cout << "Job added: " << document << " (User: " << user << ")\n";
}

void Printer::processNextJob() {
    if (printQueue.IsEmpty()) {
        std::cout << "Print queue is empty!\n";
        return;
    }

    PrintJob job = printQueue.Extract();
    printHistory.push_back(job);
    jobsPrinted++;

    std::cout << "Printing: " << job.getDocument() << " (User: " << job.getUser() << ")\n";
}

void Printer::showPrintQueue() const {
    std::cout << "Jobs in queue: " << printQueue.getCount() << "\n";
}

void Printer::showStatistics() const {
    std::cout << "Printed: " << jobsPrinted << "\n";
    std::cout << "In queue: " << printQueue.getCount() << "\n";
}

bool Printer::isQueueEmpty() const {
    return printQueue.IsEmpty();
}