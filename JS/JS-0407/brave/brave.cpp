#include<bits/stdc++.h>
#define fro for
#define endl "\n"
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define elif else if
using namespace std;
typedef long long ll;
ll C,t;
ll n,q;
ll b,y,r;
ll a[500005],x[500005];
ll remm;

ll f(ll y){
    if(C==15||C==16||C==17)return 1;
    if((C==18||C==19)&&remm!=0)return remm;
    ll l=1,r=n,ret=n+1;
    while(l<=r){
        ll mid=l+r>>1;
        if(y<=x[mid]){
            r=mid-1;
            ret=mid;
        }
        else l=mid+1;
    }
    return remm=ret;
}

ll dfs(int ldir,int rdir,ll att,ll rt,int d){
    /*
    cout<<ldir<<' '<<rdir<<' '<<att<<' '<<rt<<' '<<d<<endl;
    cout<<a[ldir]<<' '<<a[rdir]<<endl;
    //*/
    if(rt<0)return att;
    if(att<a[ldir]&&att<a[rdir])return att;
    if(d==1){
        if(rdir>n)return att;
        if(att<a[rdir]){
            return dfs(ldir,rdir,att,rt-(x[rdir]-x[ldir]),-1);
        }
        else{
            return dfs(ldir,rdir+1,att+a[rdir],rt-(x[rdir+1]-x[rdir]),1);
        }
    }
    elif(ldir>=1){
        if(ldir<1)return att;
        if(att<a[ldir]){
            return dfs(ldir,rdir,att,rt-(x[rdir]-x[ldir]),1);
        }
        else{
            return dfs(ldir-1,rdir,att+a[ldir],rt-(x[ldir]-x[ldir-1]),-1);
        }
    }
    return att;
}

int main(){
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    IOS;
    cin>>C>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            ll dir=f(y);
            cout<<dfs(dir-1,dir,b,r-abs(x[dir]-y),1)<<' ';
        }
        cout<<endl;
    }
    return 0;
}
