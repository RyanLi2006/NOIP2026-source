#include<bits/stdc++.h>
#define int long long

using namespace std;
int c;
int t;
int a;
int b;
int cha;
int gcd(int x,int y){return (x%y==0?y:gcd(y,x%y));}

int solve(){
    if(a==cha)return b;
    if(a<cha){
        for(int i=1;i*i<=cha;i++)if(cha%i==0&&i>=a){
            int l=i,r=b+i-a;
            return l*r/gcd(l,r);
        }
        for(int i=sqrt(cha);i>=1;i--)if(cha%i==0&&(cha/i)>=a){
            int l=cha/i,r=b+(cha/i)-a;
            return l*r/gcd(l,r);
        }
    }
    if(a%cha==0)return a*b/gcd(a,b);
    int l=(a/cha+1)*cha,r=b+l-a;
    return l*r/gcd(l,r);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        cha=b-a;
        cout<<min(solve(),a*b/gcd(a,b))<<'\n';
    }
    return 0;
}
