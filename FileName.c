#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

typedef struct {
    int number;          
    char arrival_place[30]; 
    int arrival_hour;    
    int arrival_min;     
    char depart_place[30];  
    int depart_hour;     
    int depart_min;      
} Train;

int writefile(char* fname, Train* train, int size)
{
    FILE* out;

    if ((out = fopen(fname, "wt")) == NULL)
    {
        printf("Ошибка открытия файла для записи\n");
        return 0; 
    }

    for (int i = 0; i < size; i++)
    {
        fprintf(out, "Поезд:%d ; Прибытие:%s %2d:%2d ; Отбытие:%s %2d:%2d\n",
            train[i].number,
            train[i].arrival_place, train[i].arrival_hour, train[i].arrival_min,
            train[i].depart_place, train[i].depart_hour, train[i].depart_min);
    }

    fclose(out); 
    return 1;   
}

int main(void)
{
    setlocale(LC_ALL,".UTF-8");
    Train trains[3] = {
    {101, "Москва",    8, 30, "Санкт-Петербург", 14, 45},
    {202, "Казань",   10, 15, "Екатеринбург",    18,  0},
    {303, "Сочи",     22,  0, "Москва",           6, 10}
    };

    if (writefile("trains.txt", trains, 3))
        printf("Файл trains.txt успешно записан!\n");
    else
        printf("Произошла ошибка при записи!\n");

    return 0;
}