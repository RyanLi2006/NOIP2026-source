#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t,a,b;

ll calc(int d){
    int aa=(a-1)/d+1,bb=(b-1)/d+1;
    return aa*1ll*bb*d;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&a,&b);
        if (a==b){ printf("%d\n",a);continue; }
        if (a>b) swap(a,b);
        int p=b-a;
        ll res=LLONG_MAX;
        for (int i=1;i*i<=p;++i){
            if (p%i==0) res=min(res,min(calc(i),calc(p/i)));
        }
        printf("%lld\n",res);
    }
    return 0;
}