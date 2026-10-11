class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> result;
    vector<int> increment;
    vector<int> decrement;
    
    int num =0 ;
    for (size_t i = 0; i < nums.size(); i++)
    {
        if (i == 0)
            num = nums[i];
        else
            num *= nums[i];
        increment.push_back(num);
    }
    num = 1;
    for (int i = nums.size() -1 ; i > -1; i--)
    {
        if(i == nums.size() -1)
            num = nums[i];
        else
            num *= nums[i];
        decrement.push_back(num);
    }
    reverse(decrement.begin(), decrement.end()); 
    num= 1;
    for(size_t i =0; i < nums.size(); i++)
    {
        if( i != 0 && i != nums.size() - 1)
            num = increment[i -1]  * decrement[i + 1];
        else if(i == 0)
            num = decrement[i + 1];
        else if(i == nums.size() - 1) 
            num = increment[nums.size() - 2];
        result.push_back(num);
    }
    return result;
    }
};

