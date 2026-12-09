class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int maxFreq = 0;
        int l = 0 ;
        int maxWindow = 0;
         vector<int> mp(26, 0);
        for(int r = 0;r<n;r++){

            // update the freq
            mp[s[r] - 'A']++;

            maxFreq = max(maxFreq , mp[s[r] - 'A']);

            int windowSize = r-l+1;

            // shrink the window
            if(windowSize - maxFreq > k){
                mp[s[l] - 'A']--;
                l++;

            }

            windowSize = r-l+1;
            
            maxWindow = max(maxWindow , r-l+1);

           
        }
         return maxWindow;

    }
};