class Solution {
public:
    // int countOne(int n){
    //     // int count=0;
    //     // while(n>0){
    //     //     int rem=n%2;
    //     //     if(rem==1)count++;
    //     //     n/=2;
            
    //     // }
    //     // return count;
    //     int cnt=0;
    //     for(int i=0;i<=31;i++){
    //         if((n & (1<<i))==0)continue;
    //         cnt++;
    //     }
    //     return cnt;
    // }
    vector<int> countBits(int n) {
        vector<int> ans(n+1);
        ans[0]=0;
        for(int i=1;i<=n;i++){
            ans[i]=ans[i>>1]+(i&1);
        }

       
        return ans;

        
    }
};