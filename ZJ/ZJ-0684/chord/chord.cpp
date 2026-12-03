#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int tskid,t;
int getgcd(int a,int b){
    if(!b) return a;
    return getgcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>tskid>>t;
    while(t--){
        int a,b,ans=1e18;cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int g=a-b;
        for(int i=1;i<=g/i;i++){
            if(g%i==0){
                int k=i-a%i;
                int x=a,y=b;
                if(x%i!=0) x+=k,y+=k;
                while(getgcd(x,y)!=i) x+=i,y+=i;
                ans=min(ans,x/i*y);
                if(i!=g/i){
                    int k=(g/i)-a%(g/i);
                    int x=a,y=b;
                    if(x%(g/i)!=0) x+=k,y+=k;
                    while(getgcd(x,y)!=(g/i)) x+=(g/i),y+=(g/i);
                    ans=min(ans,x/(g/i)*y);
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}