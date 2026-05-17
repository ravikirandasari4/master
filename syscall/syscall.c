#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int fd;

    fd = open("desd.txt", O_WRONLY | O_CREAT, S_IRUSR | S_IWUSR | S_IRGRP | S_IWGRP | S_IROTH);

    printf("FD: %d\n", fd);
    scanf("%d\n", &fd);
    if (-1 == fd)
    {
        perror("Error opening the file\n");
        exit(EXIT_FAILURE);
    }

    write(fd, "hello", 5);
    close(fd);
    return 0;
}
