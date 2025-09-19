#include <stdio.h>
#include <unistd.h>

/* do something innocent */
int main_good(int ac, char *av[]) {
  char buf[10];
  fprintf(stdout, "This is the good program\n");
  fprintf(stdout, "I am a cool program so i dont do anything wrong\n");
  fprintf(stdout, "\n(press enter to quit)");
  fflush(stdout);
  fgets(buf, 10, stdin);
  return 0;
}

/* do something evil */
int main_evil(int ac, char *av[]) {
  char buf[10];
  fprintf(stdout, "This is a virus\n");
  fprintf(stdout, "copying itself to other drives");
  fflush(stdout);
  sleep(1);
  fprintf(stdout, "copied to main server");
  fflush(stdout);
  sleep(1);
  fprintf(stdout, "spread across devices");
  fflush(stdout);
  sleep(1);
  fprintf(stdout, "it is a joke!\nNothing was copied.\n");
  fprintf(stdout, "\n(press enter to quit)");
  fflush(stdout);
  fgets(buf, 10, stdin);
  return 0;
}
