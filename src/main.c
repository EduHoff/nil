#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {

  if (argc != 2) {
    fprintf(stderr, "Usage: nil <filename>\n");
    exit(1);
  }

  printf("Hello, world!\n");
  return 0;
}
