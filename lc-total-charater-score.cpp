class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<int,int> freq,f;
        for(char i:word){
            freq[i]++;
        }
        for(int i=0;i<chars.size();i++){
            f[chars[i]]=limits[i];
        }
        int sum=0;
        for(int i=0;i<chars.size();i++){
            sum+=min(freq[chars[i]],f[chars[i]]);
        }
        return sum;
        
    }
};©leetcode