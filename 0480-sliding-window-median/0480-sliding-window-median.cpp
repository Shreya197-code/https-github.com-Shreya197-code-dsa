class Solution {
public:
    multiset<int> small, large;

    void balance() {
        while(small.size() > large.size() + 1) {
            large.insert(*prev(small.end()));
            small.erase(prev(small.end()));
        }

        while(small.size() < large.size()) {
            small.insert(*large.begin());
            large.erase(large.begin());
        }
    }

    void add(int x) {
        if(small.empty() || x <= *prev(small.end()))
            small.insert(x);
        else
            large.insert(x);

        balance();
    }

    void remove(int x) {
        if(small.find(x) != small.end())
            small.erase(small.find(x));
        else
            large.erase(large.find(x));

        balance();
    }

    double getMedian(int k) {
        if(k % 2 == 1)
            return *prev(small.end());

        return ((double)*prev(small.end()) + *large.begin()) / 2.0;
    }

    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        vector<double> ans;

        for(int i = 0; i < k; i++)
            add(nums[i]);

        ans.push_back(getMedian(k));

        for(int i = k; i < nums.size(); i++) {
            remove(nums[i-k]);
            add(nums[i]);

            ans.push_back(getMedian(k));
        }

        return ans;
    }
};