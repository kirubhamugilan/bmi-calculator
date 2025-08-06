#include <stdio.h>
#include <cs50.h>
#include <string.h>
int main(void)
{
    float weight=get_float("weight in kg ");
    float height=get_float("height in cm ");
    float height_m=height/100;
    float bmi= weight / (height_m *height_m);
    printf("your bmi Is %f.\n", bmi);

    if (bmi<18.5)
    {
     printf("catagory under weight\n");
    }
    if (bmi >=18.5 && bmi < 25)
    {
        printf("catagory normal weight\n");
    }
    else
    {
        printf("overweight");
        string answer = get_string("Do you need workout ideas? yorn\n");
        if (strcmp(answer,"yes") == 0 || strcmp(answer,"y") == 0)
            {
            printf(" here are the workout ideas first \n ");
            float pushup = get_float(" tell me how many pushup you can take\n ");
            if ( pushup <= 5)
            {
            printf("Wall Push-ups – 10 reps \n");

            printf("Knee Push-ups – 8 reps \n");

            printf("Glute Bridge – 15 reps \n");

            printf("Dead Bug (core) – 10 reps \n");

            printf("30-sec Rest between sets \n");

            printf("Frequency: 3–4x/week \n");
            printf("Progression Tip: Once you can do 6+ regular push-ups, move to Tier 2 \n");
            }
            else
            {
                printf("Regular Push-ups – max reps (leave 2 reps in tank) \n");
                printf("Incline Rows (under sturdy table) – 10 reps\n");
                printf("Squats – 20 reps \n");
                printf("Plank – 30 sec \n");
                printf("60-sec Rest between rounds\n");
            }
            }

        else
        {
          printf("take care your health");
        }
    }


}
