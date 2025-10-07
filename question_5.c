#include<stdio.h>
int main()
{
	int goal_met=0 , days_over_45=0;
	float total=0, average , consistency;
    int today =0, day;
   int longest=0 , shortest=800;
 for(day=1 ; day<=7;day++){
 	printf("Enter reading time(in mins) for day %d=\n",day);
 	scanf("%d",&today);
	total +=today;
	if (today>=20)goal_met++;
	if(today>45)days_over_45++;
	if(today>longest)longest=today;
	if(today<shortest)shortest=today;
 }
 average=total/7;
 consistency=(goal_met/7.0)*100;
 printf("\n Total reading time for the week=%d hrs and %d mins\n",(int)total/60, (int)total%60);
    printf("Average daily reading time: %.2f mins\n", average);
    printf("Longest reading session: %d mins\n", longest);
    printf("Shortest reading session: %d mins\n", shortest);
    printf("Number of days met 20-minute goal: %d\n", goal_met);
    printf("Number of days read more than 45 minutes: %d\n", days_over_45);
    printf("Reading consistency percentage: %.2f%%\n", consistency);
    if (goal_met == 7){
        printf("Excellent! ur  reading goal of every day met!\n");
    } else if (goal_met >= 5){
        printf("Amazing! Keep UP UR WORK!\n");
    } else if (goal_met >= 3){
        printf("Good effort! uh need to focus more.\n");
    } else {
        printf("do beeter in next week!\n");
    }

return 0;



}

