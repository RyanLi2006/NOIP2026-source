#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int a,b,ch;
void solve(){
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a%b==0){
        cout<<a<<'\n';
        return;
    }
    int c=a-b;
    if(b>=c){
        ch=c;
        int u=a/ch;
        int uu=ch*(u+1)-a;
        if(uu==ch){
            int x=__gcd(a,b);
            cout<<(a/x*b)<<'\n';
            return;
        }else{
            a+=uu;
            b+=uu;
            int x=__gcd(a,b);
            cout<<(a/x*b)<<'\n';
            return;
        }
    }
    int ans=a/__gcd(a,b)*b;
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            ch=i;
            int u=a/ch;
            int uu=ch*(u+1)-a;;
            if(uu==ch){
                int x=__gcd(a,b);
                ans=min(ans,a/x*b);
            }else{
                a+=uu;
                b+=uu;
                int x=__gcd(a,b);
                ans=min(ans,a/x*b);
                a-=uu;
                b-=uu;
            }
            ch=c/i;
            u=a/ch;
            uu=ch*(u+1)-a;;
            if(uu==ch){
                int x=__gcd(a,b);
                ans=min(ans,a/x*b);
            }else{
                a+=uu;
                b+=uu;
                int x=__gcd(a,b);
                ans=min(ans,a/x*b);
                a-=uu;
                b-=uu;
            }
        }
    }
    cout<<ans<<'\n';
}
main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T1,T2;cin>>T1>>T2;
    while(T2--){
        solve();
    }
}
