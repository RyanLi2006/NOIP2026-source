#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
vector<int>v;
void f(int x){
    if(x==2){
        v.push_back(1);
        v.push_back(2);
        return;
    }for(int i=2;i*i<=x;i++){
        if(x%i==0){
            v.push_back(i);
            if(i*i!=x)v.push_back(x/i);
        }
    }v.push_back(x);
    return;
}
int cl(int x,int y){
    return (x+y-1)/y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        v.clear();
        if(a<b)swap(a,b);
        if(a-b==1){
            cout<<a*b<<endl;
            continue;
        }else if(a%b==0){
            cout<<a<<endl;
            continue;
        }int ch=a-b;f(ch);
        //for(int i=0;i<v.size();i++)cout<<v[i]<<' ';
        //cout<<endl;
        int ans=9e18;
        for(int i=0;i<v.size();i++){
            //cout<<":"<<x<<' '<<y<<endl;
            ans=min(ans,cl(a,v[i])*v[i]*cl(b,v[i]));
        }cout<<ans<<endl;
    }
    return 0;
}