class Solution {
public:
    int kthLargestValue(vector<vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();
        
        vector<vector<int>> xorSum(m + 1, vector<int>(n + 1, 0));
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                xorSum[i + 1][j + 1] = matrix[i][j] 
                                      ^ xorSum[i][j + 1] 
                                      ^ xorSum[i + 1][j] 
                                      ^ xorSum[i][j];
                
                minHeap.push(xorSum[i + 1][j + 1]);
                if (minHeap.size() > k) {
                    minHeap.pop();
                }
            }
        }

        return minHeap.top();
    }
};