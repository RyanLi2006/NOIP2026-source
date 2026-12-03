#include<bits/stdc++.h>
using namespace std;
int c,t;
long long h(int x){
    for(int i=sqrt(x);i>1;i--)if(x%i==0)x/=i;
    return x;
}
/*long long k(long long a,long long b){
    for(int i=2;i<=a;i++){
        while(a%i==0&&b%i==0)a/=i,b/=i;
    }
    return b;
}*/
long long gcd(long long a,long long b){
    while(1){
        b%=a;
        if(b==0)return a;
        swap(a,b);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(h(b-a)==1){
            int t=b-a;
            int x=b/t,y=a/t;
            b=(x+1)*t,a=(y+1)*t;
            cout<<b*a/gcd(a,b)<<"\n";
            continue;
        }
        long long ans=a*b;
        for(int i=b-a;i>=0;i--){
            long long u=gcd(a+i,b+i);
            ans=min(ans,((a+i)/u*(b+i)));

        }
        cout<<ans<<"\n";
        continue;
    }
    return 0;
}
