#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+2;
int n,q;
int lft[N],rgt[N];
bool vis[N];
struct Monsters {int a,x;} mo[N];
void Solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++)   cin>>mo[i].a;
    for(int i=1;i<=n;i++)   cin>>mo[i].x;
    int idx=q;
    while(q--) {
        idx--;
        for(int i=1;i<=n;i++) {
            lft[i]=i-1;
            rgt[i]=i+1;
            vis[i]=false;
        }
        ll b,y;
        ll r;  
        cin>>b>>y>>r;
        int nxt=-1;
        int l=1,rr=n;
        while(l<=rr) {
            int mid=(l+rr)>>1;
            if(mo[mid].x>=y) {
                nxt=mid;
                rr=mid-1;
            } else  l=mid+1;
        }
        if(y<=mo[1].x)    nxt=1;
        if(nxt==-1) {
            cout<<b;
            if(idx==0)  cout<<"\n";
            else    cout<<" ";
            continue;
        }
        int towa=1;
        int lst=0;
        while(r) {
            r-=abs(mo[nxt].x-y);
            y=mo[nxt].x;
            if(r<0) break;
            if(b>=mo[nxt].a) {
                b+=mo[nxt].a;
                rgt[lft[nxt]]=rgt[nxt];
                lft[rgt[nxt]]=lft[nxt];
                lst=nxt;
                if(towa)    nxt=rgt[nxt];
                else    nxt=lft[nxt];
            } else {
                if(vis[nxt])    break;
                lst=nxt;
                vis[nxt]=true;
                towa^=1;
                if(towa)    nxt=rgt[nxt];
                else    nxt=lft[nxt];
            }
            if(nxt>n||nxt<1)  break;
        }
        cout<<b;
        if(idx==0)  cout<<"\n";
        else    cout<<" ";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)  Solve();
    return 0;
}   
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/