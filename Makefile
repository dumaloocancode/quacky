include_dirs := src/Parser src/FileDependency src/ShellInterface src/Logger src/Parallelizer src/ vendor/taskflow vendor/cxxopts/include
TARGET = Quacky
VENDOR = vendor/
export VENDOR

CXX ?= g++

ifeq ("$(MODE)", "DEBUG")
DEFINES += -DQUACKY_DEBUG
else
DEFINES += -DQUACKY_RELEASE
FLAGS += -O3
endif

FLAGS += -std=c++2a $(include_dirs:%=-I%) $(DEFINES) -pthread
SUBDIRS := src/Logger src/Parser src/FileDependency src/ShellInterface src/Parallelizer

export CXX
export DEFINES
export MODE

all: $(SUBDIRS) $(TARGET)

$(SUBDIRS):
	make -C $@

$(TARGET): main.cpp src/Parser/parser.o src/FileDependency/fileDependency.o src/ShellInterface/ShellInterface.o src/Logger/logger.o src/Parallelizer/TaskScheduler.o
	$(CXX) $(FLAGS) src/Parser/parser.o src/FileDependency/fileDependency.o src/ShellInterface/ShellInterface.o src/Logger/logger.o src/Parallelizer/TaskScheduler.o main.cpp -o $(TARGET)

run: | $(TARGET)
	./$(TARGET)

clean:
	for dir in $(SUBDIRS); do \
		$(MAKE) -C $$dir clean; \
  	done
	rm $(TARGET)

install: $(TARGET)
	sudo install $(TARGET) /usr/local/bin

.PHONY: all $(SUBDIRS) run install