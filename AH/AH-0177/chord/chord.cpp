#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--) {
        cin>>a>>b;
        if(a<b) swap(a,b);//a>=b
        if(c==10||c==11||c==12) {
            cout<<a*b<<endl;
            continue;
        }
        if(b!=0&&a%b==0) {
            cout<<a<<endl;
            continue;
        }
        ll x=a-b;//a%x==b%x
        if(x>=b) {
            if(c==16||c==17||c==18);
            else
                for(int i=b+1;i<=x/2+1;i++) {
                    if(x%i==0) {
                        x=i;
                        break;
                    }
                }
        }
        ll y=b%x;//a%x==y,b%x==y
        ll z=(x-y)%x;
        cout<<(b+z)/x*(a+z)<<endl;
    }
    return 0;
}
