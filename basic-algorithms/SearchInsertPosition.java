import java.util.Arrays;

public class SearchInsertPosition {

    public int searchInsert(int[] nums, int target) {
        int left = 0;
        int right = nums.length - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return left;
    }

    public static void main(String[] args) {
        SearchInsertPosition solution = new SearchInsertPosition();

        int[] nums = { 1, 3, 5, 6 };
        System.out.println("Array: " + Arrays.toString(nums));
        System.out.println("Target 5 -> Insert/Found Index: " + solution.searchInsert(nums, 5));
        System.out.println("Target 2 -> Insert/Found Index: " + solution.searchInsert(nums, 2));
        System.out.println("Target 7 -> Insert/Found Index: " + solution.searchInsert(nums, 7));
    }
}
