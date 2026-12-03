#include<iostream>
#include<cstdio>
#include<algorithm>
#include<ctime>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define endl '\n'
using namespace std;

const int MAXN=5e5+10;

int n,q,a[MAXN],x[MAXN],lg[MAXN],st[20][MAXN];
ll s[MAXN];

int qy(int l,int r){
    int x=lg[r-l+1];
    return max(st[x][l],st[x][r-(1<<x)+1]);
}

int qyl(int p,ll v){
    // p=lower_bound(x+1,x+n+1,p)-x-1;
    int l=1,r=p,res=0;
    while(l<=r){
        int mid=l+r>>1;
        if(qy(mid,p)>v) res=mid,l=mid+1;
        else r=mid-1;
    }
    return res;
}

int qyr(int p,ll v){
    // p=lower_bound(x+1,x+n+1,p+1)-x;
    int l=p,r=n,res=n+1;
    while(l<=r){
        int mid=l+r>>1;
        if(qy(p,mid)>v) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}

void mian(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],st[0][i]=a[i];
    s[0]=0;
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int j=1;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
    x[n+1]=0x3f3f3f3f;x[0]=-0x3f3f3f3f;
    while(q--){
        ll v,res;int p;
        cin>>v>>p>>res;
        bool flag=1;
        if(p>x[n]){cout<<v<<' ';continue;}
        int R=lower_bound(x+1,x+n+1,p)-x,L=R-1;
        while(1){
            // cout<<v<<' '<<p<<' '<<res<<' '<<flag<<' '<<L<<' '<<R<<endl;
            if(v<a[L]&&v<a[R]) break;
            if(R>n&&flag) break;
            if(L<1&&(!flag)) break;
            if(res<0) break;
            if(flag){
                int rp1=qyr(R,v),rp2=upper_bound(x+1,x+n+1,min(p+res,0x3f3f3f3fll-1))-x;
                // cout<<R<<' '<<v<<endl;
                // cout<<rp1<<' '<<rp2<<endl;
                // cout<<qy(R,rp1-1)<<endl;
                if(rp2<=rp1){
                    v+=max(0ll,s[rp2-1]-s[R-1]);
                    break;
                }
                v+=s[rp1-1]-s[R-1];
                res-=x[rp1]-p;
                p=x[rp1];
                R=rp1;
                if(R>n) break;
                if(v<a[R]) flag=0;
            }else{
                int lp1=qyl(L,v),lp2=lower_bound(x+1,x+n+1,max(p-res,-0x3f3f3f3fll))-x-1;
                if(lp2>=lp1){
                    v+=max(0ll,s[L]-s[lp2]);
                    break;
                }
                v+=s[L]-s[lp1];
                res-=p-x[lp1];
                p=x[lp1];
                L=lp1;
                if(L<1) break;
                if(v<a[L]) flag=1;
            }
        }
        cout<<v<<' ';
    }
    cout<<endl;
    return;
}

int main(){
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<MAXN;i++) lg[i]=lg[i>>1]+1;
    int t;cin>>t>>t;
    while(t--) mian();
    return 0;
}