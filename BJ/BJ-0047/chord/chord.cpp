#include<bits/stdc++.h>
#define int long long
using namespace std;
void read(int &x){
    x=0;char c=getchar();
    for(;!isdigit(c);c=getchar());
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
}
void chmn(int &x,const int& y){
    x>y?x=y:0ll;
}
void slv(){
    int a,b;
    read(a),read(b);
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a<b)swap(a,b);
    int d=a-b;
    vector<int>v;
    for(int i=1;i*i<=d;i++){
        if(d%i)continue;
        v.push_back(i);
        v.push_back(d/i);
    }
    int ans=a*b;
    for(int x:v){
        int d=(x-a%x)%x;
        chmn(ans,(a+d)*(b+d)/x);
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    read(c),read(t);
    while(t--)
    slv();
    return 0; 
}