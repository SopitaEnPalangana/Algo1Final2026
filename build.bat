g++ -I./include -c ./src/notificacion.cpp
g++ -I./include -c ./src/empleado.cpp
g++ -I./include -c ./src/cajero.cpp
g++ -I./include -c ./src/encargado.cpp
g++ -I./include -c ./src/vendedor.cpp
g++ -I./include -c ./src/sucursal.cpp
g++ -I./include -c ./src/casamatriz.cpp
g++ -I./include -c main.cpp

g++ notificacion.o empleado.o cajero.o encargado.o vendedor.o sucursal.o casamatriz.o main.o -o app.exe

DEL *.o

app.exe