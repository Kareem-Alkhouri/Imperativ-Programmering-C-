#include <stdio.h>

int main()

{

    int nummer1;
    int nummer2;
	int	nummer3;

    printf("Lägg in värden på alla 3 nummer\n");

    scanf("%d %d %d", &nummer1, &nummer2, &nummer3);

    printf("nummer1 är %d\tnummer2 är %d\tnummer3 är %d\n", nummer1, nummer2, nummer3);

    if (nummer1 > nummer2)

    {

        if (nummer1 > nummer3)

        {

            printf("%d Är det största numret.", nummer1);

        }

        else

        {

            printf("%d Är det största numret.", nummer3);

        }

    }

    else if (nummer2 > nummer3)

        printf("%d Är det största numret.", nummer2);

    else

        printf("%d Är det största numret.", nummer3);

}
