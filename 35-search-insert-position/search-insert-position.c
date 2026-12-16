int searchInsert(int* nums, int numsSize, int target) {
    int *p = nums;              // first element
    int *q = nums + numsSize;   // one PAST the last element

    while (p < q) 
    {
        int *mid = p + (q - p) / 2;

        if (*mid < target)
        {
            p = mid + 1; 
        }      
        else
        {
            q = mid;
        }    
    }

    return p - nums;            // pointer → index
}