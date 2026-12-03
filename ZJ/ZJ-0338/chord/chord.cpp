#include<bits/stdc++.h>
#define int long long
using namespace std;

namespace YJR{
int read(){
    int ret=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while(isdigit(ch)) ret=ret*10+ch-'0',ch=getchar();
    return ret*f;
}

int T,a,b,ans;
vector<pair<int,int>> lst;
void dfs(int stp,int x){
    // if(x==6) cout<<"yjr \n";
    if(stp==lst.size()){
        if(x<b) return;
        if(ans-b<x-b) return;
        ans=x;
        return;
    }
    for(int i=0;i<=lst[stp].second;i++){
        dfs(stp+1,x);
        x*=lst[stp].first;
        // cerr<<x<<endl;
    }
    // dfs(stp+1,x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),T=read();
    while(T--){
        lst.clear();
        a=read(),b=read();
        if(b>a) swap(a,b);
        if(a%b==0){
            printf("%lld\n",a);
            continue;
        }
        int x=a-b,tmp=x;
        for(int i=2;i*i<=x;i++){
            if(tmp%i!=0) continue;
            lst.push_back({i,0});
            while(tmp%i==0){
                lst.back().second++;
                tmp/=i;
            }
        }
        if(tmp!=1) lst.push_back({tmp,1});
        // for(auto it:lst){
        //     cerr<<it.first<<' '<<it.second<<endl;
        // }
        ans=1e18;
        if(x<b){
            // int tmp=b;
            // b=x-b%x;
            // dfs(0,1);
            // // ans+=(tmp-b);
            // b=tmp;
            // cerr<<"fae";
            ans=(b/x+1)*x;
        }else{
            dfs(0,1);
        }
        // cerr<<ans<<endl;
        // cerr<<(b/ans+1)*ans<<endl;
        int na=((b/ans+1)*ans-b+a),nb=(b/ans+1)*ans;
        // cerr<<na<<' '<<nb<<endl;
        printf("%lld\n",min(na*nb/__gcd(na,nb),a*b/__gcd(a,b)));
    }
    return 0;
}
}

signed main(){return YJR::main();}
//g++ -O2 -std=c++14 -static chord.cpp -o chord