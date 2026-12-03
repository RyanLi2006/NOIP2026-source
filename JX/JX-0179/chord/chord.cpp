

#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define int long long
#define vc vector
#define vpb push_back
#define PII pair<int,int>
using namespace std;
bool isp(int x){
    for(int i=2;i*i<=x;++i){
        if(x%i==0)return 0;
    }
    return 1;

}
int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}
void solve(){
    int a,b;
    cin>>a>>b;

    if(a<b)swap(a,b);
    int x=a-b;
    if(a%b==0){
        cout<<a<<"\n";
        return ;
    }
    else if(x==1){
        cout<<a*b<<"\n";
        return ;

    }
    else if(isp(x)){
        cout<<(a+x-1)/x*x<<"\n";
        return ;
    }
    else{
        int k=a/b;
        //cout<<k<<" ";
        int ans=a*b/gcd(a,b);
        R(i,k,2){

            if((a-b*i)%(i-1)!=0)continue;
            cout<<min(a+(a-b*i)/(i-1),ans)<<"\n";
            return ;
        }
        cout<<a*b/gcd(a,b)<<"\n";
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
