#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=7;
const int M=2.5e6+10;
const int P=1e9+7;
const int base[8]={1, 8, 64, 512, 4096, 32768, 262144};
const int B=8;
int a,n,p;
int mp[M];
bitset<M> vis;
int qpw(int a,int b){
    int c=1;
    while(b){
        if(b&1) c=c*a%P;
        a=a*a%P;
        b>>=1;
    }
    return c;
}
int solve(int msk){
    if(vis[msk]) return 0;
    vis[msk]=1;
    if(mp[msk]>=0) return mp[msk];
    int sum=0,tmp=msk;
    while(tmp>0) sum+=tmp%B,tmp/=B;
    sum=qpw(p,sum);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            tmp=msk;
            for(int r=l;r<=n;r++){
                tmp-=msk/base[n-r]%B*base[n-r];
                tmp+=i*base[n-r];
                if(r>=i) sum+=solve(tmp)%P;
            }
        }
    }
    return mp[msk]=sum;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    memset(mp,-1,sizeof(mp));
    int c,t;
    cin>>c>>t;
    while(t--){
        vis.reset();
        cin>>n>>p;
        a=0;
        for(int i=1,k;i<=n;i++) cin>>k,a=a*B+k;
        cout<<solve(a)%P<<'\n';
    }
}
