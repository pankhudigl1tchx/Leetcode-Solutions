#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {

        vector<int> freq(26,0);
        int l = 0;
        int maxi1 = 0;
        int maxi2 = 0;

        for(int r = 0; r < s.size(); r++) {

            freq[s[r]-'A']++;

            maxi1 = max(maxi1, freq[s[r]-'A']);

            if((r-l+1)-maxi1 > k) {
                
                freq[s[l]-'A']--;
                l++;
            }

            maxi2 = max(maxi2, r-l+1);
        }

        return maxi2;
    }
};