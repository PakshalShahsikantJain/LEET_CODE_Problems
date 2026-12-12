void moveZeroes(int * arr,int arrSize)
{
    int left = 0;
    int right = left + 1;
    int i = 0;
    int temp = 0;

    while(right < arrSize)
    {
        if((arr[left] == 0)&&(arr[right] == 0))
        {
            right++;
            continue;
        }
        else if((arr[left] == 0)&&(arr[right] != 0))
        {
            temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;  

            left++;
            right++;
        }
        else
        {
            left++;
            right++;
        }
    }

    printf("[");
    for(i = 0;i < arrSize;i++)
    {
        printf("%d",arr[i]);
        if(i != arrSize - 1)
        {
            printf(",");
        }
    }
    printf("]\n");
        
}
