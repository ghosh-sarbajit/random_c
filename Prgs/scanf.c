#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int main()
{
	char str[5];
	int num,temp;
	while (1)
	{
		scanf("%s", str);
		for (int i = 0; i < strlen(str); i++)
		{
			if(isdigit(str[i]))
				continue;
			else
			{
				printf("Enter a number between 0 and 100\n");
				break;
			}
		}
		/*num=atoi(str);
		if(num>=0 && num<=100)
		{
			break;
		}
		else
		{
			printf("Please enter a num between 0 to 100\n");
			continue;
		}*/
	}
	printf("Entered number %d\n", num);
	return 0;
}
