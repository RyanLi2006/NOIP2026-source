#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int x,int y){
    return x*y/__gcd(x,y);
}
int ce(int x,int y){
    return x/y+!!(x%y);
}
int c,t,a,b,d,f;
set<int>s;
set<int>::iterator it;
signed main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0),cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        d=a-b,s.clear();
        if(d==0)cout<<a<<"\n";
        else if(d==1)cout<<a*b<<"\n";
        else{
            for(int i=1;i*i<=d;i++){
                if(d%i==0)s.insert(i),s.insert(d/i);
            }
            it=s.lower_bound(b);
            if(it==s.end())f=*s.rbegin();
            else f=*it;
            cout<<lcm(ce(a,f),ce(b,f))*f<<"\n";
        }
    }
}