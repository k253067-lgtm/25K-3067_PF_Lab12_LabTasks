#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int n;
    printf("How many strings to store?:\n");
    scanf("%d",&n);
    getchar();
    char **strings;
    char sample[200];
    int length=0;
    strings= (char **)calloc(n, sizeof(char *));
    printf("Enter strings:\n");
    for (int i=0; i<n; i++){
        fgets(sample, 200, stdin);
        sample[strcspn(sample, "\n")]='\0';
        length= strlen(sample);
        strings[i]= (char *)calloc(length+1, sizeof(char));
        strcpy(strings[i], sample);
    }
	
	for (int pass=0; pass<n-1; pass++){
		char firstchar;
		for (int i=0; i<n-1-pass; i++){
			firstchar= strings[i][0];
			if (firstchar>strings[i+1][0]){
				char *tempstr= strings[i];
				strings[i]= strings[i+1];
				strings[i+1]= tempstr;
				
					
			}
		}
		
	}
	printf("Sorted strings:\n");
	for (int i=0; i<n; i++){
		printf("%s\n", strings[i]);
		free(strings[i]);
	}
	

    free(strings);
    
	return 0;
}
