#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1,c=getchar();
        else c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return x*f;
}
int maxgcd(int x,int y){
    int pre1=1,pre2=x;
    for(int i=1;i<=sqrt(x);i++){
        if(x%i==0){
            if(i==y)return i;
            if(x/i==y)return x/i;
            if(x/i<y)return pre2;
            if(i>y)return pre1;
            pre2=x/i;
            pre1=i;
        }
    }
    return pre2;
}
int lcm(int x,int y){
    return x*y/__gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _=read(),T=read();
    while(T--){
        int x=read(),y=read();
        if(x>y)swap(x,y);
        int d=y-x;
        if(x==y){
			printf("%lld\n",x);
			continue;
		}
		if(y%x==0){
            printf("%lld\n",y);
            continue;
		}
        if(d==1){
			printf("%lld\n",x*y);
			continue;
		}
		int t;
        if(x<d){
            t=maxgcd(d,x);
        }else {
            t=(x+d-1)/d;
            t*=d;
        }
        printf("%lld\n",lcm(t,t+d));
    }
    return 0;
}
