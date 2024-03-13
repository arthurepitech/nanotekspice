##
## EPITECH PROJECT, 2024
## Cpp Pool
## File description:
## Makefile for Droid Project with Criterion Tests
##

NAME 		=	nanotekspice

TEST_NAME	=	unit_tests

SRC			=	src/initializeCircuit.cpp		\
				src/runCommandLoop.cpp			\
				src/Circuit.cpp					\
				src/ErrorManager.cpp			\
				src/Parser.cpp					\
				src/components/ComponentFactory.cpp	\
				src/components/AComponent.cpp	\
				src/components/AndGate.cpp		\
				src/components/OrGate.cpp		\
				src/components/NotGate.cpp		\
				src/components/XorGate.cpp		\
				src/components/Input.cpp		\
				src/components/Output.cpp		\
				src/components/Clock.cpp		\
				src/components/Pins.cpp			\
				src/components/True.cpp			\
				src/components/False.cpp		\
				src/components/Logger.cpp		\
				src/gates/AndGate4081.cpp		\
				src/gates/Inverter4069.cpp		\
				src/gates/NandGate4011.cpp		\
				src/gates/NorGate4001.cpp		\
				src/gates/OrGate4071.cpp		\
				src/gates/XorGate4030.cpp		\

TEST_SRC	=	tests/components/test_AComponent.cpp		\
				tests/components/test_AndGate.cpp			\
				tests/components/test_Clock.cpp				\
				tests/components/test_False.cpp				\
				tests/components/test_input.cpp				\
				tests/components/test_NotGate.cpp			\
				tests/components/test_OrGate.cpp			\
				tests/components/test_Output.cpp			\
				tests/components/test_Pins.cpp				\
				tests/components/test_True.cpp				\
				tests/components/test_XorGate.cpp			\
				tests/components/test_ComponentFactory.cpp	\
				tests/gates/test_AndGate4081.cpp			\
				tests/gates/test_OrGate4071.cpp				\
				tests/test_Circuit.cpp						\
				tests/test_ErrorManager.cpp					\
				tests/test_Parser.cpp						\
				tests/components/test_logger.cpp			\
				tests/gates/test_Inverter4069.cpp

CPP			=	g++
CPPFLAGS	=	-std=c++20 -Wall -Wextra

COV_DIR		=	tests/gcovr

OBJ			=	$(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) -o $(NAME) src/main.cpp $(OBJ) $(CPPFLAGS) -I./include 

clean:
	rm -rf *.dSYM
	rm -f *.gcda
	rm -f *.gcno
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f $(TEST_NAME)
	rm -rf $(COV_DIR)

re: fclean all

tests_run:
	@make clean
	$(CPP) -o $(TEST_NAME) $(SRC) $(TEST_SRC) $(CPPFLAGS) --coverage -lcriterion -I./include
	./$(TEST_NAME)

gcovr: tests_run
	@rm -rf $(COV_DIR)/coverage.*
	@@mkdir -p $(COV_DIR)
	@@gcovr --exclude tests/ --sort-uncovered --print-summary --html --html-details -o $(COV_DIR)/coverage.html
	@@gcovr --exclude tests/ --sort-uncovered --print-summary --xml -o $(COV_DIR)/coverage.xml
	@@make clean

gcovr-reload: tests_run
	@rm -rf tests/html/coverage.*
	@gcovr --exclude tests/ --html-details -o tests/html/coverage.html

.PHONY: all clean fclean re tests_run
