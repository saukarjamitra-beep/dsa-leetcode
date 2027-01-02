class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int i=heights.size()-1;
        int j=0;
        int arr1[heights.size()];
        int arr2[heights.size()];
        stack <int> rt;
        stack <int> lt;
        while(i>-1){
            if(i==heights.size()-1){
                arr1[i]=i+1;
                rt.push(i);
               
            }
            else{
                while(!rt.empty()&&heights[i]<=heights[rt.top()]){
                    rt.pop();
                }
                if(rt.empty()){
                    arr1[i]=heights.size();
                }
                else{
                    arr1[i]=rt.top();
                }
                rt.push(i);

            }
            i--;
        }
        while(j<heights.size()){
            if(j==0){
                arr2[j]=j-1;
                lt.push(j);
            }
            else{
                while(!lt.empty()&&heights[j]<=heights[lt.top()]){
                    lt.pop();
                }
                if(lt.empty()){
                    arr2[j]=-1;
                }
                else{
                    arr2[j]=lt.top();
                }
                lt.push(j);
            }
            j++;
        }
        int area=0;
        int max=0;
        for(int k=0;k<heights.size();k++){
            area=heights[k]*(arr1[k]-arr2[k]-1);
            if(area>max){
                max=area;
            }
        }
        return max;
    }
};