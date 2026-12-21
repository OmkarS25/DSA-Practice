class Solution {
public:
    //Approach : Top-Down DP

    // Time Complexity = O(n * m * D) => O(n * m) if D = 2000 treated as constant
    /*
    * n = s1.length (<= 40), m = s2.length (<= 40).
    * diff stays in [-999, +999] -> D = 1999 (~2000) possible values.
    * Total unique states (i, j, diff) = (n + 1) * (m + 1) * D.
    * Each state is computed at most once (visited array skips repeats).
    * Work per state: at most 3 digit-split iterations (max 3 consecutive digits).
    * Total = O(3 * n * m * D) = O(n * m * D) (~3.2 * 10^6 worst case).
    */

    // Space Complexity = O(n * m * D) => O(n * m) if D = 2000 treated as constant
    /*
    * visited[41][41][2000] memo table takes O(n * m * D) auxiliary space.
    * Recursion call stack depth is at most O(n + m) (advances i or j each call).
    * Total = O(n * m * D + n + m) = O(n * m * D).
    */


    string s1, s2;
    int n, m;
    // Step 1 (decl): tracks already-failed (i, j, diff + 1000) states
    bool visited[41][41][2000];

    bool solve(int i, int j, int diff) {
        // Step 2: Base Case & Memo Check
        if(i == n && j == m) return diff == 0;
        if(visited[i][j][diff+1000]) return false;

        visited[i][j][diff+1000] = true;

        // Step 3: Handle Aligned State (diff == 0) when both are letters
        if(diff == 0 && i < n && j < m && isalpha(s1[i]) && isalpha(s2[j]))    
            return s1[i] == s2[j] && solve(i+1, j+1, 0);

        // Step 4: Advance Lagging Runner (or Expand Digit When Tied)
        // Note: check isdigit directly here so (diff == 0, s1 letter, s2 digit) still enters s2's branch.
        if(diff <= 0 && i < n && isdigit(s1[i])) {
            int num = 0;
            for(int k = i; k < min(n, i+3) && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                // Step 5 (early exit): return true immediately if any branch succeeds
                if(solve(k+1, j, diff + num)) return true;
            }
        }
        else if(diff >= 0 && j < m && isdigit(s2[j])) {
            int num = 0;
            for(int k = j; k < min(m, j+3) && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if(solve(i, k+1, diff - num)) return true;
            }
        }
        else if(diff < 0 && i < n){
            if(solve(i+1, j, diff+1)) return true;
        }
        else if(diff > 0 && j < m){
            if(solve(i, j+1, diff-1)) return true;
        }
        // Step 5: No valid branch matched
        return false; 
    }

    bool possiblyEquals(string s1, string s2) {
        // Step 1: Initialization
        this->s1 = move(s1);
        this->s2 = move(s2);
        n = this->s1.length();
        m = this->s2.length();
       
        memset(visited, false, sizeof(visited));//fill memoization table

        return solve(0, 0, 0); //func. call to solve
    }
};