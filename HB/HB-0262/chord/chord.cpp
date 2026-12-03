#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,t,a,b,prime[1000005];
bool primer[1000005]={false};
struct fx{
    int a,b,c;
};
void prefinder(){
    primer[1]=1;
    for(int i=2;i<=10000;++i){
        if(primer[i]==1)continue;
        for(int j=i+i;j<=1000000;j+=i)primer[j]=1;
    }
    for(int i=2,j=0;i<=1000000;++i){
        if(primer[i]==0){
            //cout<<i<<' ';
            prime[++j]=i;
        }
    }
}
void best(int &x,int y){
    int cnt=1;
    if(y*2>x)return;
    while(y*2<x&&prime[cnt]!=0&&x/prime[cnt]>=y){
        while(x%prime[cnt]==0&&y*2<x&&x/prime[cnt]>=y){
            //cout<<x<<' '<<y<<' '<<cnt<<' '<<prime[cnt]<<endl;
            x/=prime[cnt];
        }
        ++cnt;
    }
}
fx z(int x,int y){
    int ans=1;
    for(int i=1;i<=100000;++i){
        if(prime[i]==0||prime[i]>x||prime[i]>y)break;
        while(x%prime[i]==0&&y%prime[i]==0)x/=prime[i],y/=prime[i],ans*=prime[i];
    }
    return {ans,x,y};
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    prefinder();
    //for(int i=1;i<=1000;++i)cout<<prime[i]<<' ';
    while(t--){
        cin>>a>>b;
        if(b>a){
            int c=a;
            a=b,b=c;
        }
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(a-b==1){
            cout<<a*b<<'\n';
            continue;
        }
        int r=a-b,r1=r-(b%r);
        best(r,b);
        if(a%b==0){cout<<a<<'\n';continue;}
        r1=r-(b%r),a+=r1,b+=r1;
        if(a%b==0)cout<<a<<'\n';
        else{
            fx r2=z(a,b);
            a-=r1,b-=r1;
            fx r3=z(a,b);
            cout<<min(r2.a*r2.b*r2.c,r3.a*r3.b*r3.c)<<'\n';
        }
    }
    return 0;
}
