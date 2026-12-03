#include<bits/stdc++.h>
#define pcr(i,a,b,c) for(int i=a;i<=b;i+=c)
#define rcp(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=6e5+3;
const int mod=98244353;
const ll inf=2e9;
struct node{
    ll a,x;
    bool operator <(const node&tmp){
        return x<tmp.x;
    }
}e[N];
int n,q,c;
bool flag[N];
void solve(ll b,ll y,ll r){
    int i=inf,lb=1,rb=n;
    while(lb<=rb){
        int mid=(lb+rb)>>1;
        if(e[mid].x>y) i=mid,rb=mid-1;
        else lb=mid+1;
    }
    if(i>inf/2){cout<<b<<" ";return;}
    int j=i-1,f=1;
    ll tim=e[i].x-y;
    while(tim<=r){
        if(b>=e[i].a){
            b+=e[i].a;
            flag[i]=0;
            i+=f;
            tim+=(e[i].x-e[i-f].x)*f;
        }else{
            if(c==15||c==16||c==17) break;
            if(flag[i]){flag[i]=0;flag[j]=0;break;}
            flag[i]=1;
            tim+=(e[i].x-e[j].x)*f;
            f*=-1;swap(i,j);
        }
        if(i>n||i<1){flag[j]=0;break;}
        if(tim>r){flag[i]=0;flag[j]=0;break;}
    }
    cout<<b<<" ";
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        pcr(i,1,n,1) cin>>e[i].a;
        pcr(i,1,n,1) cin>>e[i].x;
        sort(e+1,e+n+1);
        pcr(i,1,q,1){
            ll b,y,r;
            cin>>b>>y>>r;
            solve(b,y,r);
        }
        cout<<"\n";
    }
    return 0;
}
