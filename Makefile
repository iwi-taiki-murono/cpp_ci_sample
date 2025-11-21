CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -I./src
LDFLAGS :=
GTEST_LIBS := -lgtest -lgtest_main -pthread

SRC_DIR := src
TEST_DIR := tests
BUILD_DIR := build
BIN_DIR := bin

VPATH := $(SRC_DIR):$(TEST_DIR)

APP_NAME := calculator_app

SRCS_APP := $(SRC_DIR)/calculator.cpp $(SRC_DIR)/main.cpp
OBJS_APP := $(addprefix $(BUILD_DIR)/, $(notdir $(SRCS_APP:.cpp=.o)))

TEST_SRCS := $(wildcard $(TEST_DIR)/*.cpp)
TEST_OBJS := $(addprefix $(BUILD_DIR)/, $(notdir $(TEST_SRCS:.cpp=.o)))
TEST_BINS := $(addprefix $(BIN_DIR)/, $(notdir $(TEST_SRCS:.cpp=)))

.PHONY: all app tests test clean

all: app tests

dirs:
	mkdir -p $(BUILD_DIR) $(BIN_DIR)

# 共通: .cpp -> build/*.o
$(BUILD_DIR)/%.o: %.cpp | dirs
	$(CXX) $(CXXFLAGS) -c $< -o $@

# アプリ本体
app: dirs $(OBJS_APP)
	$(CXX) $(CXXFLAGS) $(OBJS_APP) -o $(BIN_DIR)/$(APP_NAME) $(LDFLAGS)

# テストバイナリ
tests: $(TEST_BINS)

$(BIN_DIR)/%: $(BUILD_DIR)/%.o $(BUILD_DIR)/calculator.o | dirs
	$(CXX) $(CXXFLAGS) $^ -o $@ $(GTEST_LIBS)

# すべてのテスト実行
test: tests
	@set -e; \
	for t in $(TEST_BINS); do \
		echo "Running $$t"; \
		./$$t; \
	done

clean:
	rm -rf $(BUILD_DIR) $(BIN_DIR)
