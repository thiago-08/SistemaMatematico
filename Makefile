CC = g++
CFLAGS = -Wall -Isrc

SRC_DIR = src
BIN_DIR = bin
TEST_DIR = test

SOURCES = $(wildcard $(SRC_DIR)/*.cpp)
LIB_SOURCES = $(filter-out $(SRC_DIR)/main.cpp, $(SOURCES))

all: app

app: $(SOURCES)
	$(CC) $(CFLAGS) -o $(BIN_DIR)/app.exe $(SOURCES)

test: $(LIB_SOURCES) $(TEST_DIR)/main.cpp
	$(CC) $(CFLAGS) -o $(BIN_DIR)/testeRegressivo.exe $(LIB_SOURCES) $(TEST_DIR)/main.cpp

clean:
	rm -f $(BIN_DIR)/*.exe $(BIN_DIR)/*.o