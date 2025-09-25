#include <stdio.h>
int get_non_negative_int(const char *prompt) {
    int value;
     {
       printf("%s", prompt);
        if (scanf("%d", &value) && value >= 0) {
            return value;
        } else {
            printf("Invalid input. Please enter a non-negative integer.");
           
           
        }
    }
}
int main() {
   
    printf("alzimer=35db\n");
    printf("autism=30db\n");
    printf("hypertension=40db\n");
    printf("post traumatic stress  disorder=30db\n");
    printf("migraine=35db\n");
    printf("strokes recovery=40db\n");
    printf("schools=60db\n");
    printf("newborns=40db\n");
    int sound_limit = get_non_negative_int("Enter sound limit forthe patients: ");
    int sound_level = get_non_negative_int("Enter current sound level: ");
    if (sound_level > sound_limit) {
        printf(" warning!! Sound should OFF it is not good for patient.");
    } else {
        printf("Sound is in the control good.");
    }
    if (sound_level>=100){
    printf("the person can loose the hearing ability");
     }else {
         printf("beaware of the current sound db if it is above 80db");
     }
}