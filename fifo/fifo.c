#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>

#define BUFF_SIZE 1024

int main()
{
    pid_t id;
    int pfd[2];
    unsigned char buffer[BUFF_SIZE];

    pipe(pfd);
    id = fork();

    if (0 == id)
    {
        // read
        close(pfd[1]);
        read(pfd[0], buffer, BUFF_SIZE);
        printf("Child: Recv: from parent: %s\n", buffer);
    }
    else
    {
        // write
        close(pfd[0]);
        write(pfd[1], "hello\n", 6);
    }

    return 0;
}