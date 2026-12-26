class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string result = "";
        for(int i = 0; i < words.size(); i++){
            result = result + words[i];
            if(result == s){
                return true;
            }
            if(result.length() > s.length()){
                return false;
            }
        }
        return false;
    }
};