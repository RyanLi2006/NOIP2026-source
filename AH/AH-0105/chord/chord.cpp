/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
bool check(int u){
    if(u<=1) return false;
    for(int i=sqrt(u);i>=2;i--) if(u%i==0) return false;
    return true;
}
int maxgcd(int x){
    for(int i=2;i*i<=x;i++) if(x%i==0) return x/i;
    return x;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);//b>a
        //cout<<T<<" "<<b-a+b%a<<"\n";
        if(b-a==1) cout<<a*b<<'\n';
        else if(a==b) cout<<a<<'\n';
        else if(b%a==0) cout<<b<<'\n';
        else if(b<=1000){
            bool flag=false;
            for(int i=1;i<=b+a;i++){
                if((b+i)%(a+i)==0){
                    cout<<b+i<<'\n';
                    flag=true;
                    break;
                }
            }
            if(!flag) cout<<b/gcd(a,b)*a<<'\n';
        }else if(check(b-a)){
            cout<<2*(b-a)<<'\n';
        }else if(b-a<=1e4){
            bool flag=false;
            for(int i=1;i<=b-a;i++){
                if((b+i)%(a+i)==0){
                    cout<<b+i<<'\n';
                    flag=true;
                    break;
                }
            }
            if(!flag) cout<<b/gcd(a,b)*a<<'\n';
        }else{
            int mn=0;
            int k=maxgcd(b%a);
            for(int i=0;i<=b%a;i+=k){
                if(i==0) mn=(b+i)/gcd(b+i,a+i)*(a+i);
                else mn=min(mn,(b+i)/gcd(b+i,a+i)*(a+i));
            }
            cout<<mn<<'\n';
        }
    }
    return 0;
}
