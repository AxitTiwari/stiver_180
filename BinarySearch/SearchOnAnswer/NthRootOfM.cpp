#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int nthRoot(int N, int M) {
        
        if (M == 0) return 0;
        
        int l = 1, h = M;
        while (l <= h) {
            int m = l + (h - l) / 2;

            int p = pow(m, N);

            if (p == M) return m;

            if (p < M) {
                l = m + 1;
            }
            else h = m - 1;
        }
        return -1;
    }
};