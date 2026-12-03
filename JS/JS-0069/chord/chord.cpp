#include<bits/stdc++.h>
#define int long long
using namespace std;
int fac[100005],tot;
int Gcd(int x,int y){
    return !y?x:Gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t;
cin>>c>>t;
while(t--){
    int n,m;
    cin>>n>>m;
    if(n>m) swap(n,m);
    int c=m-n;
    if(c==0){
        cout<<n<<'\n';
        continue;
    }
    tot=0;
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            fac[++tot]=i;
            fac[++tot]=c/i;
        }
    }
    int ans=m/Gcd(n,m)*n;
    for(int i=1;i<=tot;i++){
        int p=fac[i];
        int x=n%p;
        x=p-x;
        int A=n+x,B=m+x;
        ans=min(ans,B/Gcd(A,B)*A);
    }
    cout<<ans<<'\n';
}
    return 0;
}

/*
20261127.zip
big#Surprise@26
2021-2026
*/