#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h> /* Definition of AT_* constants */

int main()
{
    int fds;

    fds = open("desdfifo", O_WRONLY);

    write(fds, "Hello\n", 6);

    close(fds);
    return 0;
}