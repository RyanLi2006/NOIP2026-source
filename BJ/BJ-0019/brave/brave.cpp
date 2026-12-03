#include <bits/stdc++.h>
#define int long long
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back

using namespace std;

const int inf=(sizeof(int)==4?0x3f3f3f3f:0x3f3f3f3f3f3f3f3f);
const int maxn=5.2e5;

template<typename T>void chkmin(T&a,const T&b){    a=(a<b?a:b);}
template<typename T>void chkmax(T&a,const T&b){    a=(a>b?a:b);}

int a[maxn],x[maxn],s[maxn];
int s0[20][maxn],s1[20][maxn];

void solve(){
    int n,q;cin>>n>>q;
    rep(i,1,n,1)    cin>>a[i],s[i]=s[i-1]+a[i],s0[0][i]=s[i-1]-a[i],s1[0][i]=a[i]+s[i];
    rep(i,1,n,1)    cin>>x[i];
    x[n+1]=inf,x[0]=-inf;
    rep(j,1,19,1)   rep(i,1,n-(1<<j)+1,1)   s0[j][i]=min(s0[j-1][i],s0[j-1][i+(1<<(j-1))]);
    rep(j,1,19,1)   rep(i,1,n-(1<<j)+1,1)   s1[j][i]=max(s1[j-1][i],s1[j-1][i+(1<<(j-1))]);
    auto qmin0=[&](int l,int r){
        int k=__lg(r-l+1);
        return min(s0[k][l],s0[k][r-(1<<k)+1]);
    };
    auto qmax1=[&](int l,int r){
        int k=__lg(r-l+1);
        return max(s1[k][l],s1[k][r-(1<<k)+1]);
    };
    while(q--){
        int _p,v,t;cin>>v>>_p>>t;
        int p=lower_bound(x+1,x+1+n,_p)-x;
        if(t<x[p]-_p){    cout<<v<<" ";continue ;}
        t-=x[p]-_p;int tp=0;
        int tl=p-1,tr=p;
        int cc=0,ltl=tl,ltr=tr;
        while(t>=0){
            // cerr<<"!!!"<<tp<<" "<<p<<" "<<t<<" "<<tl<<" "<<tr<<endl;
            if(!tp){
                // Right first >v
                int l=p,r=n,ans=n+1;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(qmin0(p,mid)<s[p-1]-v)    ans=mid,r=mid-1;
                    else                        l=mid+1;
                }
                if(x[ans]-x[p]>t){
                    int o=upper_bound(x+1,x+1+n,x[p]+t)-x-1;
                    v+=s[o]-s[p-1];break ;
                }
                t-=x[ans]-x[p];
                v+=s[ans-1]-s[p-1];tr=ans;
                t-=x[ans]-x[tl];
                p=tl;tp=1;
            }else{
                int l=1,r=p,ans=0;
                while(l<=r){
                    int mid=(l+r)>>1;
                    if(qmax1(mid,p)>v+s[p]) ans=mid,l=mid+1;
                    else                    r=mid-1;
                }
                if(x[p]-x[ans]>t){
                    int o=lower_bound(x+1,x+1+n,x[p]-t)-x;
                    v+=s[p]-s[o-1];break ;
                }
                t-=x[p]-x[ans];
                v+=s[p]-s[ans];tl=ans;
                t-=x[tr]-x[tl];p=tr;tp=0;
            }
            if(tl==ltl && tr==ltr)  cc++;
            else{
                cc=0;
            }
            ltl=tl;ltr=tr;
            if(cc>2)    break ;
        }
        cout<<v<<" ";
    }
    cout<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--)  solve();
    return 0;
}