class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int s = 0, e = arr.size() - 1;
        int mid;
        while (s <= e) {
            mid = s + (e - s) / 2;
            bool front = ((mid + 1 < arr.size()) ? arr[mid] > arr[mid + 1] : true);
            bool back = ((mid - 1 >= 0) ? arr[mid] > arr[mid - 1] : true);
            if (front && back) {
                return mid;
            } else if (back && !front) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }
        return -1;
    }
};