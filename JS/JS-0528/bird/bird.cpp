#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
priority_queue<pli,vector<pli>,greater<pli>> pq;
queue<int> q;
vector<int> v;
bool vis[100005];
int fa[100005];
int find(int x){
if(fa[x]==x)
    return x;
    else{
        return fa[x]=find(fa[x]);
    }
}
int unite(int x,int y){
    fa[x]=x;
    fa[y]=y;
if(x<y) swap(x,y);
fa[x]=y;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int a,b;
    cin>>a>>b;
    while(b--){
            int n,p;
        cin>>n>>p;
        int a[200005];
        ll sm=0;
    while(n--){
        cin>>a[n];
        sm+=a[n];
    }
    cout<<sm;
    }


return 0;}
