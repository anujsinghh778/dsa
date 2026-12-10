class Solution {
public:
    bool checkIfPangram(string sentence) {
        if(sentence.length()<26){
            return false;
        }
        unordered_map<char,int>mp;
        for(int i=0;i<sentence.size();i++){
            mp[sentence[i]]++;
        }
        // for(auto ele : mp){
        //     if(ele.second>1){
        //         return false;
        //     }
        // }
        if(mp.size()==26){
            return true;
        }
        return false;
        
    }
};