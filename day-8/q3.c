#include <stdio.h>
int main()
{
    int language, rechage;

    printf("press 1 for english\n");
    printf("press 2 for hindi\n");
    printf("press 3 for gujarati\n");
    scanf("%d", &language);

    switch (language)
    {
    case 1:
        printf("press 1 for internet recharge \n");
        printf("press 2 for top-up recharge \n");
        printf("press 3 for special recharge \n");
        scanf("%d", &rechage);
        switch (rechage)
        {
        case 1:
            printf("you have successfully done a for internet recharge: \n");
            break;
        case 3:
            printf("you have successfully done a for special recharge: \n");
            break;
        case 2:
            printf("you have successfully done a for top-up recharge: \n");
            break;
        }
        break;

    case 2:
        printf("internet recharge ke liye 1 dabaye  \n");
        printf("top-up recharge ke liye 2 dabaye \n");
        printf("special recharge ke liye 3 dabaye \n");
        scanf("%d", &rechage);
        switch (rechage)
        {
        case 1:
            printf("aapka saflapurvak internet recharge kar liya: \n");
            break;
        case 2:
            printf("aapka saflapurvak top-up recharge kar liya: \n");
            break;
        case 3:
            printf("aapka saflapurvak special recharge kar liya: \n");
            break;
        }
        break;

    case 3:
        printf("internet recharge mate 1 dabao  \n");
        printf("top-up recharge mate 2 dabao \n");
        printf("special recharge mate 3 dabao \n");
        scanf("%d", &rechage);
        switch (rechage)
        {
        case 1:
            printf("tame saflapurvak internet recharge karyu chhe: \n");
            break;
        case 2:
            printf("tame saflapurvak top-up recharge karyu chhe: \n");
            break;
        case 3:
            printf("tame saflapurvak special recharge karyu chhe: \n");
            break;
        }
        break;
    }

    return 0;
}