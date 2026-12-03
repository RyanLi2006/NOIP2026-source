#include<bits/stdc++.h>
using namespace std;
map<vector<int>,int> mp;
void dfs(vector<int> a){
    if(mp[a]) return;mp[a]=1;
    int n=a.size();
    for(int i=0;i<n;i++)
    for(int j=0;j<=i;j++)
    for(int k=i;k<n;k++){
        vector<int> b=a;
        for(int l=j;l<=k;l++) b[l]=i+1;
        dfs(b);
    }
}
int main(){
    int n;cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    dfs(a);
    cout<<mp.size()<<'\n';
}