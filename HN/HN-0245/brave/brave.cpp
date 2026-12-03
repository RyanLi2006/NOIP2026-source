#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5*1e5+5;
int c,T;
int n,q;
int b,pos,t,sum[N];//攻击力 坐标 时间 前缀和加快速度
bool vis[N],res[N];//记录经过的点 标记超标
struct node{
    int val,pos;
}a[N];
inline bool cmp(node x,node y){
    return x.pos<y.pos;
}
inline int findop(int x,int flag){
    if(flag=1){
        while(1){
            ++x;
            if(vis[x]){
                return x;
                break;
            }
            if(x>=n){
               return -1;
               break;
            }
        }
    }
    else{
        while(1){
            --x;
            if(vis[x]){
                return x;
                break;
            }
            if(x<=1){
               return -1;
               break;
            }
        }
    }
}
inline int find(int pos){
    int l=1,r=n,tag;
    while(l<=r){
        int mid=(l+r)>>1;
        if(a[mid].pos>=pos) tag=mid,r=mid-1;
        else l=mid+1;
    }
    return tag;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        memset(sum,0,sizeof(sum));
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].val;
        for(int i=1;i<=n;i++) cin>>a[i].pos;
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i].val;
        }
        while(q--){
            memset(vis,1,sizeof(vis));
            cin>>b>>pos>>t;
            if(pos>a[n].pos){
                cout<<b<<" ";
                continue;
            }
            int nxt=find(pos);
            int flag=1,cnt=0;
            for(int i=t;i>=0;i--){
                if(nxt==-1) break;
                i=i-(abs(a[nxt].pos-pos));
                pos=a[nxt].pos;
                if(b>=a[nxt].val){
                    b+=a[nxt].val;
                    vis[nxt]=0;
                    nxt=findop(nxt,flag);
                }
                else{
                    if(flag) flag=0;
                    else flag=1;
                    nxt=findop(nxt,flag);
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

