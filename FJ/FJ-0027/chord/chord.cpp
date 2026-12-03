#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
int c,t,a,b,ans;
void solve(int x){
    int y=(x-a%x)%x;
    ans=min((a+y)*(b+y)/x,ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        ans=a*b;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                solve(i);
                solve((b-a)/i);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
int read(){
    int x=0,sg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')sg=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    return x*sg;
}
