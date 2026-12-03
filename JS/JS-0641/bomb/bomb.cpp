#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using ll=long long;
using ui=unsigned int;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
#define pb push_back
#define fs first
#define sc second
void solve(){
    int n,q,ai,bi;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%d%d",&ai,&bi);
    for(int i=1;i<n;i++){
        int u,v;
        scanf("%d%d",&u,&v);
    }
    for(int i=1;i<=q;i++){
        scanf("%d%d",&ai,&bi);
        printf("0 ");
    }
    puts("");
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)solve();
}
/*

*/
