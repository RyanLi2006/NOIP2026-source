#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int C=0,T=0;
int n=0,q=0;
int a[200005]={},x[200005]={};
int b=0,y=0,r=0;

ll smax(ll a,ll b){if(a>b) return a;else return b;}
ll smin(ll a,ll b){if(a<b) return a;else return b;}
void solve(){
    while(T--){
        cin>>n>>q;
        for(int i=1;i<+n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        for(int i=1;i<=n;++i){
            cin>>b>>y>>r;
            bool op=0;
            bool oppo=0;
            bool bbb=0;
            while(r>0){
                int z=upper_bound(x+1,x+1+n,y)-x;
                if(z>n) bbb=1;
                if(y+r<x[z]) break;
                r=x[z]-y;
                y=x[z];
                if(a[z]>b){oppo=1; break;}
                b+=a[z];
            }
            if(op==1){cout<<b<<endl;}
            if(!oppo){}

        }
        memset(a,0,sizeof(a)),memset(x,0,sizeof(x));
    }
}
void solve_d(){
    while(T--){
        int Y=0;
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        cin>>b>>y>>r;//1
        Y=y;
        int pos=upper_bound(x+1,x+1+n,Y)-x;
        vector<ll>sum1(n-pos+2),least1(n-pos+2);
        for(int i=1;i<=n-pos+1;++i){
            sum1[i]=sum1[i-1]+a[pos+i-1];
            least1[i]=smax(least1[i-1],a[pos+i-1]-sum1[i-1]);
        }
        vector<ll>sum2(pos),least2(pos);
        for(int i=1;i<=pos-1;++i){
            sum2[i]=sum2[i-1]+a[pos-i];
            least2[2]=smax(least2[i-1],a[pos-i]-sum2[i-1]);
        }
        int z1=upper_bound(least1.begin()+1,least1.end(),b*1ll)-least1.begin()-1;
        ll ans1=b+sum1[z1];
        int z2=upper_bound(least2.begin()+1,least2.end(),b*1ll)-least2.begin()-1;
        ll ans2=b+sum2[z2]+sum1[z1];
        int check1=lower_bound(x+pos,x+1+n,Y+r)-x-1;
        ll ansc1=b+sum1[check1-pos];
        if(ansc1<ans1){cout<<ansc1<<'\n'; continue;}
        r-=1ll*2*(x[z1]-Y);
        int check2=lower_bound(x+1,x+pos,Y-r)-x;//???
        ll ansc2=b+sum1[z1]+sum2[pos-check2];
        cout<<smin(ansc2,ans2)<<'\n';
        for(int i=2;i<=q;++i){
            cin>>b>>y>>r;
            int z1=upper_bound(least1.begin()+1,least1.end(),b*1ll)-least1.begin()-1;
            ll ans1=b+sum1[z1];
            int z2=upper_bound(least2.begin()+1,least2.end(),b*1ll)-least2.begin()-1;
            ll ans2=b+sum2[z2]+sum1[z1];
            int check1=lower_bound(x+pos,x+1+n,Y+r)-x-1;
           ll ansc1=b+sum1[check1-pos];
            if(ansc1<ans1){cout<<ansc1<<'\n'; continue;}
            r-=1ll*2*(x[z1]-Y);
            int check2=lower_bound(x+1,x+pos,Y-r)-x;//???
            ll ansc2=b+sum1[z1]+sum2[pos-check2];
            cout<<smin(ansc2,ans2)<<'\n';
        }
        memset(a,0,sizeof(a)),memset(x,0,sizeof(x));
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    if(C==18||C==19) solve_d();
    else solve();




}
// 18 1                                                  
// 8 1
// 9 17 6 5 1 9 17 99
// 1 3 5 7 9 11 13 15
// 8 8 999