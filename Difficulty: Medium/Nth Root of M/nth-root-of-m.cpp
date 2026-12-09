class Solution {
  public:
    double multiply(double mid,int n){
        double ans=1.0;
        for(int i=1;i<=n;i++){
            ans=ans*mid;
        }
        return ans;
    }
    int nthRoot(int n, int m) {
        // Code here
        if(m<0){
            return -1;
        }
        else if(m==0){
            return 0;
        }
        double low=1;
        double high=m;
        double esp=1e-6;
        while((high-low)>esp){
            double mid=(double)(low+high)/2.0;
            if(multiply(mid,n)<m){
                low=mid;
            }
            else{
                high=mid;
            }
        }
        double a=round(low);
        double b=round(high);
        if(multiply(a,n)==m){
            return a;
        }
        else if(multiply(b,n)==m){
            return b;
        }
        else return -1;
    }
};