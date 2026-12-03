#include<bits/stdc++.h>
using namespace std;

#define int long long

int get_p(int x,int y){
    int ans=y;
    for(int i=1;i*i<=y;i++){
        if(y%i==0){
            if(i>=x)    ans=min(ans,i);
            if(y/i>=x)  ans=min(ans,y/i);
        }
    }
    return ans;
}

int get_ans(int x,int y){
    if(y%x==0)  return y;
    int k=y/x;
    return (k+1)*x;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int d=b-a;
        if(d==0){
            cout<<b<<'\n';
            continue;
        }
        if(d>=a){
            int pos=get_p(a,d);
            cout<<get_ans(pos,b)<<'\n';
        }
        else{
            int pos=get_ans(d,a);
            int k=pos/d;
            cout<<k*(k+1)*d<<'\n';
        }
    }

    return 0;
}
