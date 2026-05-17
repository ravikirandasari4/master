#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t id;
    unsigned cmd[128];
    while (1)
    {
        printf("Parent: Next Cmd $ \n");
        scanf("%s", cmd);
        id = fork();
        if (0 == id)
        {
            execl((const char *)cmd, (const char *)cmd, NULL);
        }
    }
    return 0;
}  
