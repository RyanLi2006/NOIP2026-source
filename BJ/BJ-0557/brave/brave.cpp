#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mN 200005
int pos[mN];
int st[mN];
int sum[mN];
bitset<mN> vis;
int n, q;
bool lp(int x, int s){
    int l, r;
    l=lower_bound(pos+1, pos+n+1,x)-pos-1;
    r=upper_bound(pos+1, pos+n+1,x)-pos;
    while(l&&vis[l])--l;
    while(r<=n&&vis[r])++r;
    if(l<=0||r>=n)return false;
    else return (s<st[l]&&s<st[r]);
}
void solve(){
    cin>>n>>q;
    for(int i = 1;i<=n;i++){
        cin>>st[i];sum[i]=sum[i-1]+st[i];
    }
    for(int j = 1;j<=n;j++){
        cin>>pos[j];
    }
    for(int i = 1;i<=q;i++){
        vis = 0;
        int s, p, t;cin>>s>>p>>t;
        int ind = -1;
        bool inv = false;
        while(t){
            int nxt = (ind==-1)?(lower_bound(pos+1, pos+n+1, p)-pos):(ind+(inv?-1:1));
            if(nxt<=0||nxt>n||lp(p,s)){
                break;
            }else{
                if(t>=abs(p-pos[nxt]))t-=abs(p-pos[nxt]);else break;
                ind = nxt;
                p=pos[ind];
                if(s<st[nxt]){
                    inv=!inv;
                }
                else{
                    if(!vis[nxt])s += st[nxt];
                    vis[nxt] = 1;
                }
            }
        }
        cout<<s<<" ";
    }cout<<endl;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c, t;cin>>c>>t;
    while(t--)solve();
}
