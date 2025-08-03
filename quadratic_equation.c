#include<stdio.h>
#include<math.h>
int main()
{
	float a, b, c, d, root1, root2, real, img;
	printf("Find the root of quadratic equation:\n");
	printf("Enter cofficient a, b and c :\n");
	scanf("%f%f%f", &a, &b, &c);
	d = b * b - 4 * a * c;
	if (d > 0)
	{
		root1 = (-b + sqrt(d)) / (2 * a);
		root2 = (-b - sqrt(d)) / (2 * a);
		printf("\nroot1=%f and root2=%f", root1, root2);

	}
	else if (d == 0)
	{
		root1 = root2 = -b / (2 * a);
		printf("\nroot1=root2=%f", root1);
	}
	else
	{
		real = -b / (2 * a);
		img = sqrt(-d) / (2 * a);;
		printf("root1=%f+%f and root2=%f-%f", real, img, real, img);
        return 0;

	}
		
}