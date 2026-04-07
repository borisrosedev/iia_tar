SHELL=/bin/bash
C_COMPILER=gcc
CFLAGS=-Wall
PROGRAMS_DIR=./programs/c
CYAN_COLOR=\033[36;1m
NO_COLOR=\033[0m
EXEC=$(PROGRAMS_DIR)/tcp_server
CLIENT_EXEC=$(PROGRAMS_DIR)/tcp_client
SRC=$(EXEC).c
CLIENT_SRC=$(CLIENT_EXEC).c

.PHONY: help comp exec clean mrproper
.DEFAULT_GOAL := help 

help: ## shows this help
	@grep -E "^[a-zA-Z_-]+.*: ## .*$$" $(MAKEFILE_LIST) | sort | awk 'BEGIN {FS=": ##"}{printf "$(CYAN_COLOR)%-20s$(NO_COLOR)%s\n", $$1, $$2}'

comp: ## compiles
	$(C_COMPILER) $(CFLAGS) -o $(EXEC) $(SRC)

exec: ## runs the server
	@$(EXEC)

client: ## compiles and runs the client
	@$(C_COMPILER) $(CFLAGS) -o $(CLIENT_EXEC) $(CLIENT_SRC)
	@$(CLIENT_EXEC)
clean: ## cleans object files
	@rm -rf $(PROGRAMS_DIR)/*.o

mrproper: clean ## removes executable
	@rm -rf $(EXEC)