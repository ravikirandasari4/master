#include <stdio.h>
#include <pthread.h>

void *rtc_thread(void *data)
{
    printf("RTC Thread: \n");
}

int main(int argc, char const *argv[])
{
    pthread_t id_rtc;
    printf("Before Thread: \n");
    pthread_create(&id_rtc, NULL, rtc_thread, NULL);
    printf("After Thread: \n");
    pthread_join(id_rtc, NULL);
    return 0;
}
