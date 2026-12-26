class Solution {
public:
    int differenceOfSums(int n, int m) {
        int count=0,rem=0;
        for(int i=0; i<=n; i++){
            if(i%m!=0){
                count+=i;
            }
            else {
                rem+=i;
            }
        }
        return count-rem;
    }
};