#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e9+7;
int c,t;
ll ans;

inline ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        s=(s<<3)+(s<<1)+ch-'0';
        ch=getchar();
    }
    return s*f;
}

ll calc(ll x){
    ll tmp=x;
    while(tmp%2==0){
        tmp>>=1;
    }
    return tmp;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--){
        ll a=read(),b=read();
        ll m,n; //变化后的两数
        if(a<b) swap(a,b);
        if(a-b==1){
            ll ans=a*b;
            printf("%lld\n",ans);
            continue;
        }
        else if(a%b==0){
            printf("%lld\n",a);
            continue;
        }
        ll x=a-b,y=x,ans,sum;
        if(x%2==0){ //两数之差为偶数，则转化为奇数
            y=calc(x);
        }
        if((a+b)%2==0){ //两数之和为偶数，找最小符合要求的偶数
            ll need=(a+b)/y;
            if(need&1) need--;
            while(need*y<a+b) need+=2;
            //cout<<"need="<<need<<endl;
            sum=y*need;
        }
        else{
            ll need=(a+b)/y;
            if(!(need&1)) need--;
            while(need*y<a+b) need+=2;
            //cout<<"need="<<need<<endl;
            sum=y*need;
        }
        ll c=(sum+x)>>1,d=(sum-x)>>1;
        ll g=__gcd(c,d);
        //cout<<sum<<endl;
        //cout<<c<<" "<<d<<" "<<g<<endl;
        ans=g*(c/g)*(d/g);
        printf("%lld\n",ans);
    }
    return 0;
}
