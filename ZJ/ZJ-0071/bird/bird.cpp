#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pb push_back
#define pii pair<int,int>
#define ft first
#define sc second
#define fr(i,l,r) for(int i=l;i<=r;i++)
#define gr(i,r,l) for(int i=r;i>=l;i--)
#define int long long
inline int read(){
    char ch=gc();int x=0;bool fg=0;
    while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch-'0'),ch=gc();
    return fg?~(x-1):x;
}
const int N=1010,mod=1e9+7;
int T,n,p,a[N],w[N*N];
vector<int>tmp;
set<vector<int>>mp,mq;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    T=read(),T=read();
    while(T--){
        n=read(),p=read(),w[0]=1;
        tmp.clear(),mp.clear();
        fr(i,1,n) a[i]=read(),tmp.pb(a[i]);
        mp.insert(tmp);
        fr(i,1,n*n) w[i]=w[i-1]*p%mod;
        fr(i,1,n) fr(j,1,n){
            for(vector<int> u:mp){
                tmp=u;
                fr(l,0,j-1) fr(r,j-1,n-1){
                    tmp=u;
                    fr(k,l,r) tmp[k]=j;
                    mq.insert(tmp);
                }
            }
            for(vector<int>u:mq) mp.insert(u);
            mq.clear();
        }
        int as=0;
        for(vector<int>u:mp){
            int ans=0;
            for(int p:u)
                ans=ans+p;
            as=(w[ans]+as)%mod;
        }
        printf("%lld\n",as);
    }
    return 0;
}