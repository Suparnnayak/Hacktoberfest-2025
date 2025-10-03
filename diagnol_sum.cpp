// Intuition
// To calculate the sum of both primary and secondary diagonals of a square matrix, traverse each row once and add the elements at the respective diagonal indices. Be careful not to double-count the center element in matrices with odd dimensions (like 3x3, 5x5), where the primary and secondary diagonal overlap.

// Approach
// Use a single loop from 0 to n-1 (where n is the matrix size).

// For each i, add:

// mat[i][i] → element from the primary diagonal.

// mat[i][n - i - 1] → element from the secondary diagonal.

// If i == n - i - 1 (i.e., the indices overlap), add the element only once.

// Complexity
// Time complexity:
// O(n)
// One pass through n rows; constant-time operations per iteration.
// Space complexity:
// O(1)
// No extra space used except for a few variables.

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=mat[i][i];
            if(i!=n-i-1){
                sum+=mat[i][n-i-1];//edge case so that same number dont get add up twice 
            }
        }
        return sum;
    }
};
