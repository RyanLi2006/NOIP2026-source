#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;
int c,t,n,q;
ll a[N],x[N];
ll read(){
    ll x=0ll,f=1ll;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    while(t--){
        n=read();q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        while(q--){
            ll b=read(),pos=read(),tmp=read();
            int y=lower_bound(x+1,x+n+1,pos)-x;
            int l=y-1,r=y;
            while(tmp>0&&(b>=a[r]||b>=a[l])){
                while(tmp>0&&r<=n){
                    if(tmp-(x[r]-pos)>=0&&b>=a[r]){b+=a[r];tmp-=x[r]-pos;pos=x[r];r++;}
                    else{tmp-=x[r]-pos;pos=x[r];break;}

                }
                if(r>n||b<a[l])break;
                while(tmp>0&&l>=1&&b>=a[l]){
                    if(tmp-(pos-x[l])>=0&&b>=a[l]){b+=a[l];tmp-=pos-x[l];pos=x[l];l--;}
                    else{tmp-=pos-x[l];pos=x[l];break;}
                }
                if(l<1||b<a[r])break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
}
