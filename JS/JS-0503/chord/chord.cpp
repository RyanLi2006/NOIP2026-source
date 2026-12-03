#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,i;
bool prime(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return true;
}
long long gcd(long long a,long long b){
    if(a<b)swap(a,b);
    if(a%b==0)return b;
    return gcd(b,a%b);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>x>>y;
        if(x==y){cout<<x<<endl;continue;}
        if(x>y)swap(x,y);
        if(x==1){cout<<y<<endl;continue;}
        if(y-x==1){cout<<x*y<<endl;continue;}
        if(prime(y-x)){cout<<2*(y-x)<<endl;continue;}
        for(int i=0;i<=y-x;i++){
            if((y+i)%(y-x)==0||(y+i)%(x+i)==0){cout<<(y+i)*(x+i)/gcd(x+i,y+i)<<endl;break;}
        }
    }
    return 0;
}//90pts
