class Solution {
public:
    int secondHighest(string s) {
        vector<int> hash(10,0);
        for(char c : s){
            if(isdigit(c)){
                hash[c - '0']++;
            }
        }
        int count = 0;
        for(int i = 9;i>=0;i--){
            if(hash[i] > 0){
                count++;
                if(count == 2){
                    return i;
                }
            }
        }
        return -1;
    }
};