class Solution {
    public int searchInsert(int[] a, int k) {
        int l = 0, r = a.length;

        while (l < r) {
            int mid = l + (r - l) / 2;

            if (k > a[mid]) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }
        return l;
    }
}