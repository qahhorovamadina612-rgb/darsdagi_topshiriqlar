#include <stdio.h>
#include <string.h>

int main(){
char student_ball[10] = {10, 78, 80, 19, 28, 70, 27, 37,73, 20};

int n = sizeof(student_ball)/sizeof(student_ball[0]);


printf("Ballar:\n");

for(int i = 1; i < n; i++){
    printf("Talaba %d: %d\n", i+1, student_ball[i]);

}
int sum = 0;
for(int i = 0; i < n; i++){
    sum += student_ball[i];
}
printf("Jami: %d\n", sum);
printf("O'rtacha: %.2f\n",(double)sum / n);

return 0;
}

    
        
    
   
