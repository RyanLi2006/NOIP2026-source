#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,T;

int n,q;
struct monster{
    int a,x;
    friend bool operator < (monster a,monster b){
        return a.x<b.x;
    }
}m[500005];

int y;
ll b,j;

ll sum[500005];
ll init[500005];

int find_lower(ll y){
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(m[mid].x<=y)
            l=mid+1;
        else
            r=mid-1;
    }
    return r;
}

void solve_2000(){
    int l=find_lower(y);
    int r=l+1,d=1;
    while((l>=1||d==1)&&r<=n&&((b>=m[l].a&&l>=1)||b>=m[r].a)){
        if(d==1){
            if(m[r].x-y>j) break;
            j-=(m[r].x-y);
            y=m[r].x;
            if(m[r].a>b) d=-1;
            else{
                b+=m[r].a;
                r++;
            }
        }else{
            if(y-m[l].x>j) break;
            j-=(y-m[l].x);
            y=m[l].x;
            if(m[l].a>b) d=1;
            else{
                b+=m[l].a;
                l--;
            }
        }
    }
    printf("%lld ",b);
}

void solve_B(){
    int l=find_lower(y);
    int r=l+1,d=1;
    while((l>=1||d==1)&&r<=n&&((b>=m[l].a&&l>=1)||b>=m[r].a)&&b<30){
        if(d==1){
            if(m[r].x-y>j) break;
            j-=(m[r].x-y);
            y=m[r].x;
            if(m[r].a>b) d=-1;
            else{
                b+=m[r].a;
                r++;
            }
        }else{
            if(y-m[l].x>j) break;
            j-=(y-m[l].x);
            y=m[l].x;
            if(m[l].a>b) d=1;
            else{
                b+=m[l].a;
                l--;
            }
        }
    }
    if(b<30){
        printf("%lld ",b);
        return;
    }
    if(d==1){
        int t=find_lower(y+j);
        b+=max(0ll,sum[t]-sum[r-1]);
    }else{
        int t=find_lower(y-j);
        if(y-j!=m[t].x) t++;
        b+=max(0ll,sum[l]-sum[t-1]);
    }
    printf("%lld ",b);
}

void init_C(){
    for(int i=1;i<=n;i++){
        init[i]=max(init[i-1],m[i].a-sum[i-1]);
    }
}

void solve_C(){
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(init[mid]<=b&&m[mid].x-y<=j)
            l=mid+1;
        else
            r=mid-1;
    }
    printf("%lld ",b+sum[r]);
}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T){
        T--;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)  scanf("%d",&m[i].a);
        for(int i=1;i<=n;i++)  scanf("%d",&m[i].x);
        memset(sum,0,sizeof(sum));
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+m[i].a;
        if(c>=15&&c<=17) init_C();
        for(int i=1;i<=q;i++){
            scanf("%lld%d%lld",&b,&y,&j);
            if(c>=1&&c<=9)
                solve_2000();
            else if(c>=10&&c<=12)
                solve_B();
            else if(c>=15&&c<=17)
                solve_C();
            else
                solve_2000();
        }
        printf("\n");
    }
    return 0;
}
