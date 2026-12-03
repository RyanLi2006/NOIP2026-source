#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
struct node
{
    int a,x;
}p[N];
int n,q;
int c,T;
bool cmp(node x,node y)
{
    return x.x<y.x;
}
int next(int pos,int facing)
{
    int l=1,r=n;
    int res=-1;
    if(facing==1){
        while(l<=r){
            int mid=(l+r)/2;
            if(p[mid].x>pos){
                res=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
    }
    else{
        while(l<=r){
            int mid=(l+r)/2;
            if(p[mid].x<pos){
                res=mid;
                l=mid+1;
            }
            else r=mid-1;
        }
    }
    return res;
}
int dp[N],s[N];
void solve()
{
    memset(dp,0,sizeof dp);
    memset(s,0,sizeof s);
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+p[i].a;
        dp[i]=max(p[i].a-s[i-1],dp[i-1]);
    }
    while(q--){
        int b,y,r; cin>>b>>y>>r;
        int L=1,R=n;
        int res=-1;
        while(L<=R){
            int mid=(L+R)/2;
            if(p[mid].x-y<=r){
                res=mid;
                L=mid+1;
            }
            else R=mid-1;
        }
        if(res==-1){
            cout<<b<<' ';
            continue;
        }
        L=1,R=res;
        int ans=0;
        while(L<=R){
            int mid=(L+R)/2;
            if(dp[mid]<=b){
                ans=mid;
                L=mid+1;
            }
            else R=mid-1;
        }
        cout<<b+s[ans]<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>p[i].a;
        for(int i=1;i<=n;i++) cin>>p[i].x;
        sort(p+1,p+1+n,cmp);
        if(c>=15&&c<=17){
            solve();
            continue;
        }
        while(q--){
            int b,y,r; cin>>b>>y>>r;
            int facing=1;
            int L=next(y,-1),R=next(y,1);
            int cur=R;
            if(r<abs(p[cur].x-y)) cur=-1;
            else r-=abs(p[cur].x-y);
            while(cur!=-1){
                if(b>=p[cur].a){
                    b+=p[cur].a;
                    if(facing==1) R++;
                    else L--;
                }
                else facing=-facing;
                int nxt;
                if(facing==1) nxt=R;
                else nxt=L;
                if(nxt<=0||nxt>n) cur=-1;
                else if(r<abs(p[nxt].x-p[cur].x)) cur=-1;
                else if(b<p[nxt].a&&b<p[cur].a) cur=-1;
                else{
                    r-=abs(p[nxt].x-p[cur].x);
                    cur=nxt;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
