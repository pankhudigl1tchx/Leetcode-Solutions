class Solution {
public:
    int subarraysWithKDistinct(vector<int>& a, int k) {

        int left = 0;
        int count1 = 0;
        map<int,int> freq;

        for(int right = 0; right < a.size(); right++) {

            freq[a[right]]++;

            while(freq.size() > k) {

                freq[a[left]]--;

                if(freq[a[left]] == 0)
                    freq.erase(a[left]);

                left++;
            }
            count1 += right - left + 1;
        }


        left = 0;
        int count2 = 0;
        freq.clear();

        k = k-1;

        for(int right = 0; right < a.size(); right++) {

            freq[a[right]]++;

            while(freq.size() > k) {

                freq[a[left]]--;

                if(freq[a[left]] == 0)
                    freq.erase(a[left]);

                left++;
            }

            count2 += right - left + 1;
        }
        return count1 - count2;
    }
};