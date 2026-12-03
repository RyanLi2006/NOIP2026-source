#include<bits/stdc++.h>
using namespace std;
#define ll long long
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin >> C >>T;
    while(T--){
        ll a,b;
        cin >> a >> b;
        if(a<b) swap(a,b);
        ll c=a-b;
        if(c==0){
            cout << a << "\n";
            continue;
        }
        //cout << c << endl;
        ll x=0;
        if(b>=c){
            //while((b+x)%c!=0) x++;
            x=a/c+(a%c!=0);
            cout << c*(x)*(x-1) << "\n";
        }
        else{
                //x=b/c+(b%c!=0);
            x=c-b;
            for(ll i=1;i*i<=c;i++){
                if((c%i)==0){
                    if(i>=b) x=min(x,i-b);
                    if((c/i)>=b) x=min(x,(c/i)-b);
                }
            }
            //while(c%(b+x)!=0) x++;
            cout << (a+x) << "\n";
            //x=a/c+(a%c!=0);
            //cout << x*c << "\n";
        }
    }
    return 0;
}
