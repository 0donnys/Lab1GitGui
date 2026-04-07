#include <stdio.h>
#include <string.h>
int main(int argc, char **argv)
{
<<<<<<< HEAD
	printf("Hello, world!\n");
	char name[255];
	printf("Enter your name: ");
	fgets(name, 255, stdin);
	printf("length = %d\n", strlen(name)); /* debug line */
	name[strlen(name)-1] = '\0'; /* remove the newline at the end */
	printf("Hello %s!\n", name);
=======
	char first[255], last[255];
	printf("Enter your first name: ");
	fgets(first, 255, stdin);
	first[strlen(first)-1] = '\0'; /* remove the newline at the end */
	printf("Now enter your last name: ");
	gets(last); /* buffer overflow? what's that? */
	printf("Hello %s %s!\n", first, last);
>>>>>>> 4c1ace2aff8117dc874648aad6256a5a0d3ee469
	return 0;
}
