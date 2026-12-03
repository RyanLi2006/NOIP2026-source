/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
ll a[500005],x[500005];
int vis[500005];
ll b,y,r;
int main(){
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    while(t>0){
        t--;
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        memset(vis,0x3f,sizeof(vis));
        while(q>0){
            q--;
            scanf("%lld %lld %lld",&b,&y,&r);
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            int id=1,dir=1;
            int lid=n+1,rid=0;
            while(y>x[id]) id++;
            //cout<<id<<endl;
            if(a[id]>b&&a[id-1]>b){
                printf("%lld ",b);
                continue;
            }
            while(r-abs(y-x[id])>=0){
                r-=abs(y-x[id]);
                y=x[id];
                //cout<<id<<" "<<r<<" "<<lid<<" "<<rid<<endl;
                //cout<<r<<" "<<id<<endl;
                if(vis[id]==q) id+=dir;
                else if(b>=a[id]){
                    b+=a[id];
                    vis[id]=q;
                    lid=min(lid,id);
                    rid=max(rid,id);
                    id+=dir;
                }else{
                    dir=-dir;
                    id+=dir;
                }
                if(id<1||id>n) break;
                if(lid<=id&&id<=rid){
                    if((lid-1<1||a[lid-1]>b)&&(rid+1>n||a[rid+1]>b)) break;
                }
            }
            printf("%lld ",b);
        }
        cout<<endl;
    }
    return 0;
}

*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
ll a[500005],x[500005];
int vis[500005];
ll b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    while(t>0){
        t--;
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        memset(vis,0x3f,sizeof(vis));
        while(q>0){
            q--;
            scanf("%lld %lld %lld",&b,&y,&r);
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            int id=1,dir=1;
            int lid=n+1,rid=0;
            while(y>x[id]) id++;
            //cout<<id<<endl;
            if(a[id]>b&&a[id-1]>b){
                printf("%lld ",b);
                continue;
            }
            while(r-abs(y-x[id])>=0){
                r-=abs(y-x[id]);
                y=x[id];
                //cout<<id<<" "<<r<<" "<<lid<<" "<<rid<<endl;
                //cout<<r<<" "<<id<<endl;
                if(vis[id]==q) id+=dir;
                else if(b>=a[id]){
                    b+=a[id];
                    vis[id]=q;
                    lid=min(lid,id);
                    rid=max(rid,id);
                    id+=dir;
                }else{
                    dir=-dir;
                    if(lid==n+1||rid==0){
                        id+=dir;
                        continue;
                    }
                    if(dir==1) id=rid;
                    if(dir==-1) id=lid;
                }
                if(id<1||id>n) break;
                if(lid<=id&&id<=rid){
                    if((lid-1<1||a[lid-1]>b)&&(rid+1>n||a[rid+1]>b)) break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
