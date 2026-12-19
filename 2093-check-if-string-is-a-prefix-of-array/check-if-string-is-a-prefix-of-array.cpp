class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l =0;

        
        for( int i =0;i<words.size();i++){

            int j =0;
            while(j<words[i].size() ){
                if( s[l]!=words[i][j]) return false;

                j++;
                l++;
               
            }
             if( l==s.size() ) return true;

        }
        return l==s.size()? true:false;
    }
};