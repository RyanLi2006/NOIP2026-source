#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=5e5+5,logN=21;
const ll INF=1e18;

int c,T,n,q;
ll a[N],x[N];
ll b,y,t;

ll sum[N],ans[N];

int lg[N];
ll str[N][logN],stl[N][logN];

ll queryr(int l,int r){
    int len=lg[r-l+1];
    return max(str[l][len],str[r-(1<<len)+1][len]);
}
ll queryl(int l,int r){
    int len=lg[r-l+1];
    return max(stl[l][len],stl[r-(1<<len)+1][len]);
}

void init(){
    lg[0]=-1;
    for(int i=1;i<N;i++) lg[i]=lg[i>>1]+1;
}

// todo 判断可达
int findr(int l,int r){
    int lq=r,rq=n+1,mid;
    ll d=b-sum[r-1];
    while(rq>lq+1){
        mid=lq+rq>>1;
        if((queryr(r,mid)<=d)&&(x[mid]-y<=t)) lq=mid+1;
        else rq=mid;
    }
    if((queryr(r,lq)>d)||(x[lq]-y>t)) return lq;
    if((queryr(r,rq)>d)||(x[rq]-y>t)) return rq;
    return n+1;
}
int findl(int l,int r){
    int lq=0,rq=l,mid;
    ll d=b+sum[l]-sum[n];
    while(rq>lq+1){
        mid=lq+rq>>1;
        if((queryl(mid,l)<=d)&&(y-x[mid]<=t)) rq=mid-1;
        else lq=mid;
    }
    if((queryl(rq,l)>d)||(y-x[rq]>t)) return rq;
    if((queryl(lq,l)>d)||(y-x[lq]>t)) return lq;
    return 0;
}

ll debug;

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    x[0]=-INF,x[n+1]=INF;
    for(int i=1;i<=n;i++){
        str[i][0]=a[i]-sum[i-1];
        stl[i][0]=a[i]-sum[n]+sum[i];
    }
    for(int j=1;j<logN;j++){
        for(int i=1;i+(1<<j-1)<=n;i++){
            str[i][j]=max(str[i][j-1],str[i+(1<<j-1)][j-1]);
            stl[i][j]=max(stl[i][j-1],stl[i+(1<<j-1)][j-1]);
        }
    }
    int l,r,dir,res;
    while(q--){
        // cout<<q<<":\n";
        cin>>b>>y>>t;
        l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,dir=1;
        while(t>0){
            if(a[l]>b&&a[r]>b) break;
            if(dir){
                res=findr(l,r);
                b+=sum[res-1]-sum[r-1];
                if(res>n) break;
                else t-=x[res]-y,r=res;
            }else{
                res=findl(l,r);
                b+=sum[l]-sum[res];
                if(res<1) break;
                else t-=y-x[res],l=res;
            }
            y=x[res];
            dir^=1;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    for(int i=1;i<=n;i++) str[i][0]=stl[i][0]=0;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    init();
    cin>>c>>T;
    while(T--) solve();
}