#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int t;cin>>t;
while(t--){
    int n;cin>>n;
    int first=0,last=0;
    for(int i=0;i<n;i++){// the condition is that we are taking first and last because all the middle elements are cancelled out so the final answer is the gcd of first and last
        int x;cin>>x;
        if(i==0){
            first=x;
        }
        else if(i==n-1){
            last=x;
        }
    }
    cout<<__gcd(first,last)<<endl;
}
}