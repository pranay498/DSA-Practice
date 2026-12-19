class Solution {
public:

    int solve(int i, vector<int>&arr, int k, vector<int>&temp)
    {
        if(i == arr.size())
            return 0;
        
        if(temp[i]!=-1)
        return temp[i];

        int maxi = INT_MIN;
        int ans = INT_MIN;

        for(int j = i; j < arr.size() && j < i+k; j++)
        {    
            maxi = max(maxi, arr[j]);

            int len = j-i+1;

            int curr = maxi*len + solve(j+1, arr, k,temp);

            ans = max(ans, curr);
        }

        return temp[i] = ans;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        vector<int>temp(arr.size(), -1);
        return solve(0, arr, k ,temp);
    }
};