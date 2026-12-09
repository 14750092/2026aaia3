//wek14-2.cpp 學習計畫 Math 第3題
//LeetCode 860.Lemonade Change
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5 = 0, d10 = 0, d20 = 0; //攤販手上的零錢,空空的
        for(int b : bills){//進階的for迴圈
            if(b==5){//客人拿5元鈔
                d5 ++;//的到一張五元鈔
            }else if(b==10){//客人拿十元鈔
                d10 ++;//拿一張十元鈔
                //有零錢, 就順利找零錢。沒有零錢, 就失敗
                if(d5>0)d5 --;//有五元鈔,就用掉一張
                else return false;//甚麼!!沒有錢可以找零, 失敗
            }else if(b==20){//客人拿二十元鈔
                d20++;//拿一張二十元鈔
                //有十五元(10+5 or 5+5+5)零錢,就順利找零錢。沒有零錢, 就失敗
                if(d10>0 && d5>0){//議定要用大括號因為有兩個分號
                d10 --;//同時有十元鈔和五元鈔各拿掉一張
                d5--;
                }else if(d5>=3) d5 =d5 - 3;//找零錢用掉三張五元鈔
                else return false;//甚麼!!沒有錢可以找零, 失敗
            }
        }
        return true;//離開for迴圈,都沒有失敗就是成功
    }
};
