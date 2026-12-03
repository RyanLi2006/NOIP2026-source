#include<bits/stdc++.h>
#define int long long
#define N 1000005
#define mod 1000000007
using namespace std;
int n,m,a[N];
int qmi(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
map<vector<int>,bool> mp;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T; cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        mp.clear();
        queue<vector<int>> q; int sum=0;
        vector<int> t; for(int i=1;i<=n;i++) t.push_back(a[i]),sum+=a[i];
        int res=0;
        mp[t]=1; q.push(t); res=(res+qmi(m,sum))%mod;
        while(q.size()){
            vector<int> x=q.front(); q.pop();
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        // l~r -> i
                        vector<int> nx=x;
                        for(int k=l-1;k<r;k++) nx[k]=i;
                        if(!mp[nx]){
                            mp[nx]=1,q.push(nx);
                            int sum=0;
                            for(int i=0;i<n;i++) sum+=nx[i];
                            res=(res+qmi(m,sum))%mod;
                        }
                    }
                }
            }
        }
        cout<<res<<"\n";
    }
}