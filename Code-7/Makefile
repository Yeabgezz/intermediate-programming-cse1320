#Yeabsra Gebremeskel  Coding Assignment 7

SRC1 = Code7_.c
SRC2 = ListLib.c
SRC3 = FileLib.c
SRC4 = DrawTool.c
OBJ1 = $(SRC1:.c=.o)
OBJ2 = $(SRC2:.c=.o)
OBJ3 = $(SRC3:.c=.o)
OBJ4 = $(SRC4:.c=.o)
EXE = $(SRC1:.c=.e)

CFLAGS = -g

all : $(EXE)
 
$(EXE): $(OBJ1) $(OBJ2) $(OBJ3) $(OBJ3)
	gcc $(CFLAGS) $(OBJ1) $(OBJ2) $(OBJ3) $(OBJ4)-o $(EXE) 

$(OBJ1) : $(SRC1)
	gcc -c $(CFLAGS) $(SRC1) -o $(OBJ1)

$(OBJ2) : $(SRC2)
	gcc -c $(CFLAGS) $(SRC2) -o $(OBJ2) 
	
$(OBJ3) : $(SRC3)
	gcc -c $(CFLAGS) $(SRC3) -o $(OBJ3) 

$(OBJ4) : $(SRC4)
	gcc -c $(CFLAGS) $(SRC4) -o $(OBJ4)  

