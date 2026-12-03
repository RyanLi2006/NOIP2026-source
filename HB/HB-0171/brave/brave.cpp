#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define fir first
#define sec second
#define pb push_back
#define mk make_pair
#define sz(a) (int)(a).size()
using namespace std;
const int N=5e5+5;
const ll mod=1e9+7;
int n,q,f;
ll pos[N],dis[N],sum1[N],cf1[N],sum2[N],cf2[N],pos1,pos2,m,flg,ans;
struct node{
    ll pos,dis;
};
vector<node>vec;
void init(){
    f=1;flg=0;ans=0;
    rep(i,1,n) dis[i]=sum1[i]=sum2[i]=pos[i]=0;
}
void calc1(){
    ll pos1=posc-1;
    while(pos1<n&&sum1[posc-1]+b>=sum1[pos1]) pos1++;
    pos2=upper_bound(pos+1,pos+n+1,y+m)-pos;
    if(pos2<pos1){
        ans+=sum[pos2]-sum[posc-1];
        m-=dis[pos2]-y;
        y=dis[pos2];
    }
    else{
        ans+=sum[pos1]-sum[posc-1];
        m-=dis[pos1]-y;
        y=dis[pos1];
        if(pos1>=n) flg=1;
    }
}
void calc2(){
    rep(i,1,n){

    }
}
void solve(){
    init();
    cin>>n>>q;
    rep(i,1,n){
        cin>>vec[i].dis;
        dis[i]=vec[i].dis;
        sum1[i]=sum1[i-1]+dis[i];
        cf1[i]=dis[i]-dis[i-1];
    }
    rep(i,1,n){
        cin>>vec[i].pos;
        pos[i]=vec[i].pos;
        cf2[i]=dis[i]-dis[i-1];
    }
    while(q--){
        ll b,y,r,ans=0;
        cin>>b>>y>>r;
        m=r;
        int posc=lower_bound(pos+1,pos+n+1,y)-pos+1;
        while(m>0){
            if(f==1)calc1();
            else calc2();
        }
        cout<<ans<<'\n';
    }
}
int main(){
    freopen("brave.in","r".stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,_;
    cin>>c>>_;
    while(_--){
        solve();
    }
    return 0;
}
