TARGET = sd
.PHONY: clean all run
all: $(TARGET)
func.o: func.c
	gcc -c func.c
main.o: main.c
	gcc -c main.c
clean:
	rm $(TARGET) *.o
run: $(TARGET)
	./$(TARGET) $(ARGS)
$(TARGET): func.o main.o
	gcc main.o func.o -o $(TARGET)
