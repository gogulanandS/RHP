#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

static int find(vector<int> &arr,int node){
    if(arr[node]!=node){
        arr[node]=find(arr,arr[node]);
    }
    return arr[node];
}

static void join(vector<int> &arr, const int st, const int end){
    const int lt=find(arr,st);
    const int rt=find(arr,end);
    arr[lt]=rt;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> arr(n+1);
    for(int i=0;i<=n;i++) arr[i]=i;
    for(int i=0;i<m;i++){
        int st,end;
        cin>>st>>end;
        join(arr,st,end);
    }
    unordered_set<int>set;
    for(int x:arr){
        set.insert(x);
        cout<<x;
    }

    cout<<set.size()-1;
    return 1;
}