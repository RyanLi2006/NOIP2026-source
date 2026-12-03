#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q,tot;
const int N=2e6+100;
struct node{
    int a,b;
}bomb[N];
struct root{
    int nxt,w;
}edge[N*10];
int head[N*10];
void add(int u,int v,int w){
    edge[++tot].nxt=v;
    edge[tot].w=w;
    head[u]=tot;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d%d",&bomb[i].a,&bomb[i].b);
        }
        for(int i=1,u,v;i<n;i++){
            scanf("%d%d",&u,&v);
            add(u,v,bomb[u].a);
            add(v,u,bomb[v].b);
        }
    }

}
