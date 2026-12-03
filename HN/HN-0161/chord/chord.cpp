#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int a,int b){
    return a==0?b:gcd(b%a,a);
}
void solve1(){
    int ans=1e18;
    for(int j=0;j<a*b;j++){
        int aj=a+j,bj=b+j;
        int gj=gcd(aj,bj);
        ans=min(ans,aj*bj/gj);
    }
    cout<<ans<<"\n";
    return;
}
void solvea(){
    cout<<a*b<<"\n";
    return;
}
void solvex(){
    int dt=b-a;
    if(a>dt){
        a=dt*(a/dt+1);
        b=dt*(b/dt+1);
        cout<<a*b/dt<<"\n";
    }
    else{
        while(dt%a!=0){
            a++;
            b++;
        }
        cout<<b<<"\n";
    }
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a>b){
            int x=a;
            a=b;
            b=x;
        }
        if(c<=9)solve1();
        else if(c<=12)solvea();
        else solvex();
    }
    return 0;
}
