#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[5005];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    scanf("%lld %lld",&C,&T);
    while(T--)
    {
        cout<<T*(C+1)<<endl;
    }
    return 0;
}
