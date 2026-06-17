all:
	gcc main.c dashboard.c state_machine.c -o cluster

run:
	./cluster