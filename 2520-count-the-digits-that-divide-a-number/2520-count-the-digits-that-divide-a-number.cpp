class Solution {
public:
    int countDigits(int num) {
        int count =0,lastdigit;
        int k=num;
        while(num!=0){
            lastdigit= num%10;
            if(k%lastdigit==0){
                count++;
            }
            num= num/10;
        }
        return count;
    }
};