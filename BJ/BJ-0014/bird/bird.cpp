#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define pb push_back
#define eb emplace_back
using namespace std;
typedef long long ll;
const int maxn=5e5+10,p=1e9+7;
int n,k,a[505],pw[505];
set<vector<int> >s;
void dfs(vector<int>v){
    if(s.count(v))return;s.insert(v);
    up(i,1,n)up(j,i,n)up(k,i,j){
        vector<int>v2=v;
        up(l,i-1,j-1)v2[l]=k;
        dfs(v2);
    }
}
void slv(){
    scanf("%d%d",&n,&k);
    up(i,1,n)scanf("%d",&a[i]);
    pw[0]=1;up(i,1,n)pw[i]=pw[i-1]*1llu*k%p;
    s.clear();vector<int>v;up(i,1,n)v.eb(a[i]);dfs(v);
    int res=0;
    for(auto it:s){
        int prd=1;
        up(i,0,n-1)prd=prd*1llu*pw[it[i]]%p;
        res=(res+prd)%p;
    }
    printf("%d\n",res);
}
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    int t;for(scanf("%*d%d",&t);t--;slv());
    return 0;
}