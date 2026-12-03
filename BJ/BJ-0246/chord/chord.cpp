#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=2e3+5,INF=0x1f1f1f1f1f1f1f1f;
LL c,t,a,b,x,cn1,ans,k1,k4,i;
LL lca(LL x,LL y){
    if(y==0)return x;
    return lca(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    if(c>=10&&c<=12){
        for(LL o=1;o<=t;o++){
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
    }
    else if(c>=16&&c<=18){
        for(LL o=1;o<=t;o++){
            cin>>a>>b;
            if(a>b)swap(a,b);
            x=b-a;
            cn1=b/x;
            cout<<min(b*a,(cn1+1)*cn1*x)<<'\n';
        }
    }
    else{
        for(LL o=1;o<=t;o++){
            cin>>a>>b;
            ans=a*b;
            if(a==b){
                cout<<a<<'\n';
                continue;
            }
            if(a>b)swap(a,b);
            x=b-a;
            cn1=b/x;
            for(i=b;i<=x*(cn1+1);i++){
                k1=lca(i,x);
                k4=i/k1*(i-x);
                ans=min(ans,k4);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
