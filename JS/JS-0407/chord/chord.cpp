#include<bits/stdc++.h>
#define fro for
#define endl "\n"
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define elif else if
using namespace std;
typedef long long ll;
ll C,t;
ll a,b;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    IOS;
    cin>>C>>t;

    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==1||b==1){
            cout<<max(a,b)<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(abs(a-b)==1){//10~12
            cout<<a*b<<endl;
            continue;
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        ll ans=0;
        if((a%2==1&&b%2==1)||(a%2==0&&b%2==0)){
            ll k=b/a;
            ll c=b-a;
            if(k>2)c/=k-1;
            k=a/c;
            if(a%c!=0)k++;
            a=k*c;
            k=b/c;
            if(b%c!=0)k++;
            b=k*c;
            ans=a*b/__gcd(a,b);
        }
        elif((a%2==1&&b%2==0)||(a%2==0&&b%2==1)){
            ll k=b/a;
            ll c=b-a;
            k=a/c;
            if(a%c!=0)k++;
            a=k*c;
            k=b/c;
            if(b%c!=0)k++;
            b=k*c;
            ans=a*b/__gcd(a,b);
        }
        cout<<ans<<endl;
    }

    return 0;
}
/*

*/
