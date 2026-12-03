#include<set>
#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=16,P=1e9+7;
typedef vector<int> V;
set<V> S; int n,bs,res,pw[1000];
void dfs1(V a){
    if(S.count(a)) return;
    {
        // for(int i=1;i<=n;i++) printf("%d ",a[i]); puts("");
        int s=0;
        for(int &x:a) s+=x;
        // printf("%d %d\n",s,pw[s]);
        res=(res+pw[s])%P;
    }
    S.insert(a);
    for(int l=1;l<=n;l++) for(int x=l;x<=n;x++) for(int r=x;r<=n;r++){
        V b=a;
        for(int i=l;i<=r;i++) b[i]=x;
        dfs1(b);
    }
}
// void dfs1(V a){
//     if(S.count(a)) return;
//     S.insert(a);
//     // for(int i=1;i<=n;i++) printf("%d ",a[i]); puts("");
//     // if(!*min_element(a.begin()+1,a.begin()+1+n)) T.insert(a);
//     for(int l=1;l<=n;l++) for(int x=l;x<=n;x++) for(int r=x;r<=n;r++){
//         V b=a;
//         for(int i=l;i<=r;i++) b[i]=x;
//         dfs1(b);
//     }
// }
void solve(){
    scanf("%d%d",&n,&bs); S.clear(); res=0;
    for(int i=pw[0]=1;i<1000;i++) pw[i]=(LL)pw[i-1]*bs%P;
    V ini=V(n+1,0);
    for(int i=1;i<=n;i++) scanf("%d",&ini[i]);
    dfs1(ini);
    printf("%d\n",res);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int SJQ,T; scanf("%d%d",&SJQ,&T);
    while(T--) solve();
    return 0;
}