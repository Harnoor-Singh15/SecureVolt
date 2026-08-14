#include<stdio.h>
#include<windows.h>

int main(){

    char frequency_of_sound;

    printf("============SecureVolt==========\n\n");
    printf("#USAGE :  Enter anything and It will BEEP\n");
    printf("#BENEFITS : Quick alert, attracts nearby attention, simple to use, and fast response.");
    printf("Enter anything to activate the alert : ");
    scanf("%c",&frequency_of_sound);

    Beep(660,5000);

    return 0;
}
