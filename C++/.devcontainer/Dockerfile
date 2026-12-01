FROM ubuntu:26.04

ARG LLVM_VERSION=23
# Clang uses the newest libstdc++ that is installed
ARG GCC_VERSION=16

RUN apt-get update \
    && apt-get install -y --no-install-recommends ca-certificates curl \
    && curl -fsSL https://apt.llvm.org/llvm-snapshot.gpg.key -o /etc/apt/keyrings/apt.llvm.org.asc \
    && . /etc/os-release \
    && echo "deb [signed-by=/etc/apt/keyrings/apt.llvm.org.asc] https://apt.llvm.org/${VERSION_CODENAME}/ llvm-toolchain-${VERSION_CODENAME}-${LLVM_VERSION} main" \
        > /etc/apt/sources.list.d/llvm.list \
    && apt-get update \
    && apt-get install -y --no-install-recommends \
        clang-${LLVM_VERSION} \
        clang-tools-${LLVM_VERSION} \
        clang-format-${LLVM_VERSION} \
        clang-tidy-${LLVM_VERSION} \
        clangd-${LLVM_VERSION} \
        lld-${LLVM_VERSION} \
        lldb-${LLVM_VERSION} \
        llvm-${LLVM_VERSION} \
        libclang-rt-${LLVM_VERSION}-dev \
        libstdc++-${GCC_VERSION}-dev \
        cmake \
        git \
        ninja-build \
        openssh-client \
        python3 \
    && rm -rf /var/lib/apt/lists/*

# Makes the unversioned tool names (clang++, clangd, etc.) available
ENV PATH="/usr/lib/llvm-${LLVM_VERSION}/bin:${PATH}"
