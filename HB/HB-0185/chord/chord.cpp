#include<bits/stdc++.h>
using namespace std;
#define int long long
#define wyb ios::sync_with_stdio(0);
#define wwq cin.tie(0),cout.tie(0);
constexpr int INF=1e18;
int solve(int a,int b){
    int ttt=abs(a-b);
    if(ttt==1){
        return 0;
    }
    int kkk=min(a,b);
    if(kkk>=ttt && kkk%ttt==0)return 0;
    if(ttt>b){
        int ans=INF;
        for(int i=2;i<=ttt/2;i++){
            if(ttt%i==0){
                if(i>=b){
                    ans=i;
                    break;
                }
            }
        }
        ans=min(ans,ttt);
        return ans-b;
    }
    else if(ttt<b){
        int ans=INF;
        int k=0;
        for(int i=1;i<=INF;i++){
            int k=i*ttt;
            if(k>=b){
                return k-b;
            }
        }
    }
    return 0;
}
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
signed main(){
    wyb wwq
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c>=10 && c<=12){
        while(T--){
            int a,b;
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
        return 0;
    }
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b)swap(a,b);
        int x=solve(a,b);
        cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<'\n';
    }
    return 0;
}