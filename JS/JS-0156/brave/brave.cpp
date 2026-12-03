#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=5e5+5;
ll x[MAXN], a[MAXN], sum[MAXN], pre[2][MAXN];
int n, q;
int bound(ll* arr, ll val){
    int l=1, r=n, mid;
    while(l<r){
        mid=(l+r)/2;
        if(arr[mid]>val){r=mid;}
        else{
            l=mid+1;
        }
    }
    return (arr[l]>val?l:n+1);
}
int bound1(ll* arr, ll val, int lb, int rb){
    int l=lb, r=rb, mid;
    while(l<r){
        mid=(l+r)/2;
        if(arr[mid]-arr[lb]>val){r=mid;}
        else{
            l=mid+1;
        }
    }
    return (arr[l]-arr[lb]>val?l:n+1);
}
int bound2(ll* arr, ll val, int lb, int rb){
    int l=lb, r=rb, mid;
    while(l<r){
        mid=(l+r+1)>>1;
        if(arr[rb]-arr[mid]>val){
            l=mid;
        }else{r=mid-1;}
    }
    return (arr[rb]-arr[l]>val?l:0);
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i=1; i<=n; i++){scanf("%lld", &a[i]); sum[i]=sum[i-1]+a[i];}
        for(int i=1; i<=n; i++){scanf("%lld", &x[i]);}
        if(c<=9){
            ll nowa, nowx, ti;
            for(int i=1; i<=q; i++){
                scanf("%lld%lld%lld", &nowa, &nowx, &ti);
                int s=bound(x, nowx);
                ti-=x[s]-nowx;
                bool flag=0; int l=s-1, r=s, g=0;
                while(ti>=0){
                    if(!flag){
                        if(r>n){break;}
                        if(a[r]<=nowa){
                            nowa+=a[r]; r++; ti-=x[r]-x[r-1]; g=0;
                        }else{
                            flag^=1; ti-=x[r]-x[l]; g++;
                        }
                    }else{
                        if(l<1){break;}
                        if(a[l]<=nowa){
                            nowa+=a[l]; l--; ti-=x[l+1]-x[l]; g=0;
                        }else{
                            flag^=1; ti-=x[r]-x[l]; g++;
                        }
                    }
                    if(g>=2){break;}
                }
                printf("%lld ", nowa);
            }
            printf("\n");
        }else if((c<=17)&&(c>=15)){
            for(int i=1; i<=n; i++){
                pre[0][i]=max(pre[0][i-1], a[i]-sum[i-1]);
                pre[1][i]=x[i]-x[1];
            }
            ll nowa, nowx, ti;
            for(int i=1; i<=q; i++){
                scanf("%lld%lld%lld", &nowa, &nowx, &ti);
                ti-=x[1]-nowx;
                int key0=bound(pre[0], nowa), key1=bound(pre[1], ti);
                printf("%lld ", nowa+sum[min(key0, key1)-1]);
            }
            printf("\n");
        }else if((c<=12)&&(c>=10)){
            ll nowa, nowx, ti;
            for(int i=1; i<=q; i++){
                scanf("%lld%lld%lld", &nowa, &nowx, &ti);
                int s=bound(x, nowx);
                ti-=x[s]-nowx;
                bool flag=0; int l=s-1, r=s, g=0;
                while(ti>=0){
                    if(nowa>=30){
                        if(!flag){
                            nowa+=sum[bound1(x, ti, r, n)-1]-sum[r-1];
                        }else{
                            nowa+=sum[l]-sum[bound2(x, ti, 1, l)];
                        }
                        break;
                    }
                    if(!flag){
                        if(r>n){break;}
                        if(a[r]<=nowa){
                            nowa+=a[r]; r++; ti-=x[r]-x[r-1]; g=0;
                        }else{
                            flag^=1; ti-=x[r]-x[l]; g++;
                        }
                    }else{
                        if(l<1){break;}
                        if(a[l]<=nowa){
                            nowa+=a[l]; l--; ti-=x[l+1]-x[l]; g=0;
                        }else{
                            flag^=1; ti-=x[r]-x[l]; g++;
                        }
                    }
                    if(g>=2){break;}
                }
                printf("%lld ", nowa);
            }
            printf("\n");
        }
    }
    return 0;
}