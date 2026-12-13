class Solution {
public:
    int maxProfit(vector<int>& prices) {
     int maxi=0;
     int price=prices[0];
     for(int i=0;i<prices.size();i++){
        price=min(price,prices[i]);
        maxi=max(maxi,prices[i]-price);
     }
     return maxi;
    }
};