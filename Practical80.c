//Frequency of Each Element
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int num[n];
    int freq[n];
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    for(int i=0;i<n;i++){
    if(freq[i]==1){
        continue;
}    
int item = num[i];
        int count =1;
        for(int j=i+1;j<n;j++){
            if(item ==num[j]){
count++;
                freq[j]=1;
            }
        }
        freq[i]=count;
        printf("%d %d\n",num[i],freq[i]);
    }
    return 0;
}
