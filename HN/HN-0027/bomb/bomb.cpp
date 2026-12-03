#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=2e5+5;
int C,T,n,Q,a[N],b[N],f[N][4];
int pre[N],suf[N];
vector<int>e[N];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while (T--){
        cin>>n>>Q;
        fo(i,1,n){
            cin>>a[i]>>b[i];
            e[i].clear();
        }
        fo(i,1,n-1){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        a[n+1]=b[n+1]=0;
        fo(i,1,n){
            f[i][0]=min(a[i],b[i]);
            f[i][1]=min(a[i]+a[i-1],b[i]);
            f[i][2]=min(a[i]+a[i+1],b[i]);
            f[i][3]=min(a[i]+a[i-1]+a[i+1],b[i]);
        }
        int mx=0;
        pre[0]=suf[n+1]=1e18;
        fo(i,1,n){
            mx=max(mx,f[i][i>1]);
            pre[i]=min(max(pre[i-1],max(f[i][0],f[i-1][2])),mx);
        }
        mx=0;
        f[n+1][1]=0;
        ro(i,n,1){
            mx=max(mx,f[i][(i<n)*2]);
            suf[i]=min(max(suf[i+1],max(f[i][0],f[i+1][1])),mx);
        }
        pre[0]=0;
        // cout<<"pre: ";
        // fo(i,1,n)
        //     cout<<pre[i]<<' ';
        // cout<<'\n';
        // cout<<"suf: ";
        // fo(i,1,n)
        //     cout<<suf[i]<<' ';
        // cout<<'\n';
        reverse(suf+1,suf+n+1);
        while (Q--){
            int x,y;
            cin>>x>>y,x++;
            int l=0,r=1e9;
            while (l<r){
                int mid=(l+r)>>1;
                int tl=upper_bound(pre+1,pre+n+1,mid)-pre-1;
                int tr=upper_bound(suf+1,suf+n+1,mid)-suf-1;
                tr=n-tr+1;
                if (tr-tl-1<=x)
                    r=mid;
                else l=mid+1;
            }
            cout<<l<<' ';
        }
        cout<<'\n';
    }
    return 0;
}