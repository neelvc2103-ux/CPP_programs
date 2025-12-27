#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
    public:
        int countCompleteSubarrays(vector<int>& nums) {
            unordered_set<int> all(nums.begin(),nums.end());
            int total_unique_nos = all.size();
            int count = 0;
            for(int i=0; i<nums.size();i++)
            {
                unordered_set<int> seen;
                for(int j=i; j<nums.size();j++)
                {
                    seen.insert(nums[j]);
                    if(seen.size()==total_unique_nos)
                    count++;
                }
            }
            return count;
        }
    };
 int main()
 {
    Solution s;
    vector<int> nums = {1,3,1,2,2};
    cout<<"Answer: "<<s.countCompleteSubarrays(nums)<<endl;
    return 0;
 }
