class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> freq(100001, 0);

        long long sum = 0;
        long long maxsum = 0;

        int distinct = 0;

        for(int i = 0; i < n; i++) {

            // Add incoming element
            sum += nums[i];

            if(freq[nums[i]] == 0) {
                distinct++;
            }
            freq[nums[i]]++;

            // Remove outgoing element if window exceeds k
            if(i >= k) {
                int outgoing = nums[i-k];

                freq[outgoing]--;

                if(freq[outgoing] == 0) {
                    distinct--;
                }

                sum -= outgoing;
            }

            // Check valid window
            if(i >= k-1 && distinct == k) {
                maxsum = max(maxsum, sum);
            }
        }

        return maxsum;
    }
};