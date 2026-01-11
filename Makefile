# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++17 -g -Wall -I. -Isrc/encryptDecrypt -Isrc/fileHandling -Isrc/processes

# Targets
MAIN_TARGET = encrypt_decrypt
CRYPTION_TARGET = cryption

# Source files
MAIN_SRC = main.cpp \
           src/processes/ProcessManagement.cpp \
           src/fileHandling/IO.cpp \
           src/fileHandling/ReadEnv.cpp \
           src/encryptDecrypt/Cryption.cpp

CRYPTION_SRC = src/encryptDecrypt/CryptionMain.cpp \
               src/encryptDecrypt/Cryption.cpp \
               src/fileHandling/IO.cpp \
               src/fileHandling/ReadEnv.cpp

# Object files
MAIN_OBJ = $(MAIN_SRC:.cpp=.o)
CRYPTION_OBJ = $(CRYPTION_SRC:.cpp=.o)

# Default target
all: $(MAIN_TARGET) $(CRYPTION_TARGET)

# Build main executable
$(MAIN_TARGET): $(MAIN_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

# Build cryption executable
$(CRYPTION_TARGET): $(CRYPTION_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

# Generic object rule
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@


# Clean up object files and executables (Windows version)
clean:
	if exist $(MAIN_OBJ) del /F /Q $(MAIN_OBJ)
	if exist $(CRYPTION_OBJ) del /F /Q $(CRYPTION_OBJ)
	if exist $(MAIN_TARGET).exe del /F /Q $(MAIN_TARGET).exe
	if exist $(CRYPTION_TARGET).exe del /F /Q $(CRYPTION_TARGET).exe



.PHONY:clean all

# Extra helper targets
add:
	git add .

clear:
	clear

comments:
	@echo "Makefile for building Encrypt/Decrypt project"
	@echo "Targets:"
	@echo "  all      - Build both executables"
	@echo "  clean    - Remove build artifacts"
	@echo "  add      - Git add all changes"
	@echo "  clear    - Clear terminal"
