#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){cout<<a<<endl;continue;}
        if(b<a)swap(a,b);
        vector<ll> v;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                v.push_back(i);
                v.push_back((b-a)/i);
            }
        }
        sort(v.begin(),v.end());
        if(a>b-a&&a%(b-a)==0){
            cout<<a*b/__gcd(a,b)<<endl;
            continue;
        }
        if(a>b-a){
            ll c=(b-a)*((a/(b-a))+1);
            b+=c-a;
            cout<<c*b/__gcd(b,c)<<'\n';
        }else{
            for(int i=0;i<(int)v.size();i++){
                if(v[i]>=a){
                    b+=v[i]-a;

                    break;
                }
            }
            cout<<b<<endl;
        }
    }
    return 0;
}
