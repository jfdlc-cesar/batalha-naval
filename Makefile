# Makefile para o Jogo de Batalha Naval

# Compilador
CC = gcc

# Flags de compilação
CFLAGS = -Wall -g

# Nome do executável
TARGET = batalhaNaval.exe

# Arquivos fonte
SRCS = batalhaNaval.c jogo.c

# Regra padrão: compilar tudo
all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

# Regra para rodar o jogo
run: all
	./$(TARGET)

# Regra para limpar arquivos gerados
clean:
	rm -f $(TARGET)

.PHONY: all run clean
