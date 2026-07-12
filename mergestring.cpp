#include <vector> // Include vector header for using std::vector
using std::vector;

class Solution {
public:
    // Determines the minimum contiguous subarray length 
    // where the product of elements is less than or equal to k.
    int minArrayLength(vector<int>& nums, int k) {
        int count =1;
        long long  currproduct = nums[0];
        for(int i=1;i<nums.size();++i){
           int currentnum=nums[i];
           if(currentnum==0){
            return 1;
           }
        if(currentnum*currproduct<=k){
            currproduct*=currentnum;
        }
         else{
currproduct=currentnum;
count++;
            }
            }
            return count;
        }