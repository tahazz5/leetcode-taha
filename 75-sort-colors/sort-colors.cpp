class Solution {
public:
    void sortColors(vector<int>& nums) {
        std::array<int , 3> fr{} ;
        for(int a : nums) {
            fr[a]++;
        }
        int pos {};
        for(int i =0 ;i<3 ;i++) {
            for(int j =0 ;j<fr[i];j++){
                nums[pos++]= i ;
            }
        }
    }
};