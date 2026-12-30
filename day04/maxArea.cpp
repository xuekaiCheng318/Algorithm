#include<iostream>
#include<vector>
using namespace std;
int maxArea(vector<int>& height) {
    int result=0;
        for(int i=0;i<height.size();i++){
            for(int j=i+1;j<height.size();j++){
                int temp=(j-i)*(min(height[i],height[j]));
                if(result<temp){
                    result=temp;
                }
            }
        }
        return result;
}
int maxArea2(vector<int>& height){
    int left = 0;
    int right = height.size() - 1;
    int result = 0;
    while(left<right){
        int temp=(right-left)*(min(height[left],height[right]));
        if(result<temp){
            result=temp;
        }
        if(height[left]<=height[right]){
            left++;
        }else{
            right--;
        }
    }
    return result;
}
int main(){
    vector<int> nums={1,8,6,2,5,4,8,3,7};
    int result=maxArea2(nums);
    cout<<result;
}