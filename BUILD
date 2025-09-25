proto_library(
    name = "greeter_proto",
    srcs = ["proto/greeter.proto"],
)

cpp_grpc_library(
    name = "greeter_grpc",
    deps = [":greeter_proto"],
)
