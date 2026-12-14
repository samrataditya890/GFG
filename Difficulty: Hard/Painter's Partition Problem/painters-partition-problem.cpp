class Solution {
  public:
    int countPainter(vector<int>& arr,int mid){
        int Painter=1;
        long long paintwork=0;
        for(int i=0;i<arr.size();i++){
            if(paintwork+arr[i]<=mid){
                paintwork+=arr[i];
            }
            else{
                Painter+=1;
                paintwork=arr[i];
            }
        }
        return Painter;
    }
    int minTime(vector<int>& arr, int k) {
        // code here
        int low=*max_element(arr.begin(),arr.end());
        int high=accumulate(arr.begin(),arr.end(),0);
        while(low<=high){
            int mid=(low+high)/2;
            int painters=countPainter(arr,mid);
            if(painters<=k){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};