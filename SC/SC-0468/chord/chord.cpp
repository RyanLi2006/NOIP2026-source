#include<bits/stdc++.h>
using namespace std;

#define Fre(a) freopen(a".in","r",stdin);freopen(a".out","w",stdout);

typedef long long ll;
typedef __int128 lll;

int c,t;

ll qry(int a,int b,int i){
    a=(a-1)/i+1;
    b=(b-1)/i+1;
    return (ll)a*b*i;
}
void work(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a<b) swap(a,b);
    if(a==b) return printf("%d\n",a),void();
    int dlt=a-b;
    ll res=9e18;
    for(int i=1;i*i<=dlt;++i)if(dlt%i==0)res=min(res,min(qry(a,b,i),qry(a,b,dlt/i)));
    printf("%lld\n",res);
}
int main(){
    Fre("chord");

    scanf("%d%d",&c,&t);
    while(t--) work();

    return 0;
}