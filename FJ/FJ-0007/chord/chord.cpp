#include<bits/stdc++.h>
#define int long long
using namespace std;int read();
int a,b,c,x,y;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int T=read();while(T--){
        a=read();b=read();
        if(a>b){swap(a,b);}c=b-a;
        if(a==b){printf("%lld\n",a);continue;}
        int res=2e18;
        for(int i=1;i*i<=c;i++){
            if(c%i) continue;
            y=i;
            x=a%y;if(x) x=y-x;
            res=min(res,(a+x)*(b+x)/y);
            y=c/i;
            x=a%y;if(x) x=y-x;
            res=min(res,(a+x)*(b+x)/y);
        }printf("%lld\n",res);
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0'||Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0'&&Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
