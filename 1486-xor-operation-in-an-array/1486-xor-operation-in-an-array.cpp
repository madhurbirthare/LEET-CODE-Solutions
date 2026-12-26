class Solution {
public:
    int xorOperation(int n, int start) {
        int j,k=0;
        for(int i=0; i<n; i++){
            j= start+2*i;
            k= k^j;
        }
        return k;
    }
};