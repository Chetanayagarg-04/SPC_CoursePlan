#include<stdio.h>
int main()
{
    int n;
    printf("enter size of array:");
    scanf("%d",&n);

    int arr[n];// Declare an array of size n

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        //isse hum array ke elements user se input lete hai
    }
    
    int odd=0,even=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            even++;//iske jagah hum even=even+1 bhi likh sakte hai isse hum one add karte hai even variable me jise humne 0 se initialize kiya tha
        }
        else
        {
            odd++;//iske jagah hum odd=odd+1 bhi likh sakte hai isse hum one add karte hai odd variable me jise humne 0 se initialize kiya tha
        }
    }
    printf("count of odd : %d\n",odd);
    printf("count of even : %d\n",even);
}