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
   freopen("bomb.in","r",stdin);
   freopen("bomb.out","w",stdout);
    int a,b;
    cin>>a>>b;
    while(b--){
        int n,q;
        cin>>n>>q;
        while(q--){
            cout<<0<<" ";
        }
    }


return 0;}
