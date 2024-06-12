#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
#include<unistd.h>

int main() {
	int length ;
	printf ("lenght: ");
	scanf("%d",&length);

	if (length < 1 )
	{
		printf("invalid length must be > 1");
		return 1;
	}

	char *password = malloc(sizeof(length + 1));
	if (!password){
		printf("allocation failed");
		return 1;
	}

	char *digits = "1234567890";
	char *lowercases ="abcdefghijklmnopqrstuvwxyz";
	char *uppercases = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	char *signes = "!@#$^&*()_+=-";
	
	int digitlen = strlen(digits);
	int lowercaselen =strlen(lowercases);
	int uppercaselen = strlen(uppercases);
	int signeslen = strlen(signes);

	srand(time(NULL) * getpid());

	int i = 0 ;
	while (i < length)
	{
		int randomtype = rand() % 4;
		if (randomtype == 0){
			password[i] = digits[rand() % digitlen];
		}else if (randomtype == 1){
			password[i] = lowercases[rand() % lowercaselen];
		}else if (randomtype == 2){
			password[i] = uppercases[rand() % uppercaselen];
		}else{
			password[i] = signes[rand() % signeslen];
		}
		i++;
	}
	password[i] = '\0';
	printf("your password : %s\n",password);
	free(password);
	return 0;

}
