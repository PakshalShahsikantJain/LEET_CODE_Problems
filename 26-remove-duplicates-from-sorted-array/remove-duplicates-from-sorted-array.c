int removeDuplicates(int * nums,int numsSize)
{
    int * ptr = (int *)nums;
    int * ptr2 = (int *)nums + 1;
    int temp = 0;
    int icnt = 1;

    int i = 0;

    if(numsSize == 0)
    {
        icnt = 0;
        return icnt;
    }

    while(ptr2 < nums + numsSize)
    {
        if(*ptr == *ptr2)
        {
            ptr2++;
        }
        else if(*ptr != *ptr2)
        {
            ptr++;
            *ptr = *ptr2;
            ptr2++;
            
            icnt++;
        }
        else 
        {
            ptr++;
            ptr2++;
        }

        i++;
    }

    return icnt;
}
