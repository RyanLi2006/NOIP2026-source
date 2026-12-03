#include<cstdio>
#include<algorithm>
#include<cmath>
#include<iostream>
#include<cstdlib>
#include<cstring>
#define ll long long
using namespace std;
const int N=500005;
bool vis[N];
struct node{
    int a,p;
};
node s[N];
ll ans[N];
int d[N];
bool cmp(node i,node j){
    return i.p<j.p;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n,q;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&s[i].a);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&s[i].p);
        }
        sort(s+1,s+n+1,cmp);
        for(int i=1;i<=n;i++){
            d[i]=s[i].p;
        }
        for(int o=0;o<q;o++){
            ll B,Y,R;
            scanf("%lld%lld%lld",&B,&Y,&R);
            int st=upper_bound(d+1,d+n+1,Y)-d;
            if(st>n||(s[st].a>B&&s[st-1].a>B)||s[st].p-Y>R){
                ans[o]=B;
            }
            else if(s[st].p-Y==R){
                if(s[st].a<=B) B+=s[st].a;
                ans[o]=B;
            }
            else{
                memset(vis,0,sizeof(vis));
                R-=d[st]-Y;
                int poi=st;
                int l=-1,r=-1;
                bool dr=1;
                while(R>=0){
                    if(B>=s[poi].a){
                        vis[poi]=1;
                        B+=s[poi].a;
                    }
                    else{
                        if(dr) r=poi;
                        else l=poi;
                        if(dr&&l!=-1){
                            R-=abs(d[l]-d[poi]);
                            poi=l;
                        }
                        else if(!dr&&r!=-1){
                            R-=abs(d[r]-d[poi]);
                            poi=r;
                        }
                        dr=!dr;
                    }
                    int tmp=poi;
                    do{
                        poi=poi+2*(int)dr-1;
                    }while(vis[poi]&&poi>=0&&poi<=n);
                    if(poi<0||poi>n) break;
                    R-=abs(d[tmp]-d[poi]);
                }
                ans[o]=B;
            }
        }
        for(int i=0;i<q;i++){
            printf("%lld ",ans[i]);
        }
        putchar('\n');
    }
    return 0;
}
