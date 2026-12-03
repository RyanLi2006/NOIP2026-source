#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(int &a){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return a=x*f;
}
const int N=2e5+10;
int n,m,ans;
int gcd(int a,int b){
    if(a%b==0)return b;
    return (b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    read(c);
    read(t);
    while(t--){
        int a,b;
        read(a),read(b);
        if(a<b)swap(a,b);
        int d=a-b;
        if(c>=16&&c<=18){
            ans=a*b;
            int z=b/d;
            d=d*(z+1);
            int x=d-b;
            a+=x;
            b+=x;
            int g=gcd(a,b);
            b/=g;
            cout<<min(a*b,ans)<<"\n";
            continue;
        }
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        int aa=a,bb=b;
        while(d%100==0&&a%10==0&&b%10==0){
            d/=100;
            a/=10;
            b/=10;
        }
        if(d>b){
            int z=d/b;
            d/=z;
            int x=d-b;
            a+=x;
            b+=x;
            cout<<a<<"\n";
        }
        else{
            ans=a*b;
            a=aa;
            b=bb;
            int z=b/d;
            d=d*(z+1);
            int x=d-b;
            a+=x;
            b+=x;
            int g=gcd(a,b);
            b/=g;
            cout<<min(a*b,ans)<<"\n";
        }
    }
    return 0;
}