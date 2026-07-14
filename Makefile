GCC=g++
CLANG=clang++
STANDARD=std=c++20
EXE=main
SRC=./*.cpp

gcc:
	$(GCC) -$(STANDARD) $(SRC) -o $(EXE)

clang:
	$(CLANG) -$(STANDARD) $(SRC) -o $(EXE)

clean:
	rm main