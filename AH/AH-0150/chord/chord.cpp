#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
int c,t,cnt=1;
long long sum[N]={1,2};
void fff(int x){
    for(int i=3;i<=sqrt(x);i+=2){
        if(x%i==0)return;
    }
    cnt++;
    sum[cnt]=x;
}
void f(long long cha,long long a,long long b){
    long long ans=cha;
    if(a>cha){
        a=(a/cha+1)*cha;
        b=a+cha;
        cout<<a*b/cha<<"\n";
    }else{
        for(int i=1;i<=cnt;i++){
            if(sum[i]>cnt)break;
            if(cha%sum[i]==0){
                if(sum[i]>=a)ans=min(ans,sum[i]);
                if(cha/sum[i]>=a)ans=min(ans,cha/sum[i]);
            }
        }
        cout<<ans+b-a<<"\n";
    }
}
int main(){
    ios::sync_with_stdio();
    cin.tie();cout.tie();
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=3;i<=1e5;i+=2)fff(i);
    while(t--){
        long long a,b,cha,c,d;
        cin>>a>>b;
        c=min(a,b);
        d=max(a,b);
        cha=abs(a-b);
        if(d%c==0)cout<<d<<"\n";
        else if(cha==0)cout<<a<<"\n";
        else if(c%cha==0)cout<<a*b/cha<<"\n";
        else f(cha,c,d);
    }
    return 0;
}
