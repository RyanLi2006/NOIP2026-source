#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const int p=1e9+7;
int c,t,n,a[N];
ll fpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%p
        a=a*a%p;
        b=b>>1;
    }
    return res;
}
void solve(){
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    printf("%d\n",fpow(n,n));
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--)solve();
    return 0;
}
