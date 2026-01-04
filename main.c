#include <stdio.h>

int main() {
    int candidates, voter, choise, maxvote = 0;
    printf("Enter the number of candidates : ");
    scanf("%d", &candidates);
    printf("Enter the number of voters : ");
    scanf("%d", &voter);
    int vote[candidates];
    for (int i = 0; i < candidates; i++) {
        //جهت مطمئن بودن از صفر بودن رای ها
        vote[i] = 0;
    }
    for (int i = 1; i <= voter; i++) {
        printf(" voter %d  Please enter the code of your desired candidate : \n", i);
        scanf("%d", &choise);
        if (choise > 0 && choise <= candidates) {
            //شرط درست بودن رای وارد شده
            vote[choise - 1]++;
        } else
            printf("This vote is unacceptable.\n");
    }
    for (int i = 0; i < candidates; i++) {
        //نشان دادن مقدار رای هر کاندید
        printf("candidates %d : vote %d\n", i + 1, vote[i]);
    }
    for (int i = 0; i < candidates; i++) {
        //بررسی بیشترین رای
        if (vote[i] > maxvote) {
            maxvote = vote[i];
        }
    }
    for (int i = 0; i < candidates; i++) {
        // بررسی برنده
        if (vote[i] == maxvote)
            printf(" winner candidate  %d\n ", i + 1);
    }
    printf("Max vote : %d", maxvote);
    return 0;
}
