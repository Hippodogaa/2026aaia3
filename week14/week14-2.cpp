//week14-2.cpp 學習計畫 Math 第3題
// Leecode 860. Lemonade Change
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
       int d5 = 0, d10 = 0, d20 = 0;//攤販手上的錢空空的
       for (int b : bills) {//進階的for迴圈
            if (b==5) {//客人拿5元鈔
               d5 ++; //得到一張5元鈔
            } else if (b==10) {//客人拿10元鈔
               d10 ++; //拿到一張10元鈔
               //有零錢,就順利找零錢 沒有零錢,就失敗
               if (d5>0) d5 --;
               else return false;
            } else if (b==20) {
               d20 ++;
               //有15元(10+5 or 5+5+5)零錢,就順利找零錢 沒有零錢就失敗
               if (d10>0 && d5>0) {
                 d10 --;
                 d5 --;
                } else if (d5>=3) d5 = d5 - 3;
                else return false;
            }
        }
        return true;
    }
};
