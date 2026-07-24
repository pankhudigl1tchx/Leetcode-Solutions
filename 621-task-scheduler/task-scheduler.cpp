class Solution {
public:
    int leastInterval(vector<char>& a, int n) {

        vector<int> freq(26,0);

        for(char c : a)
            freq[c-'A']++;

        int maxi = 0;

        for(int x : freq){
            maxi = max(maxi,x);

        }
            

        int count = 0;

        for(int x : freq) {

            if(x == maxi)
                count++;
        }

        int ans = (maxi - 1) * n + maxi + count - 1;

        return max(ans,(int)a.size());
    }
};