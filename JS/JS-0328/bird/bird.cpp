#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
map<vector<int>,int>mp;
const int N=5010;
int a[N];
int qpow(int aa,int b){
    aa%=mod;
    int res=1;
    while(b){
        if(b&1){
            res*=aa;
            aa*=aa;
            aa%=mod;
            b>>=1;
            res%=mod;
        }else{
            aa=aa*aa;
            aa%=mod;
            b>>=1;
        }

    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        mp.clear();
        vector<int>x;
        x.push_back(0);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            x.push_back(a[i]);
        }
        queue<vector<int>>q;
        q.push(x);
        mp[x]++;
        while(!q.empty()){
            vector<int>it=q.front();
            q.pop();
            for(int len=1;len<=n;len++){
                for(int l=1;l+len-1<=n;l++){
                    int r=l+len-1;
                    for(int xx=l;xx<=r;xx++){
                        vector<int>neww;
                        for(auto v:it){
                            neww.push_back(v);
                        }
                        for(int i=l;i<=r;i++){
                            neww[i]=xx;
                        }
                        mp[neww]++;
                        if(mp[neww]==1)
                            q.push(neww);
                    }
                }
            }
        }
        int ans=0;
        for(auto it:mp){
            vector<int>vc=it.first;
            int cnt=it.second;
            int sum=0;
            for(auto wxw:vc){
                sum+=wxw;
            }
            ans+=(qpow(p,sum)%mod);
            ans%=mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
