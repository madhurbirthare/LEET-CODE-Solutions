class Solution {
public:
    int largestInteger(int num) {
        vector<int >even, odd;
        vector<int> digits;
        while(num>0){
            int rem= num%10;
            digits.push_back(rem);

            if(rem%2==0)
            even.push_back(rem);
            else{
                odd.push_back(rem);
            }
            num/=10;
        }
        sort(even.rbegin(),even.rend());
        sort(odd.rbegin(), odd.rend());

        int i=0,j=0,ans=0;
        for(int k= digits.size()-1; k>=0; k--){
            if(digits[k]%2==0)
            ans = ans*10+ even[i++];
            else
            ans= ans* 10+ odd[j++];
        }
        return ans;
    }
};