

#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define int long long
#define vc vector
#define vpb push_back
#define PII pair<int,int>
using namespace std;
const int N=5e5+10;
int id[N],a[N];
int n,q;
inline void solve(){
    int sum,y,t;
    cin>>sum>>y>>t;

    int r=lower_bound(id,id+n+2,y)-id;
    int l=r-1;
    int ne=r,now=y;
    int c=0;
    //cout<<l<<" "<<r<<" ";
    while(abs(id[ne]-now)<=t&&ne>=1&&ne<=n){
            //cout<<ne<<" ";
        t-=abs(id[ne]-now);
        now=id[ne];
        if(sum>=a[ne]){
            sum+=a[ne];
            if(ne==r)++ne,++r;
            else --l,--ne;
            c=0;
        }
        else{
            if(ne==r)ne=l;
            else ne=r;
            ++c;
            if(c>=2)break;
        }

    }
    cout<<sum<<" ";
    return ;
}
inline void solve1(){
    cin>>n>>q;

   L(i,1,n){
       cin>>a[i];
    }
    a[0]=1e18,a[n+1]=1e18;
    id[0]=-1e18,id[n+1]=1e18;
    L(i,1,n)cin>>id[i];

    while(q--){
       solve();
    }
    cout<<"\n";
    return ;
}



signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   int C,T;
   cin>>C>>T;

   while(T--){
    solve1();
   }
   return 0;
}


