//week10-2b.cpp 學習計畫 Matth 第一題
//Leecode 1523. Count Odd Number in an Interval Range
class Solution {
public:
    int countOdds(int low, int high) {
        int ans = (high - low) / 2;
        if (low%2==1 || high%2==1) ans++;
        return ans;
    }
};
