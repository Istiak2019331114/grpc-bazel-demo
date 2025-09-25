#include "proto/greeter.grpc.pb.h"
#include <grpcpp/grpcpp.h>
#include <iostream>

int main() {
    auto channel = grpc::CreateChannel("localhost:50051", grpc::InsecureChannelCredentials());
    greeter::Greeter::Stub stub(channel);

    greeter::HelloRequest request;
    request.set_name("Bazel");
    greeter::HelloReply reply;
    grpc::ClientContext context;

    auto status = stub.SayHello(&context, request, &reply);
    if (status.ok()) {
        std::cout << "Server reply: " << reply.message() << std::endl;
    } else {
        std::cout << "RPC failed" << std::endl;
    }
    return 0;
}
