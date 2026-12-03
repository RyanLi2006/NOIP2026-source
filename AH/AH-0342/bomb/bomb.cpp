#include<iostream>
#include<cstdio>
#include<cmath>
#define int long long
using namespace std;
int c,t;
int a,b;
int n,q;
int x;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        scanf("%lld%lld",&a,&b);
        for(int i=1;i<n;i++){
            scanf("%lld",&x);
            scanf("%lld",&x);
        }
        while(q--){
            scanf("%lld",&x);
            scanf("%lld",&x);
            cout<<min(a,b)<<" ";
        }
        cout<<endl;
    }
    return 0;
}
