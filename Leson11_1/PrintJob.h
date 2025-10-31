#pragma once
#include <string>

class PrintJob {
private:
    std::string user;
    std::string document;
    int priority;
    int jobId;

public:
    PrintJob() = default;
    PrintJob(const std::string& user, const std::string& document, int priority, int jobId);

    std::string getUser() const;
    std::string getDocument() const;
    int getPriority() const;
    int getJobId() const;
};