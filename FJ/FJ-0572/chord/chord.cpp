#include<bits/stdc++.h>
#define endl '\n'
#define FILE(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define pb push_back
#define mem(a,v) memset(a,v,sizeof(a))
#define st first
#define nd second
// #define int long long
using namespace std;
using ll=long long;
using pii=pair<int,int>;
// const int N=;
int cid,T;
ll a,b,tmp;
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b)return cout<<a<<endl,void();
    tmp=b-a;
    if(a<=tmp){
        ll mi=tmp+1;
        for(ll i=1;i*i<=tmp;i++){
            if(tmp%i==0){
                if(i>=a)mi=min(mi,i);
                if(tmp/i>=a)mi=min(mi,tmp/i);
            }
        }
        cout<<mi+tmp<<endl;
    }else{
        if(a%tmp==0)cout<<a*b/tmp<<endl;
        else{
            a+=(tmp-a%tmp);
            cout<<a/tmp*(a+tmp)<<endl;
        }
    }
}
int main(){
    FILE("chord"),
    ios::sync_with_stdio(false),
    cin.tie(0),cout.tie(0);
    for(cin>>cid>>T;T--;solve());
    return 0;
}