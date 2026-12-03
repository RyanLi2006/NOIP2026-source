#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int f=1,x=0;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void print(int x){
    if(x<0){
        putchar('-');
        print(-x);
        return;
    }
    if(x>9)print(x/10);
    putchar(x%10+48);
}
int T,a,b,c;
vector<int>v;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        int ans=a*b/__gcd(a,b);
        int k=abs(b-a);
        v.clear();
        for(int i=1;i<=sqrt(k);i++){
            if(k%i==0)v.push_back(i),v.push_back(k/i);
        }
        for(int i:v){
            int ai,bi;
            if(a%i==0)ai=a;
            else ai=a+i-(a%i);
            if(b%i==0)bi=b;
            else bi=b+i-(b%i);
            ans=min(ans,ai*bi/i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}