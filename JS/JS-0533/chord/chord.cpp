#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if (c>=10 && c<=12){
        for(int i=1;i<=t;i++){
            ll x,y;
            cin>>x>>y;
            cout<<x*y<<"\n";
        }
    }else if (c>=16 && c<=18){
        for(int i=1;i<=t;i++){
            ll x,y;
            cin>>x>>y;
            ll a=max(x,y),b=min(x,y);
            if (a%b==0) cout<<a<<"\n";
            else cout<<(a/(a-b)+1)*(a-b)<<"\n";
        }
    }else{
        for (int i=1;i<=t;i++){
            ll x,y;
            cin>>x>>y;
            ll a=max(x,y),b=min(x,y);
            if ((a-b)%b==0) cout<<a<<"\n";
            else if (a-b>b){
                /*while ((a-b)%b!=0) {
                    a++;
                    b++;
                }*/
                int k=(a-b)/b,l=(a-b)%b;
                while(l%k!=0 && k>0){
                    l+=b;
                    k--;
                }
                if (l%k==0) cout<<a+(l/k)<<"\n";
                else cout<<a*b<<"\n";
            }else{
                if (b%(a-b)==0) cout<<b/(a-b)*a<<"\n";
                else cout<<(a/(a-b)+1)*(b+(a-b-a%(a-b)))<<"\n";
            }
        }
    }
    return 0;
}
