#ifndef TRAIN_BOOKING_SYSTEM_RESULT_HPP
#define TRAIN_BOOKING_SYSTEM_RESULT_HPP

#include <string>

template <typename T>
class Result {
    public:
    bool ok;
    T value;
    std::string error;

    static Result<T> success(T v) { return {true, v, ""}; }
    static Result<T> fail(const std::string& err) { return {false, T{}, err}; }
};

#endif //TRAIN_BOOKING_SYSTEM_RESULT_HPP