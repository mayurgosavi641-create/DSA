class Solution {
public:
    double myPow(double x, int n) {
   long binform=n;
   long double ans=1;
   bool neg=false;
   if(binform<0){
    binform=-binform;
    neg=true;
   }
   while(binform>0){
    if(binform %2 ==1){
        ans*=x;
    }
    x*=x;
    binform/=2;
   }
   if (neg){
    return 1/ans;
   }
   return ans;
    }
};