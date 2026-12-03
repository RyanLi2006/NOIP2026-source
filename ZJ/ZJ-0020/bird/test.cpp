#include<bits/stdc++.h>
using namespace std;

int main(){
    for(int n=1;n<=6;n++){
        set<vector<int>> vis;
        auto dfs=[&](auto&&dfs,vector<int> a)->void {
            if(vis.count(a))return;
            vis.insert(a);
            for(int i=0;i<n;i++)for(int l=0;l<=i;l++)for(int r=i+1;r<=n;r++){
                auto b=a;
                fill(b.begin()+l,b.begin()+r,i);
                dfs(dfs,b);
            }
        };
        vector<int> a(n,-1);
        dfs(dfs,a);
        auto dfs2=[&](auto&&dfs,int p)->void {
            if(p==n){
                int fl=1;
                for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[i]>=j&&a[j]<=i)fl=0;
                assert(fl==(int)vis.count(a));
                return;
            }
            for(int i=0;i<n;i++)a[p]=i,dfs(dfs,p+1);
        };
        dfs2(dfs2,0);
    }
    return 0;
}