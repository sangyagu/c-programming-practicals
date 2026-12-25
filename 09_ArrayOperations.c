#include <stdio.h>
int main()
{
    int a[100],n,i,j,k,choice,sum,max,min;
    while(1)
    {
        printf("\n1. Enter Array");
        printf("\n2. Even Elements");
        printf("\n3. Odd Elements");
        printf("\n4. Sum and Average");
        printf("\n5. Maximun and Minimum");
        printf("\n6. Remove Duplicate");
        printf("\n7. Reverse Array");
        printf("\n8. Exit");
        printf("\nEnter your choice:");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
            printf("Enter number of elements:");
            scanf("%d",&n);
            printf("Enter array elements:");
            for(i=0;i<n;i++)
            {
                scanf("%d", &a[i]);
            }
            break;
            case 2:
            printf("Even Elements:");
            for(i=0;i<n;i++)
            {
                if(a[i]%2==0)
                printf("%d",a[i]);
                printf("\n");
            }
            break;
            case 3:
            printf("Odd Elements:");
            for(i=0;i<n;i++)
            {
                if(a[i]%2!=0)
                printf("%d",a[i]);
                printf("\n");
            }
            break;
            case 4:
            sum=0;
            for(i=0;i<n;i++)
            {
                sum=sum+a[i];
            }
            printf("Sum = %d", sum);
            printf("\nAverage = %.2f", (float)sum/n);
            break;
            case 5:
            max=min=a[0];
            for(i=0;i<n;i++)
            {
                if(a[i]>max)
                max=a[i];
                if(a[i]<min)
                min=a[i];
            }
            printf("Maximum = %d",max);
            printf("\nMinimum = %d",min);
            break;
            case 6:
            for(i=0;i<n;i++)
            {
                for(j=i+1;j<n;j++)
                {
                    if(a[i]==a[j])
                    {
                        for(k=j;k<n-1;k++)
                        {
                            a[k]=a[k+1];
                        }
                        n--;
                        j--;
                    }
                }
            }
            printf("Array after removing duplcates:");
            for(i=0;i<n;i++){
                printf("%d",a[i]);
                printf("\n");
            }
            break;
            case 7:
            printf("Reverse array:");
            for(i=n-1;i>=0;i--)
            {
                printf("%d",a[i]);
                printf("\n");
            }
            break;
            case 8:
            printf("Program exited!");
            return 0;
            default:
            printf("Invalid choice!");
        }
    }
    return 0;
}