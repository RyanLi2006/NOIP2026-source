#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=200005;
const ll INF=1000000000000000000;
ll c,t;
ll ans,k;
ll gcd(ll x,ll y){
    //cout<<"1";
    ll maxa=1;
    for(int i=1;i*i<=x;i++){
        //cout<<i<<endl<<maxa<<endl;
        //cout<<"1\n";
        if(x%i==0&&y%i==0){
            maxa=max(maxa,(ll)i);
        }
        if(x%(x/i)==0&&y%(x/i)==0){
            maxa=max(maxa,(x/i));
        }
    }
    return maxa;
}
ll a,b;
void solve1(){
    ans=a*b/gcd(a,b);
    k=b-a;
    for(int i=1;i*i<=k;i++){
        if(k%i==0&&i>=a){
            ans=min(ans,b+(i-a));
        }
        if(k%i==0&&(k/i)>=a){
            ans=min(ans,b+((k/i)-a));
        }
    }
    return ;
}
/*void solve2(){
    ll t=(b/k+1);
    for(int i=t;i<=t+1000000;i++){
        if(gcd(k*i))
    }
}*/
void solve3(){
    ans=a*b/gcd(a,b);
    for(int x=0;x<=100;x++){
        ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        if(a>b)swap(a,b);
        /*if(c>=1&&c<=3){
            solve3();continue;
        }
        if(c>=10&&c<=12){
            cout<<a*b<<endl;continue;
        }*/
        if(2*a<=b){
            solve1();
        }else{
            k=b-a;
            if(k==0){
                ans=b;
            }else{
                ll fangda=(b/k)+(b%k>0);
                ll M=fangda*k;
                ans=(M*(M-b+a))/k;
            }

        }
        //solve2();
        printf("%lld\n",ans);
        //cout<<gcd(a,b)<<endl;
        //cout<<gcd(10999998900-b+a,10999998900)<<endl;
        //cout<<10999998900%(10999998900-b+a)<<endl;
        //cout<<10999998900/(10999998900-b+a)<<endl;
    }
    return 0;
}
