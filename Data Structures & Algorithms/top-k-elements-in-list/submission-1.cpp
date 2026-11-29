class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Har number ki frequency count karo
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        // Har unique number ko ek vector mein daalo
        vector<int> numbers;

        for (auto& entry : freq) {
            numbers.push_back(entry.first);
        }

        // Numbers ko frequency ke descending order mein sort karo
        sort(numbers.begin(), numbers.end(),
             [&](int a, int b) {
                 return freq[a] > freq[b];
             });

        // Pehle k numbers answer mein daalo
        vector<int> answer;

        for (int i = 0; i < k; i++) {
            answer.push_back(numbers[i]);
        }

        return answer;
    }
};