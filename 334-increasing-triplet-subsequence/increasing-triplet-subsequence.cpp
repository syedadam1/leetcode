class Solution {
public:
    bool increasingTriplet(vector<int>& a) {
        int n=a.size();
        vector<int> prefmin(n);
        vector<int> suffmax(n);
        for(int i=0;i<n;i++){
            if(i==0){
                prefmin[i]=a[i];
            }
            else{
                prefmin[i]=min(prefmin[i-1],a[i]);
            }
        }
        for(int i=n-1;i>=0;i--){
            if(i==n-1){
                suffmax[i]=a[i];
            }
            else{
                suffmax[i]=max(suffmax[i+1],a[i]);
            }
        }
        for(int i=1;i<n-1;i++){
            if(a[i]>prefmin[i-1] && a[i]<suffmax[i+1]){
                return true;
            }
        }
        return false;
    }
};