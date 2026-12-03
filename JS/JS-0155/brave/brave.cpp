#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 5;
long long a[N],x[N],n,q,s[N],st[N][25],b,y,rt,st2[N][25],lg2[N];

void init0(){
    for(int i = 1;i<=N-5;i++){
        lg2[i] = log(i)/log(2);
    }
    return ;
}
void init(){
    for(int i = 0;i<=n;i++){
        st[i][0] = a[i+1]-s[i];
    }
    for(int j = 1;j<=20;j++){
        for(int i = 0;i+(1<<j)-1<=n;i++){
            st[i][j] = max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }

    for(int i = 1;i<=n;i++){
        st2[i][0] = a[i]+s[i];
    }
    for(int j = 1;j<=20;j++){
        for(int i = 1;i+(1<<j)-1<=n;i++){
            st2[i][j] = max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
        }
    }
    return ;
}
inline long long qmax(int l,int r){
    int kt = lg2[r-l+1];
    return max(st[l][kt],st[r-(1<<kt)+1][kt]);
}
inline long long qmax2(int l,int r){
    int kt = lg2[r-l+1];
    return max(st2[l][kt],st2[r-(1<<kt)+1][kt]);
}
inline void cl(){
     scanf("%lld%lld%lld",&b,&y,&rt);

     int R = lower_bound(x+1,x+n+1,y)-x,fx = 0;
     int L = R-1;
     while(b>=a[L]||b>=a[R]){
            //cout<<rt<<'s';
        if(fx==0){
            if(R == n+1)break;
            int l = R-1,r = n,p = n;
            while(l<=r){
                int mid = (l+r)/2;
                if(qmax(R-1,mid)>b-s[R-1]){
                    r = mid - 1;
                    p = mid;
                }
                else{
                    l = mid + 1;
                }
            }

           // cout<<qmax(3,3)<<"ss";
            if(rt>=(x[p+1]-y)){
                fx = 1;
                b += s[p] - s[R-1];
                R = p+1;
                rt -= x[p+1]-y;
                y = x[p+1];
            }
            else{
                int las = upper_bound(x+1,x+n+1,y+rt) - x - 1;
                b += s[las] - s[R-1];
                break;
            }
        }
        else if(fx==1){
            if(L==0)break;
            int l = 1,r = L,p = 0;
            while(l<=r){
                int mid = (l+r)/2;
                if(qmax2(mid,L)>b+s[L]){
                    l = mid + 1;
                    p = mid;
                }
                else{
                    r = mid - 1;
                }
            }
            if(rt>=(y - x[p])){
                fx = 0;
                b += s[L] - s[p];
                L = p;
                rt -= y - x[p];
                y = x[p];
            }
            else{
                int las = lower_bound(x+1,x+n+1,y-rt) - x;
                b += s[L] - s[las-1];
                break;
            }
        }
     }
     printf("%lld ",b);
}
inline void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i = 1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i] = a[i] + s[i-1];
    }
    a[n+1] = 1e18;
    init();
    for(int i = 1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    x[n+1] = 1e18;
    x[0] = -1e18;
    for(int i = 1;i<=q;i++){
        cl();
    }
    printf("\n");
    return ;
}

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    init0();
    int c,t;

    scanf("%d%d",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}
