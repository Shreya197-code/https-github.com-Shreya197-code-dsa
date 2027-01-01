class Solution {
public:
int total(int n){
    int sum=0;
    while(n>0){
        int ld=n%10;
        sum+=ld*ld;
        n=n/10;
    }
    return  sum;

}
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(true){
            slow=total(slow);
            fast=total(fast);
            fast=total(fast);
         if(slow == 1) return true;
if(slow == fast) return false;
        }
        return true;
        
    }
};