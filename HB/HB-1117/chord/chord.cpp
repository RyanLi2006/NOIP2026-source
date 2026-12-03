#include<bits/stdc++.h>
using namespace std;
int c,t,ans,bns,x;
int o[1001],s[1001],v[1001];
unsigned long long minn=184299;
void dfs(int a,int b,int k,int mx,unsigned long long all){
    if(mx>ans){
        return;
    }
    if(a-b==1){
        minn=a*b;
        return;
    }
    int aa=a,bb=b;
    while(k!=0){
        aa=bb;
        bb=k;
        k=aa%bb;
    }
    all=a*b/bb;
    if(all<minn||minn==184299){
        minn=all;
    }
    mx++;
    dfs(ans+mx,bns+mx,(ans+mx)%(bns+mx),mx,0);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t!=0){
        int a,b;
        cin>>a>>b;
        ans=max(a,b),bns=min(a,b),x=0,minn=184299;
        dfs(ans,bns,ans%bns,x,1);
        cout<<minn<<"\n";
        t--;
    }
    return 0;
}
