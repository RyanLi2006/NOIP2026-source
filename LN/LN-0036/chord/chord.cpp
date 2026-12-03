#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int c,T;
int d,e;
ll a,b;
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll x=b/a;
        if(a==b){
                cout<<a<<'\n';
                continue;
        }
        if(x==1){
            cout<<a*b<<'\n';
            continue;
        }
        while((b-a*x)%(x-1)){
                x--;
            if(x==1){
            cout<<a*b<<'\n';
            continue;
        }
        }

        cout<<b+(b-a*x)/(x-1)<<'\n';
    }
    return 0;
}
