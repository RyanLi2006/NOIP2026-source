#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
vector<int> vec;
int lcm(int a,int b){
    return a/__gcd(a,b)*b;
}
void sit1(int d){
    vec.clear();
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            vec.push_back(i);
            if(i*i!=d)  vec.push_back(d/i);
        }
    }
    sort(vec.begin(),vec.end());
    for(auto v:vec){
        if(v>=a){
            cout<<lcm(v,v+d)<<"\n";
            return;
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)  swap(a,b);
        int d=b-a;
        if(d==0)  cout<<a<<"\n";
        else  if(a<d)  sit1(d);
        else{
            int x=a/d*d+d;
            if(a%d==0)  x-=d;
            int y=b/d*d+d;
            if(b%d==0)  y-=d;
            cout<<lcm(x,y)<<"\n";
        }
    }
    return 0;
}

