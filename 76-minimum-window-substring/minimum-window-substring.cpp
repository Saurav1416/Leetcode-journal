class Solution {
public:
    bool check( unordered_map<char,int>&form, unordered_map<char,int>& fort){

        for( auto i: fort){
            if( form[i.first]<fort[i.first]) return false;
        }
        return true;
    }
    string minWindow(string s, string t) {

        if( t.size()>s.size()) return "";
        if( t==s) return s;
        
        int flag =0;

        unordered_map<char, int> fort;
        unordered_map<char,int>form;

        for( auto i:t){
            fort[i]++;
        }
        
        int l = 0, r = 0;
        int minLen = INT_MAX, startIdx = 0;
        while( r< s.size()){
            form[s[r]]++;
            while(l<=r && form[s[l]]>fort[s[l]]){
                form[s[l]]--;
                l++;
            }
            
            if( check(form,fort)){
                
                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    startIdx = l;
                }
            }
            r++;
        }
        return minLen == INT_MAX ? "" : s.substr(startIdx, minLen);
        
    }
};