#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef pair<int,int> PII;
int n,m,pre[N],d[N],idx;
bool f[N];
struct edge{
    int to,next,len;
}a[N];
void add(int u,int v,int len){
    idx++;
    a[idx].to=v;
    a[idx].len=len;
    a[idx].next=pre[u];
    pre[u]=idx;
}
priority_queue <PII,vector<PII>,greater<PII>>heap;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>n>>m;
    int x,y,len;
    for(int i=1;i<=m;i++){
        cin>>x>>y>>len;
        add(x,y,len);
    }
    heap.push({0,1});
    memset(d,0x3f,sizeof(d));
    d[1]=0;
    while(!heap.empty()){
        PII h=heap.top();
        heap.pop();
        int dis=h.first,p=h.second;
        if(f[p])continue;
        f[p]=true;
        if(p==n){
            cout<<dis;
            return 0;
        }
        for(int i=pre[p];i!=0;i=a[i].next){
            int to=a[i].to;
            if(dis+a[i].len<d[to]){
                d[to]=dis+a[i].len;
                heap.push({d[to],to});
            }
        }
    }
    cout<<-1;
    return 0;
}
