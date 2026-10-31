#include <stdio.h>

void changeDate(char date[]) {
    char dd[3] = {date[0], date[1], '\0'};
    char mm[3] = {date[3], date[4], '\0'};
    char yyyy[5] = {date[6], date[7], date[8], date[9], '\0'};
    
    printf("%s-", dd);
    if (mm[1] == '1') printf("Jan");
    else if (mm[1] == '2') printf("Feb");
    else if (mm[1] == '3') printf("Mar");
    else if (mm[1] == '4') printf("Apr");
    else if (mm[1] == '5') printf("May");
    else if (mm[1] == '6') printf("Jun");
    else if (mm[1] == '7') printf("Jul");
    else if (mm[1] == '8') printf("Aug");
    else if (mm[1] == '9') printf("Sep");
    else if (mm[0] == '1' && mm[1] == '0') printf("Oct");
    else if (mm[0] == '1' && mm[1] == '1') printf("Nov");
    else if (mm[0] == '1' && mm[1] == '2') printf("Dec");
    printf("-%s\n", yyyy);
}

int main() {
    char date[15];
    scanf("%s", date);
    changeDate(date);
    return 0;
}