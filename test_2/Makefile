# 生成
export CC:=gcc
export TOP_DIR=$(shell pwd)
export SRC_DIR:=./src
export BUILD_DIR:=./build
export TARGET:=$(BUILD_DIR)/test

#OBJ:=$(patsubst %.c %.o ,$(wildcard %.c))
#obj:=$(patsubst %.c,%.o,$(wildcard *.c))

#目标
all:$(TARGET)


$(TARGET): enter
	mkdir -p build/dir1 build/dir2  



	 
enter:
	$(MAKE) -C $(SRC_DIR) M=$(TOP_DIR)
	$(MAKE) -C $(SRC_DIR)/dir1 M=$(SRC_DIR)
	$(MAKE) -C $(SRC_DIR)/dir2 M=$(SRC_DIR)

.PHONY:clean
clean:
	rm -rf $(BUILD_DIR) 