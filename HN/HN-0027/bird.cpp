#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=18,M=1e9+7;
int C,T,n,p,a[N],b[N];
int qpow(int x,int y){
    int rs=1;
    while (y){
        if (y&1)
            rs=rs*x%M;
        x=x*x%M;
        y>>=1;
    }
    return rs;
}
vector<int>e;
map<vector<int>,bool>rst;
void dfs(int w){
    e.clear();
    fo(i,1,n)
        e.push_back(b[i]);
    if (rst.count(e))
        return;
    rst[e]=1;
    fo(l,1,n)
        fo(r,l,n){
            int _b[N];
            fo(i,l,r)
                _b[i]=b[i];
            fo(i,l,r){
                fo(j,l,r)
                    b[j]=i;
                dfs(w+1);
            }
            fo(i,l,r)
                b[i]=_b[i];
        }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while (T--){
        cin>>n>>p;
        fo(i,1,n)
            cin>>a[i];
        rst.clear();
        int rs=0;
        fo(j,1,n)
            b[j]=a[j];
        dfs(0);
        for (auto i:rst){
            int s=0;
            fo(j,0,n-1)
                s+=i.fr[j];
            (rs+=qpow(p,s))%=M;
        }
        cout<<rs<<'\n';
    }
    return 0;
}