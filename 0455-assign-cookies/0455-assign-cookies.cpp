class Solution {
public:
    int findContentChildren(vector<int>& greed, vector<int>& sizes) {
        sort(greed.begin(),greed.end());
        sort(sizes.begin(),sizes.end());
        int str1=0,str2=0,count=0;
        while(str1<greed.size() && str2<sizes.size()){
            if(greed[str1]<=sizes[str2]){
                count++;
                str1++;
                str2++;
            }
            else str2++;
        }
        return count;
    }
};