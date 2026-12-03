#include<bits/stdc++.h>
#define il inline
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define forbk(i,a,b) for(int i(a),_##i(b);i>=_##i;i--)
#define forv(i,a) for(int i(0),_##i(a);i<_##i;i++)
#define ll long long
using namespace std;
il int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}

const int N=5005,P=1e9+7;
int _c;
int p,pw[N];
int n,a[N];

namespace Force{
    il void work(){
        n=read(),p=read();
        pw[0]=1;forto(i,1,n)pw[i]=1ll*pw[i-1]*p%P;
        forto(i,1,n)a[i]=read();

        set<vector<int>>can;
        vector<int>bg;
        forv(i,n)bg.emplace_back(a[i+1]);
        queue<vector<int>>q;
        q.push(bg),can.insert(bg);
        while(!q.empty()){
            vector<int>x=q.front();q.pop();
            forto(i,1,n){
                vector<int>y=x;
                forto(j,i,n){
                    y[j-1]=i;
                    if(!can.count(y))can.insert(y),q.push(y);
                }
            }
            forto(i,1,n){
                vector<int>y=x;
                forbk(j,i,1){
                    y[j-1]=i;
                    if(!can.count(y))can.insert(y),q.push(y);
                }
            }
        }
        int ans=0;
        for(vector<int>v:can){
            int s=1;
            for(int i:v)s=1ll*s*pw[i]%P;
            ans=(ans+s)%P;
        }
        printf("%d\n",ans);
    }
}

// il int dfs(int l,int r,int vmn,int vmx){
//     // all value in [l,vmx]
//     if(l>r)return 1;
//     if(vmx<vmn)return 0;
//     int res=0;
//     res=dfs(l,r,vmn,vmx-1);
//     forto(id,l,r){
//         res+=1ll*dfs(l,id-1,vmn,vmx-1)*dfs(id+1,r,id,vmx)%P*pw[vmx]%P;
//         res%=P;
//     }
//     cerr<<l<<' '<<r<<' '<<vmn<<' '<<vmx<<' '<<res<<'\n';
//     return res;
// }
// il int dfs1(int l,int r){
//     if(l>r)return 1;
//     int res=dfs(l,r,l,r);
//     // cerr<<l<<' '<<r<<' '<<res<<'\n';
//     forto(i,l,r){
//         res+=1ll*dfs(l,i-1,l,i-1)*dfs1(i+1,r)%P;
//         res%=P;
//             // for(int i:x)cerr<<i<<' ';cerr<<'\n';
//     }
// }

il void work(){
    Force::work();
}

signed main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    _c=read();int t=read();
    while(t--)work();
    return 0;
}
/*
not exist a[y]<=x<y<=a[x]
*/