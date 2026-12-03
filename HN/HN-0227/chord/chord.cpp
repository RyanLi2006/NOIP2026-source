#include<bits/stdc++.h>
using namespace std;
#define  int long long
bool su(int x){
    for(int i=2;i<=sqrt(x);++i)
        if(x%i==0)return 0;
    return 1;
}
int gcd1(int n,int m){
    if(n%m==0)return m;
    return (m,n%m);
}
int gcd2(int x,int y){
    int a=max(x,y),b=min(x,y);
    return a*b/gcd1(a,b);
}
int ans(int a,int b){
    int k1=max(a,b),k2=min(a,b);
    if(k1%k2==0)return k1;
    if(k1-k2==1)return a*b;
    if(k1/k2>=2){
    int n=k1/k2,m=k1%k2;
    int k;
    for(int i=n;i>=2;i--){
            if(((n-i)+m)%(i-1)==0)
            {
            k=i;
            break;
            }
    }
    int x=((n-k)*k2+m)/(k-1);
    return min(n*k2+m+x,gcd2(k1,k2));
    }
    if(k1/k2==1){
       if(k2<k1%k2)return 6*(k1%k2);
        else return gcd2(k1,k2);
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        cout<<ans(a,b)<<endl;
    }
}
