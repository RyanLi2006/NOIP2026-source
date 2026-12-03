#include<bits/stdc++.h>
#define ll long long 
const int N=5e5+5;
int c,T;
int n,q;
ll a[N];
ll sum_r[N];//zheng
ll sum_l[N];// fan 
ll x[N];
//ll st[N][20];
bool vis[N];
// void init(){
//     for(int i=1;i<=n;i++){
//         st[i][0]=a[i]-sum_r[i-1];
//     }
//     for(int i=1;i<=((int)std::log2(n*1.0));i++){
//         for(int j=1;j+(1<<i)-1<=n;j++){
//             st[j][i]=std::max(st[j][i-1],st[j+(1<<i)][i-1]);
//         }
//     }
// }
// ll query(int l,int r){
//     int len=(r-l+1);
//     int w=(int)(std::log2(len*1.0));
//     return std::max(st[l][w],st[r-(1<<w)+1][w]);
// }
// int check(ll x,int l,int r){
//     int be=l;
//     int l=l;
//     int r=r;
//     int mid;
//     while(l<=r){
//         mid=(l+r)>>1;
//         if(query(be,mid)>=x){
//             l=mid+1;
//         }else{
//             r=mid-1;
//         }
//     }
//     return l-1;
// }
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum_r[i]=sum_r[i-1]+a[i];   
        }
        for(int i=n;i>=1;i--){
            sum_l[i]=sum_l[i+1]+a[i];
        }
        //init();
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            memset(vis,0,sizeof(vis));
            ll b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int index=std::lower_bound(x+1,x+1+n,y)-x-1;
            bool turn=1;
            ll last=b;
            int cnt=0;
            while(r>=0){
            	cnt++;
            	if(cnt>10000){
            		break;
				}
                if(turn){
                	//printf("%d ",vis[n]);
                    if(vis[n]==1||y>x[n]){
                        last=b;
                        break;
                    }
                    for(int i=index+1;i<=n&&r>=0;i++){
                        //printf("%d %d %d",i,a[i],b);
                        if(vis[i]){
                            continue;
                        }
                        if(b<a[i]){
                            r-=x[i]-y;
                            y=x[i];
                            index=i;
                            turn =0;
                            break;
                        }else{
                            r-=x[i]-y;
                            y=x[i];
                            last=b;
                            b+=a[i];
                            vis[i]=true;
                        }
                    }
                }else{
                    if(vis[1]==true||y<x[1]){
                        last=b;
                        break;
                    }
                    for(int i=index-1;i>=1&&r>=0;i--){
                        if(vis[i]){
                            continue;
                        }
                        if(b<a[i]){
                            r-=x[i]-y;
                            y=x[i];
                            index=i;
                            turn =1;
                            break;
                        }else{
                            r-=y-x[i];
                            y=x[i];
                            last=b;
                            b+=a[i];
                            vis[i]=true;
                        }
                    }
                }
            }
            printf("%lld ",last);
        }
        printf("\n");
    }
    return 0;
}