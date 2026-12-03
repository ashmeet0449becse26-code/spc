#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int hours[3];
};

int main(void)
{
    struct Employee team[5] = {
        {101, "Aman",  {8, 7, 8}},
        {102, "Riya",  {7, 8, 6}},
        {103, "Neha",  {8, 8, 7}},
        {104, "Kabir", {6, 7, 8}},
        {105, "Simran",{7, 7, 8}}
    };

    printf("ID   Name      Day 1  Day 2  Day 3\n");
    for (int i = 0; i < 5; i++) {
        printf("%-4d %-8s", team[i].id, team[i].name);
        for (int day = 0; day < 3; day++)
            printf("%5d  ", team[i].hours[day]);
        putchar('\n');
    }
    return 0;
}
