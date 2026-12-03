#include<bits/stdc++.h>
#define int long long 
#define lowbit(x) ((x)&-(x))
#define elif else if

int read(){
    int s=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9'){s=(s*10)+(c-'0');c=getchar();}
    return s*f;
}

// int gcd(int x,int y){
//     if(x==0)return y;
//     else return(y,x%y);
// }

int a,b;

std::vector<int> c;

void solve(){
    a=read(),b=read();
    c.clear();
    if(a>b)std::swap(a,b);
    if(a==b)printf("%lld\n",a);
    elif(a*2>b){
        int d=b-a,dv=a/d;
        int na=a,nb=b;
        if(a%d){
            na=(dv+1)*d,nb=na-a+b;
        }
        printf("%lld\n",na*nb/std::__gcd(na,nb));
    }else{
        int d=b-a;  
        for(int i=1;i*i<=d;++i){
            if(d%i)continue;
            c.push_back(i);
            if(i!=d/i)c.push_back(d/i);
        }
        std::sort(c.begin(),c.end());
        int pos=std::lower_bound(c.begin(),c.end(),a)-c.begin(),val=c[pos];
        printf("%lld\n",val-a+b);
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _c=read(),_=read();
    while(_--){
        solve();
    }
    // solve();
    return 0;
}
// 900000001 999999991
// 10999998900 
// 99999990