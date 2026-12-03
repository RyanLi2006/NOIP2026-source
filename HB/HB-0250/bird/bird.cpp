#include<iostream>
#include<cstdio>
#define ll long long
const int N=5005,M=1e9+7;
using namespace std;
ll t,c,n,a[N],p,rp=0;
ll msm(ll x,int p){
    while(p--)x=x*x%M;
    return x;
}
int main(){
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n==1){
            if(a[1]==1)cout<<p%M<<"\n";
            else cout<<(p+1)%M<<"\n";
        }else {
            rp++,rp++,rp++,rp++,rp++;
            cout<<rp<<"\n";
        }
    }
    return 0;
}
//160 oh-no!
