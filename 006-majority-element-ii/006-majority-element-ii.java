class Solution {
    public ArrayList<Integer> findMajority(int[] arr) {
        ArrayList<Integer> ans = new
        ArrayList<>();
        int n = arr.length;
        int count1 = 0, count2 = 0;
        int num1 = 0, num2 = 0;

        for(int num : arr) {
            if(num == num1) {
                count1++;
            } else if(num == num2) {
                count2++;
            } else if(count1 == 0) {
                num1 = num;
                count1 = 1;
            } else if(count2 == 0) {
                num2 = num;
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }
        count1 = 0;
        count2 = 0;
        for(int num : arr) {
            if (num == num1) count1++;
            else if(num == num2) count2++;
        }
        if(count1 > n / 3)
        ans.add(num1);
        if(count2 > n / 3)
        ans.add(num2);
        Collections.sort(ans);
        return ans;
    }
}
