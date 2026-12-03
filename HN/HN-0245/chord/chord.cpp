#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,exch;
int d1,d2;
inline int solve(int x,int y){
    return 1LL*(x*y)/__gcd(x,y);
}
inline bool check(int x){
    if(x==2||x==3||x==7||x==11||x==5) return 1;
    if(x%2==0||x%3==0||x%7==0||x%5==0||x%11==0) return 0;
    if(x%6!=1||x%6!=5) return 0;
    for(int i=13;i<=sqrt(x);i+=2){
            if(x%i==0) return 0;
    }
    return 1;
}
inline int findop(int x,int y){//二分找到大于且最接近的数
    int l=1,r=1e9,tag;
    while(l<=r){
        int mid=(l+r)>>1;
        if(y*mid>x) tag=mid,r=mid-1;
        else l=mid+1;
    }
    return tag;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b>a){//转换成A>B
            exch=a;
            a=b;
            b=exch;
        }
        int opt=a-b;
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        if(opt==1||a==1||b==1){//特殊性质A
            cout<<1LL*a*b<<"\n";
            continue;
        }
        if(check(opt)){
            d1=findop(a,opt)*opt;
            d2=findop(b,opt)*opt;
            cout<<solve(d1,d2)<<"\n";
            continue;
        }
        if(a%opt==0&&b%opt==0){
            cout<<1LL*a*b<<"\n";
            continue;
        }
        d2=findop(b,opt)*opt;
        int cnt=d2/b;
        if(d2%cnt==0) opt=d2/cnt;
        d1=findop(a,opt)*opt;
        d2=findop(b,opt)*opt;
        cout<<solve(d1,d2)<<"\n";
    }
    return 0;
}

