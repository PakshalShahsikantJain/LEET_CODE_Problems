// int removeElement(int * arr,int arrSize,int val)
// {
//     int left = 0;
//     int right = left + 1;
//     int i = 0;
//     int icnt = 0;
//     int temp = 0;

//     while(right < arrSize)
//     {
//         if((arr[left] == val)&&(arr[right] == val))
//         {
//             right++;
//             continue;
//         }
//         else if((arr[left] == val)&&(arr[right] != val))
//         {
//             temp = arr[left];
//             arr[left] = arr[right];
//             arr[right] = temp;  

//             left++;
//             right++;
//             icnt++;
            
//         }
//         else
//         {
//             icnt++;
//             left++;
//             right++;
//         }
//     }

//     if (left < arrSize && arr[left] != val)
//     {
//         icnt++;
//     }

//     // printf("[");
//     // for(i = 0;i < arrSize;i++)
//     // {
//     //     printf("%d",arr[i]);
//     //     if(i != arrSize - 1)
//     //     {
//     //         printf(",");
//     //     }
//     // }
//     // printf("]\n");
    
//     // printf("%d\n",icnt);

//     return icnt;
// }

int removeElement(int *arr, int arrSize, int val)
{
    int write = 0;

    for (int read = 0; read < arrSize; read++)
    {
        if (arr[read] != val)
            arr[write++] = arr[read];
    }
    return write;   // k
}
