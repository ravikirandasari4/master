#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h> /* Definition of AT_* constants */

int main()
{
    int fdr;
    unsigned char buffer[1024];

    fdr = open("desdfifo", O_RDONLY);

    read(fdr, buffer, 1024);
    printf("Recv: %s\n", buffer);
    close(fdr);
    return 0;
}