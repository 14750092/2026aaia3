//week14-3.cpp學習計畫 Math 第四題
//LeetCode 976.Largest Perimeter Triangle
//用nums湊出(周常)最長的三角形
//技巧:大到小,慢慢檢查,是三角形,就成功,有周長
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //ex.90, 8, 7, 6, 5, 4
        sort(nums.begin(),nums.end());//小到大排好(但需要大到小)
        int N = nums.size();//陣列大小
        //for(int i=N-1; i>-0; i--){//用到過來的迴圈大到小
        for(int i=N-1; i>=2;i--){//一次檢查三個邊,所以要調整範圍 i>=2
            if(nums[i] < nums[i-1] + nums[i-2]){//大邊 < 中邊 +小邊}
                return nums[i] +nums[i-1]+nums[i-2];//三格邊加起來(周長)
            }//兩邊相加, 大於最大邊,就是三角形,找到答案了
        }
        return 0;//沒找到答案
    }
};
