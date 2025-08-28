#生成当前路径下的.o文件
OBJ:=$(patsubst %.c,%.o,$(wildcard *.c))

all:$(OBJ)

$(BUILD_DIR)/dir2/%.o:%.c	
	@mkdir -p $(dir $@)  
	$(CC) -c $< -MMD -o $@
-include *.d