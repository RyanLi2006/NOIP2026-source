#include<bits/stdc++.h>
#define int long long
const int N=6e5+5;
using namespace std;
int c,T,n,q;
int spl,spr;
int a[N],pos[N],sumzx[N],sumnx[N],dist[N],chadis[N];
int b[N],y[N],r[N];
int tree[N<<2];
bool pasted[N];
inline void read(int &x){
    char ch,last=' ';
    while((ch=getchar())<'0' || ch>'9')last=ch;
    for(x=0;ch>='0' && ch<='9';ch=getchar())
        x=(x<<3)+(x<<1)+ch-'0';
    if(last=='-')x=-x;
}
inline void pushup(int root){
    tree[root]=tree[root<<1]+tree[root<<1|1];
}
inline void create(int root,int L,int R){
    if(L==R){
        tree[root]=a[L];
        return ;
    }
    int mid=(L+R)>>1;
    create(root<<1,L,mid);
    create(root<<1|1,mid+1,R);
    pushup(root);
}
void clear(){
    memset(sumzx,0,sizeof(sumzx));
    memset(sumnx,0,sizeof(sumnx));
    memset(dist,0,sizeof(dist));
    memset(tree,0,sizeof(tree));
}
void solvec(){
    for(int i=1;i<=q;i++){
        int ri=n,l=1,mid;
        int tmp;
        while(l<=ri){
            mid=(ri+l)>>1;
            // cout<<"mid"<<mid<<' ';
            // cout<<b[i]+sumzx[mid-1]<<' '<<a[mid]<<' '<<pos[mid]-y[i]<<' '<<r[i];
            if(b[i]+sumzx[mid-1]>=a[mid] && pos[mid]-y[i]<=r[i]){
                tmp=b[i]+sumzx[mid];
                l=mid+1;
                // cout<<'l';
                // cout<<endl;
            }else{
                ri=mid-1;
                // cout<<'r'<<'\n';
            }
        }
        // cout<<l<<ri;
        cout<<tmp<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(c);read(T);
    while(T--){
        // clear();
        read(n);read(q);
        for(int i=1;i<=n;i++)read(a[i]),sumzx[i]=sumzx[i-1]+a[i];
        // create(1,1,n);
        for(int i=1;i<=n;i++){
            read(pos[i]);
            if(i>1){
                chadis[i]=pos[i]-pos[i-1];
                dist[i]=dist[i-1]+chadis[i];
            }
        }
        for(int i=1;i<=q;i++){
            read(b[i]);read(y[i]);read(r[i]);
            // spr=upper_bound(pos+1,pos+1+n,y[i])-pos-1;
            // spl=spr;
            // if(spr>2)spl=spr-1;
        }
        // for(int i=1;i<=n;i++){
        //     cout<<sumzx[i]<<' ';
        // }
        // cout<<endl;
        if(c>=15 && c<=17)solvec();
        else{
            int npos=0,nowval,nxt=0;
            for(int i=1;i<=q;i++){
                nxt=upper_bound(pos+1,pos+1+n,y[i])-pos;
                int last=nxt-1;
                int tim=r[i],nowval=b[i],npos=y[i];
                bool flag=0;
                while(tim--){
                    if(nxt>n || last<1)break;
                    if(!flag){
                       while(tim){
                           if(a[nxt]<=nowval && tim>=pos[nxt]-npos){
                               if(!pasted[nxt]){
                                   nowval+=a[nxt];
                               }
                               tim-=pos[nxt]-npos;
                               npos=pos[nxt];
                               pasted[nxt]=true;
                               nxt++;
                           }else{
                               flag=true;
                               break;
                           }
                       }
                   }else {
                       while(tim){
                           if(a[last]<=nowval && tim>=npos-pos[last]){
                               if(!pasted[last]){
                                    nowval+=a[last];
                               }
                               tim-=npos-pos[last];
                               npos=pos[last];
                               pasted[last]=true;
                               last--;
                           }else{
                               flag=true;
                               break;
                           }
                       }
                   }
                }
                cout<<nowval<<' ';
            }
            cout<<'\n';
        }
    }
    return 0;
}