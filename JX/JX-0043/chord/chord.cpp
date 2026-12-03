#include<bits/stdc++.h>
using namespace std;
const int N=100005;
#define ll long long
int C,T;
int a,b,k;
int v[N],p[N],tot;
ll ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    p[0]=1;
    for(int i=2;i<=100000;i++){
        if(v[i])continue;
        p[++tot]=i;
        for(int j=i;1ll*j*i<=100000;j++)
        v[i*j]=1;
    }
    cin>>C>>T;
    while(T--){
        ans=1e18;
        cin>>a>>b;
        if(a>b)swap(a,b);
        k=b-a;
        if(k==0){
            cout<<a<<endl;
            continue;
        }
        for(int i=0;i<=tot;i++){//n-m=p[i]
            if(k%p[i]==0){
                int q=k/p[i];
                int n=a/q;
                if(n*q!=a)n++;
                int m=n+p[i];
                ll x=1ll*n*q,y=1ll*m*q;
                //cout<<x<<" "<<y<<endl;
                x=x/__gcd(x,y);
                ans=min(ans,x*y);
            }
        }
        ans=min(ans,1ll*a*b);
        cout<<ans<<endl;
    }
}