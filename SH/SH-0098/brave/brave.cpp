#include<bits/stdc++.h>
#define pb push_back
#define pii pair<int,int>
#define all(x) x.begin(),x.end();
using namespace std;
typedef long long ll;
const ll linf=1e18;
const int N=500009,mod=998244353,inf=1e9;
int n,q;
int a[N];
ll w1[20][N],w2[20][N];
ll s[N],x[N];
ll mx2(int x,int y){
    int o=__lg(y-x+1);
    return max(w2[o][x],w2[o][y-(1<<o)+1]);
}
ll mx1(int x,int y){
    int o=__lg(y-x+1);
    return max(w1[o][x],w1[o][y-(1<<o)+1]);
}
int fd(int fi,ll att,int dir){
    if(dir>0){
        ll B=att-s[fi-1];
        int l=fi,r=n,ans=n+1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(mx2(fi,mid)>B) ans=mid,r=mid-1;
            else l=mid+1;
        }
        return ans;
    }
    else{
        ll B=s[fi]+att;
        int l=1,r=fi,ans=0;
        while(l<=r){
            int mid=(l+r)>>1;
            if(mx1(mid,fi)>B) ans=mid,l=mid+1;
            else r=mid-1;
        }
        return ans;
    }
}
void solve(int tc){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        w1[0][i]=s[i]+a[i];
        w2[0][i]=a[i]-s[i-1];
    }
    for(int i=1;i<=19;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            w1[i][j]=max(w1[i-1][j],w1[i-1][j+(1<<(i-1))]);
            w2[i][j]=max(w2[i-1][j],w2[i-1][j+(1<<(i-1))]);
        }
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    x[n+1]=1e18;
    x[0]=-1e18;
    for(int i=1;i<=q;i++){
        ll val,fipos;
        ll tm;
        cin>>val>>fipos>>tm;
        int id=lower_bound(x+1,x+1+n,fipos)-x;
        int l=id-1,r=id;
        int tmp=0;
        while(1){
            tmp++;
            assert(tmp<=50);
            int lstl=l,lstr=r;
            r=fd(r,val,1);//往右到 r 被卡住了，r 走不到
            if(tm<x[lstr]-fipos){
                cout<<val<<" ";
                break;
            }
            else if(tm<=x[r]-fipos){
                int ed=upper_bound(x+1,x+1+n,fipos+tm)-x-1;
                ed=min(ed,r-1);
                cout<<val+s[ed]-s[lstr-1]<<" ";
                break;
            }
            else if(tm<=2*(x[r]-fipos)){
                cout<<val+s[r-1]-s[lstr-1]<<" ";
                break;
            }
            tm-=2*(x[r]-fipos);
            val+=(s[r-1]-s[lstr-1]);
            l=fd(l,val,-1);
            if(tm<fipos-x[lstl]){
                cout<<val<<" ";
                break;
            }
            else if(tm<=fipos-x[l]){
                int ed=lower_bound(x+1,x+1+n,fipos-tm)-x;
                ed=max(ed,l+1);
                cout<<val+s[lstl]-s[ed-1]<<" ";
                break;
            }
            else if(tm<=2*(fipos-x[l])){
                cout<<val+s[lstl]-s[l]<<" ";
                break;
            }
            tm-=2*(fipos-x[l]);
            val+=(s[lstl]-s[l]);
            if(l==lstl&&r==lstr){
                cout<<val<<" ";
                break;
            }
        }
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int tc=1;tc<=t;tc++) solve(tc);
    // while(t--) solve();
    return 0;
}
