#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int BF(int a,int b){
    int res=a*b/__gcd(a,b);
    for(int i=1;i<=a-b;++i)res=min(res,(a+i)*(b+i)/__gcd(a+i,b+i));
    return res;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(c>=10&&c<=12){//A
            cout<<a*b<<'\n';
        }
        else if(c>=13&&c<=15){//B
            cout<<BF(a,b)<<'\n';
        }
        else if(c>=16&&c<=18){//C
            if(b<=a-b){
                cout<<min(a*b,2*(a-b))<<'\n';
            }
            else{
                int k=(a-1)/(a-b),x=k*(a-b)-b;
                cout<<min(a*b,(a+x)*(b+x)/(a-b))<<'\n';
            }
        }
        else{
            cout<<BF(a,b)<<'\n';
        }
    }
    return 0;
}
//Das A.F.O. HH
