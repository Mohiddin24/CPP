cc_library(
    name = "train_booking_lib",
    srcs = [
        "source/utils.cpp",
        "source/Models/UserModel.cpp",
    ],
    hdrs = glob(["include/**/*.hpp"]),
    includes = ["include"],
    visibility = ["//visibility:public"],
)

cc_binary(
    name = "train_booking_app",
    srcs = ["main.cpp"],
    deps = [":train_booking_lib"],
)