#include<iostream> 
#include<vector>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        vector<int> count(m+1,0),prefix(m+1,0);
        for(int i=0;i<n;i++){
            int curr;cin>>curr;
            count[curr]++;// this is the count array which will be used to store the count of carrots that are equal to x
        }

        for(int i=1;i<=m;i++){
            prefix[i]=prefix[i-1]+count[i];// this is the prefix sum of the count array which will be used to calculate the sum of carrots that are greater than or equal to x
        }
        int ans=0;
        for(int x=1;x<=m;x++){// beacuse x is the number of cutts in carrot that given in question
        int carrotsum=prefix[m]-prefix[x-1];// this is the sum of carrots that are greater than or equal to x
            if(2*x<=m){// this is the condition that if 2*x is less than or equal to m then we can add the count of carrots that are equal to 2*x to the sum of carrots
                carrotsum+=count[2*x];
            }
            ans=max(ans,carrotsum);// this is the maximum sum of carrots that can be obtained by cutting the carrots in such a way that the number of cutts is x
        }
        cout<<ans<<endl;
    }
}