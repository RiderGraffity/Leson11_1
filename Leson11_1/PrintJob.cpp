#include "PrintJob.h"

PrintJob::PrintJob(const std::string& user, const std::string& document, int priority, int jobId)
    : user(user), document(document), priority(priority), jobId(jobId) {
}

std::string PrintJob::getUser() const {
    return user;
}

std::string PrintJob::getDocument() const {
    return document;
}

int PrintJob::getPriority() const {
    return priority;
}

int PrintJob::getJobId() const {
    return jobId;
}